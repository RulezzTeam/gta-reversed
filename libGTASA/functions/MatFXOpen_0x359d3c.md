# Function: `MatFXOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x359d3c` |
| **Signature** | `void * MatFXOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x359d3c` .. `0x359db7` |

## Function Metadata

**Comment:**

rpmatfx.cpp:337
DWARF DIE: 8082d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x359d3c
 * Signature: void * MatFXOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListCreateAndPreallocateSpace @ 0x322520 | (global)
 * CALLEE: _rpMatFXPipelinesCreate @ 0x32a600 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rpmatfx.cpp:337
   DWARF DIE: 8082d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * MatFXOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  RwBool RVar1;
  
  if ((MatFXInfo.Module.numInstances == 0) &&
     ((MatFXInfo.MaterialData =
            RwFreeListCreateAndPreallocateSpace
                      (0x58,_rpMatFXMaterialDataFreeListBlockSize,4,
                       _rpMatFXMaterialDataFreeListPreallocBlocks,&_rpMatFXMaterialDataFreeList),
      MatFXInfo.MaterialData == (RwFreeList *)0x0 || (RVar1 = _rpMatFXPipelinesCreate(), RVar1 == 0)
      ))) {
    instance = (void *)0x0;
  }
  else {
    MatFXInfo.Module.numInstances = MatFXInfo.Module.numInstances + 1;
  }
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x359d58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99474c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x359d58` | **CBRANCH** | `` | `(ram, 0x359d68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x359d5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 3 | `0x359d5c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99474c, 4), (ram, 0x99474c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x359d5c` | **MULTIEQUAL** | `(ram, 0x9521dc, 4)` | `(ram, 0x9521dc, 4), (ram, 0x9521dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x359d5c` | **MULTIEQUAL** | `(ram, 0x9521e0, 4)` | `(ram, 0x9521e0, 4), (ram, 0x9521e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x359d5c` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x359d64` | **BRANCH** | `` | `(ram, 0x359da8, 1)` | Unconditional jump to target address |
| 8 | `0x359d88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (const, 0x58, 4), (ram, 0x9521dc, 4), (const, 0x4...` | Direct function call |
| 9 | `0x359d88` | **INDIRECT** | `(ram, 0x9521dc, 4)` | `(ram, 0x9521dc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x359d88` | **INDIRECT** | `(ram, 0x9521e0, 4)` | `(ram, 0x9521e0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x359d88` | **INDIRECT** | `(ram, 0x99474c, 4)` | `(ram, 0x99474c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x359d88` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x359d88` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x994760, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x359d90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x359d90` | **CBRANCH** | `` | `(ram, 0x359da4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x359d94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a600, 8)` | Direct function call |
| 17 | `0x359d94` | **INDIRECT** | `(ram, 0x9521dc, 4)` | `(ram, 0x9521dc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x359d94` | **INDIRECT** | `(ram, 0x9521e0, 4)` | `(ram, 0x9521e0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x359d94` | **INDIRECT** | `(ram, 0x99474c, 4)` | `(ram, 0x99474c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x359d94` | **INDIRECT** | `(ram, 0x994750, 8)` | `(register, 0x4000, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x359d98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x359d98` | **CBRANCH** | `` | `(ram, 0x359da4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x359da4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x359da4` | **MULTIEQUAL** | `(ram, 0x9521dc, 4)` | `(ram, 0x9521dc, 4), (ram, 0x9521dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x359da4` | **MULTIEQUAL** | `(ram, 0x9521e0, 4)` | `(ram, 0x9521e0, 4), (ram, 0x9521e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x359da4` | **MULTIEQUAL** | `(ram, 0x99474c, 4)` | `(ram, 0x99474c, 4), (ram, 0x99474c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x359da4` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(register, 0x4000, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x359da8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x359da8` | **MULTIEQUAL** | `(ram, 0x9521dc, 4)` | `(ram, 0x9521dc, 4), (ram, 0x9521dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x359da8` | **MULTIEQUAL** | `(ram, 0x9521e0, 4)` | `(ram, 0x9521e0, 4), (ram, 0x9521e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x359da8` | **MULTIEQUAL** | `(ram, 0x99474c, 4)` | `(unique, 0x22f00, 4), (ram, 0x99474c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x359da8` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x359dac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 34 | `0x359db4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 35 | `0x359db4` | **COPY** | `(ram, 0x9521dc, 4)` | `(ram, 0x9521dc, 4)` | Direct copy/assignment of a value |
| 36 | `0x359db4` | **COPY** | `(ram, 0x9521e0, 4)` | `(ram, 0x9521e0, 4)` | Direct copy/assignment of a value |
| 37 | `0x359db4` | **COPY** | `(ram, 0x99474c, 4)` | `(ram, 0x99474c, 4)` | Direct copy/assignment of a value |
| 38 | `0x359db4` | **COPY** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 79 | 80 | 1 |
| instance | (register, 0x4000, 8) | ? | — | 185 | 185 | 0 |
| instance | (register, 0x4098, 8) | ? | — | 44 | 185 | 141 |
| instance | (register, 0x4098, 8) | ? | — | 86 | 185 | 99 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 3 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| instance | (register, 0x4098, 8) | 0x359da8 | COPY@0x359dac |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x359d3c | — |
| block_1 | BlockNode | B1 | 0x359d68 | — |
| block_2 | BlockNode | B2 | 0x359d94 | — |
| block_3 | BlockNode | B3 | 0x359da4 | — |
| block_4 | BlockNode | B4 | 0x359d5c | — |
| block_5 | BlockNode | B5 | 0x359da8 | — |
| stmt_0 | StmtNode | assignment | 0x359d58 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x99474c, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x359d58 | 1 |
| expr_3 | ExprNode | None (ram, 0x359d68, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x359d5c | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x359d5c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (ram, 0x99474c, 4), (ram, 0x99474c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x359d5c | 4 |
| expr_9 | ExprNode | (ram, 0x9521dc, 4) (ram, 0x9521dc, 4), (ram, 0x9521dc, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x359d5c | 5 |
| expr_11 | ExprNode | (ram, 0x9521e0, 4) (ram, 0x9521e0, 4), (ram, 0x9521e0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x359d5c | 6 |
| expr_13 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (ram, 0x994750, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x359d64 | 7 |
| expr_15 | ExprNode | None (ram, 0x359da8, 1) | — | — |
| stmt_16 | StmtNode | call | 0x359d88 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (const, 0x58, 4), (ram, 0x9521dc, 4... | — | — |
| stmt_18 | StmtNode | assignment | 0x359d88 | 9 |
| expr_19 | ExprNode | (ram, 0x9521dc, 4) (ram, 0x9521dc, 4), (const, 0x49, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x359d88 | 10 |
| expr_21 | ExprNode | (ram, 0x9521e0, 4) (ram, 0x9521e0, 4), (const, 0x49, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x359d88 | 11 |
| expr_23 | ExprNode | (ram, 0x99474c, 4) (ram, 0x99474c, 4), (const, 0x49, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x359d88 | 12 |
| expr_25 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x49, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x359d88 | 13 |
| expr_27 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x994760, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x359d90 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x359d90 | 15 |
| expr_31 | ExprNode | None (ram, 0x359da4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x359d94 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x32a600, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x359d94 | 17 |
| expr_35 | ExprNode | (ram, 0x9521dc, 4) (ram, 0x9521dc, 4), (const, 0x4f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x359d94 | 18 |
| expr_37 | ExprNode | (ram, 0x9521e0, 4) (ram, 0x9521e0, 4), (const, 0x4f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x359d94 | 19 |
| expr_39 | ExprNode | (ram, 0x99474c, 4) (ram, 0x99474c, 4), (const, 0x4f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x359d94 | 20 |
| expr_41 | ExprNode | (ram, 0x994750, 8) (register, 0x4000, 8), (const, 0x4f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x359d98 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x359d98 | 22 |
| expr_45 | ExprNode | None (ram, 0x359da4, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x359da4 | 23 |
| expr_47 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x359da4 | 24 |
| expr_49 | ExprNode | (ram, 0x9521dc, 4) (ram, 0x9521dc, 4), (ram, 0x9521dc, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x359da4 | 25 |
| expr_51 | ExprNode | (ram, 0x9521e0, 4) (ram, 0x9521e0, 4), (ram, 0x9521e0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x359da4 | 26 |
| expr_53 | ExprNode | (ram, 0x99474c, 4) (ram, 0x99474c, 4), (ram, 0x99474c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x359da4 | 27 |
| expr_55 | ExprNode | (ram, 0x994750, 8) (register, 0x4000, 8), (ram, 0x994750, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x359da8 | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x359da8 | 29 |
| expr_59 | ExprNode | (ram, 0x9521dc, 4) (ram, 0x9521dc, 4), (ram, 0x9521dc, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x359da8 | 30 |
| expr_61 | ExprNode | (ram, 0x9521e0, 4) (ram, 0x9521e0, 4), (ram, 0x9521e0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x359da8 | 31 |
| expr_63 | ExprNode | (ram, 0x99474c, 4) (unique, 0x22f00, 4), (ram, 0x99474c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x359da8 | 32 |
| expr_65 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (ram, 0x994750, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x359dac | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_68 | StmtNode | return | 0x359db4 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x359db4 | 35 |
| expr_71 | ExprNode | (ram, 0x9521dc, 4) (ram, 0x9521dc, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x359db4 | 36 |
| expr_73 | ExprNode | (ram, 0x9521e0, 4) (ram, 0x9521e0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x359db4 | 37 |
| expr_75 | ExprNode | (ram, 0x99474c, 4) (ram, 0x99474c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x359db4 | 38 |
| expr_77 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x359d58 | (unique, 0x31500, 1) = int_equal((ram, 0x99474c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99474c, 4), (const, 0x0, 4) | inferred |
| 1 | 0x359d58 | if ((unique, 0x31500, 1)) goto (ram, 0x359d68, 1) |  | (ram, 0x359d68, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x359d5c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 3 | 0x359d5c | (register, 0x4040, 4) = phi((ram, 0x99474c, 4), (ram, 0x99474c, 4)) | (register, 0x4040, 4) | (ram, 0x99474c, 4), (ram, 0x99474c, 4) | inferred |
| 4 | 0x359d5c | (ram, 0x9521dc, 4) = phi((ram, 0x9521dc, 4), (ram, 0x9521dc, 4)) | (ram, 0x9521dc, 4) | (ram, 0x9521dc, 4), (ram, 0x9521dc, 4) | inferred |
| 5 | 0x359d5c | (ram, 0x9521e0, 4) = phi((ram, 0x9521e0, 4), (ram, 0x9521e0, 4)) | (ram, 0x9521e0, 4) | (ram, 0x9521e0, 4), (ram, 0x9521e0, 4) | inferred |
| 6 | 0x359d5c | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 7 | 0x359d64 | branch((ram, 0x359da8, 1)) |  | (ram, 0x359da8, 1) | inferred |
| 8 | 0x359d88 | (register, 0x4000, 8) = (ram, 0x322520, 8)((const, 0x58, 4), (ram, 0x9521dc, 4), (const, 0x4, 4), (ram, 0x9521e0, 4), (unique, 0x10000012, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (const, 0x58, 4), (ram, 0x9521dc, 4), (const, 0... | inferred |
| 9 | 0x359d88 | (ram, 0x9521dc, 4) = indirect((ram, 0x9521dc, 4), (const, 0x49, 4)) | (ram, 0x9521dc, 4) | (ram, 0x9521dc, 4), (const, 0x49, 4) | inferred |
| 10 | 0x359d88 | (ram, 0x9521e0, 4) = indirect((ram, 0x9521e0, 4), (const, 0x49, 4)) | (ram, 0x9521e0, 4) | (ram, 0x9521e0, 4), (const, 0x49, 4) | inferred |
| 11 | 0x359d88 | (ram, 0x99474c, 4) = indirect((ram, 0x99474c, 4), (const, 0x49, 4)) | (ram, 0x99474c, 4) | (ram, 0x99474c, 4), (const, 0x49, 4) | inferred |
| 12 | 0x359d88 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x49, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x49, 4) | inferred |
| 13 | 0x359d88 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x994760, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x994760, 8) | inferred |
| 14 | 0x359d90 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x359d90 | if ((unique, 0x31600, 1)) goto (ram, 0x359da4, 1) |  | (ram, 0x359da4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x359d94 | (register, 0x4000, 4) = (ram, 0x32a600, 8)() | (register, 0x4000, 4) | (ram, 0x32a600, 8) | inferred |
| 17 | 0x359d94 | (ram, 0x9521dc, 4) = indirect((ram, 0x9521dc, 4), (const, 0x4f, 4)) | (ram, 0x9521dc, 4) | (ram, 0x9521dc, 4), (const, 0x4f, 4) | inferred |
| 18 | 0x359d94 | (ram, 0x9521e0, 4) = indirect((ram, 0x9521e0, 4), (const, 0x4f, 4)) | (ram, 0x9521e0, 4) | (ram, 0x9521e0, 4), (const, 0x4f, 4) | inferred |
| 19 | 0x359d94 | (ram, 0x99474c, 4) = indirect((ram, 0x99474c, 4), (const, 0x4f, 4)) | (ram, 0x99474c, 4) | (ram, 0x99474c, 4), (const, 0x4f, 4) | inferred |
| 20 | 0x359d94 | (ram, 0x994750, 8) = indirect((register, 0x4000, 8), (const, 0x4f, 4)) | (ram, 0x994750, 8) | (register, 0x4000, 8), (const, 0x4f, 4) | inferred |
| 21 | 0x359d98 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 22 | 0x359d98 | if ((unique, 0x31500, 1)) goto (ram, 0x359da4, 1) |  | (ram, 0x359da4, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x359da4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x359da4 | (ram, 0x9521dc, 4) = phi((ram, 0x9521dc, 4), (ram, 0x9521dc, 4)) | (ram, 0x9521dc, 4) | (ram, 0x9521dc, 4), (ram, 0x9521dc, 4) | inferred |
| 25 | 0x359da4 | (ram, 0x9521e0, 4) = phi((ram, 0x9521e0, 4), (ram, 0x9521e0, 4)) | (ram, 0x9521e0, 4) | (ram, 0x9521e0, 4), (ram, 0x9521e0, 4) | inferred |
| 26 | 0x359da4 | (ram, 0x99474c, 4) = phi((ram, 0x99474c, 4), (ram, 0x99474c, 4)) | (ram, 0x99474c, 4) | (ram, 0x99474c, 4), (ram, 0x99474c, 4) | inferred |
| 27 | 0x359da4 | (ram, 0x994750, 8) = phi((register, 0x4000, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (register, 0x4000, 8), (ram, 0x994750, 8) | inferred |
| 28 | 0x359da8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 29 | 0x359da8 | (ram, 0x9521dc, 4) = phi((ram, 0x9521dc, 4), (ram, 0x9521dc, 4)) | (ram, 0x9521dc, 4) | (ram, 0x9521dc, 4), (ram, 0x9521dc, 4) | inferred |
| 30 | 0x359da8 | (ram, 0x9521e0, 4) = phi((ram, 0x9521e0, 4), (ram, 0x9521e0, 4)) | (ram, 0x9521e0, 4) | (ram, 0x9521e0, 4), (ram, 0x9521e0, 4) | inferred |
| 31 | 0x359da8 | (ram, 0x99474c, 4) = phi((unique, 0x22f00, 4), (ram, 0x99474c, 4)) | (ram, 0x99474c, 4) | (unique, 0x22f00, 4), (ram, 0x99474c, 4) | inferred |
| 32 | 0x359da8 | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 33 | 0x359dac | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 34 | 0x359db4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x359db4 | (ram, 0x9521dc, 4) = copy((ram, 0x9521dc, 4)) | (ram, 0x9521dc, 4) | (ram, 0x9521dc, 4) | inferred |
| 36 | 0x359db4 | (ram, 0x9521e0, 4) = copy((ram, 0x9521e0, 4)) | (ram, 0x9521e0, 4) | (ram, 0x9521e0, 4) | inferred |
| 37 | 0x359db4 | (ram, 0x99474c, 4) = copy((ram, 0x99474c, 4)) | (ram, 0x99474c, 4) | (ram, 0x99474c, 4) | inferred |
| 38 | 0x359db4 | (ram, 0x994750, 8) = copy((ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x359d3c\n0x359d58"]
    BB1["Block 1\n0x359d68\n0x359d90"]
    BB2["Block 2\n0x359d94\n0x359d98"]
    BB3["Block 3\n0x359da4\n0x359da4"]
    BB4["Block 4\n0x359d5c\n0x359d64"]
    BB5["Block 5\n0x359da8\n0x359db4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x359d3c | 0x359d58 | 0 | 2 |
| 1 | 0x359d68 | 0x359d90 | 1 | 2 |
| 2 | 0x359d94 | 0x359d98 | 1 | 2 |
| 3 | 0x359da4 | 0x359da4 | 2 | 1 |
| 4 | 0x359d5c | 0x359d64 | 2 | 1 |
| 5 | 0x359da8 | 0x359db4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x359d3c\n0x359d5b"]
    BB1["Block 1\n0x359d5c\n0x359d67"]
    BB2["Block 2\n0x359d68\n0x359d93"]
    BB3["Block 3\n0x359d94\n0x359d9b"]
    BB4["Block 4\n0x359d9c\n0x359da3"]
    BB5["Block 5\n0x359da4\n0x359da7"]
    BB6["Block 6\n0x359da8\n0x359db7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x359d3c | 0x359d5b | 8 |
| 1 | 0x359d5c | 0x359d67 | 3 |
| 2 | 0x359d68 | 0x359d93 | 11 |
| 3 | 0x359d94 | 0x359d9b | 2 |
| 4 | 0x359d9c | 0x359da3 | 2 |
| 5 | 0x359da4 | 0x359da7 | 1 |
| 6 | 0x359da8 | 0x359db7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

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
| call_arg | callee: (ram, 0x32a600, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MatFXOpen["MatFXOpen"]
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    MatFXOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
    _rpMatFXPipelinesCreate_callee["_rpMatFXPipelinesCreate"]
    MatFXOpen -->|"call"| _rpMatFXPipelinesCreate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x359d88` | No | Yes | RwFreeListCreateAndPreallocateSpace |
| `_rpMatFXPipelinesCreate` | `—` | `0x32a600` | `0x359d94` | No | Yes | _rpMatFXPipelinesCreate |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867d40` | — | — | INDIRECTION | No | Yes |
| `0x88c0d8` | — | — | DATA | No | Yes |
| `0x359bd0` | RpMatFXPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MatFXOpen | — | WRITE | Yes | Yes |
