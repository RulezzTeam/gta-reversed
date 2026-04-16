# Function: `_rwIm3DOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3767d8` |
| **Signature** | `void * _rwIm3DOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x3767d8` .. `0x3768a3` |

## Function Metadata

**Comment:**

baim3d.cpp:1259
DWARF DIE: f846b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3767d8
 * Signature: void * _rwIm3DOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: _rwIm3DCreatePlatformTransformPipeline @ 0x326ec0 | (global)
 * CALLEE: _rwIm3DCreatePlatformRenderPipelines @ 0x32eea0 | (global)
 * CALLEE: _rwIm3DDestroyPlatformRenderPipelines @ 0x323b60 | (global)
 * CALLEE: _rwIm3DDestroyPlatformTransformPipeline @ 0x32f2e0 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baim3d.cpp:1259
   DWARF DIE: f846b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwIm3DOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  RwBool RVar1;
  
                    /* Unresolved local var: RwBool success@[???] */
  _rwIm3DGlobals = (rwImmediGlobals *)((long)RwEngineInstance + (long)offset);
  _rwIm3DModule.numInstances = _rwIm3DModule.numInstances + 1;
  _rwIm3DModule.globalsOffset = offset;
  memset(_rwIm3DGlobals,0,0xe8);
  RVar1 = _rwIm3DCreatePlatformTransformPipeline
                    ((RxPipeline **)((long)RwEngineInstance + (long)offset + 0x38));
  if ((RVar1 == 0) ||
     (RVar1 = _rwIm3DCreatePlatformRenderPipelines
                        ((rwIm3DRenderPipelines *)
                         ((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x40)),
     RVar1 == 0)) {
                    /* Begin: inline void * _rwIm3DClose(void * instance, RwInt32 offset, RwInt32
                       size) */
    _rwIm3DDestroyPlatformRenderPipelines
              ((rwIm3DRenderPipelines *)
               ((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x40));
    _rwIm3DDestroyPlatformTransformPipeline
              ((RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x38));
    instance = (void *)0x0;
    _rwIm3DModule.numInstances = _rwIm3DModule.numInstances + -1;
  }
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3767fc` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x376814` | **INT_ADD** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000056, 8), (register, 0x40b0, 8)` | Integer addition |
| 2 | `0x376814` | **CAST** | `(unique, 0x10000056, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x376814` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 4 | `0x376818` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99a76c, 4), (const, 0x1, 4)` | Integer addition |
| 5 | `0x376828` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 6 | `0x376828` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x376828` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(unique, 0x10000052, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x376828` | **INDIRECT** | `(ram, 0x99a76c, 4)` | `(unique, 0x22f00, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x376828` | **INDIRECT** | `(ram, 0x99a770, 8)` | `(unique, 0x24100, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x376828` | **COPY** | `(unique, 0x10000052, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 11 | `0x376834` | **INT_ADD** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000066, 8), (unique, 0x10000032, 8)` | Integer addition |
| 12 | `0x376834` | **INT_ADD** | `(unique, 0x10000032, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Integer addition |
| 13 | `0x376834` | **CAST** | `(unique, 0x10000066, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 14 | `0x376834` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000006e, 8)` | Type cast without changing bit representation |
| 15 | `0x376838` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326ec0, 8), (unique, 0x23700, 8)` | Direct function call |
| 16 | `0x376838` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x376838` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x376838` | **INDIRECT** | `(ram, 0x99a76c, 4)` | `(ram, 0x99a76c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x376838` | **INDIRECT** | `(ram, 0x99a770, 8)` | `(ram, 0x99a770, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x37683c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x37683c` | **CBRANCH** | `` | `(ram, 0x376858, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x376844` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x37684c` | **INT_ADD** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000076, 8), (unique, 0x1000003a, 8)` | Integer addition |
| 24 | `0x37684c` | **INT_ADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer addition |
| 25 | `0x37684c` | **CAST** | `(unique, 0x10000076, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 26 | `0x37684c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 27 | `0x376850` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32eea0, 8), (unique, 0x23700, 8)` | Direct function call |
| 28 | `0x376850` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x376850` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x376850` | **INDIRECT** | `(ram, 0x99a76c, 4)` | `(ram, 0x99a76c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x376850` | **INDIRECT** | `(ram, 0x99a770, 8)` | `(ram, 0x99a770, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x376854` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x376854` | **CBRANCH** | `` | `(ram, 0x376890, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x376858` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x376858` | **MULTIEQUAL** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (ram, 0x99a768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x376858` | **MULTIEQUAL** | `(ram, 0x99a76c, 4)` | `(ram, 0x99a76c, 4), (ram, 0x99a76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x376858` | **MULTIEQUAL** | `(ram, 0x99a770, 8)` | `(ram, 0x99a770, 8), (ram, 0x99a770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x37685c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x376864` | **INT_ADD** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000086, 8), (unique, 0x10000042, 8)` | Integer addition |
| 40 | `0x376864` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer addition |
| 41 | `0x376864` | **CAST** | `(unique, 0x10000086, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 42 | `0x376864` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 43 | `0x376868` | **CALL** | `` | `(ram, 0x323b60, 8), (unique, 0x23700, 8)` | Direct function call |
| 44 | `0x376868` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x376868` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x376868` | **INDIRECT** | `(ram, 0x99a76c, 4)` | `(ram, 0x99a76c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x376868` | **INDIRECT** | `(ram, 0x99a770, 8)` | `(ram, 0x99a770, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x376870` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x376878` | **INT_ADD** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000096, 8), (unique, 0x1000004a, 8)` | Integer addition |
| 50 | `0x376878` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Integer addition |
| 51 | `0x376878` | **CAST** | `(unique, 0x10000096, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 52 | `0x376878` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 53 | `0x37687c` | **CALL** | `` | `(ram, 0x32f2e0, 8), (unique, 0x23700, 8)` | Direct function call |
| 54 | `0x37687c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x37687c` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x37687c` | **INDIRECT** | `(ram, 0x99a76c, 4)` | `(ram, 0x99a76c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x37687c` | **INDIRECT** | `(ram, 0x99a770, 8)` | `(ram, 0x99a770, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x376884` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x376888` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x99a76c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 60 | `0x376890` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 61 | `0x376890` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x376890` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x376890` | **MULTIEQUAL** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (ram, 0x99a768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x376890` | **MULTIEQUAL** | `(ram, 0x99a76c, 4)` | `(ram, 0x99a76c, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x376890` | **MULTIEQUAL** | `(ram, 0x99a770, 8)` | `(ram, 0x99a770, 8), (ram, 0x99a770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3768a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 67 | `0x3768a0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 68 | `0x3768a0` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 69 | `0x3768a0` | **COPY** | `(ram, 0x99a76c, 4)` | `(ram, 0x99a76c, 4)` | Direct copy/assignment of a value |
| 70 | `0x3768a0` | **COPY** | `(ram, 0x99a770, 8)` | `(ram, 0x99a770, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 85 | 86 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 108 | 109 | 1 |
| instance | (register, 0x4000, 8) | ? | — | 311 | 311 | 0 |
| instance | (register, 0x4098, 8) | ? | — | 161 | 311 | 150 |
| instance | (register, 0x4098, 8) | ? | — | 156 | 311 | 155 |
| offset | (register, 0x4008, 4) | ? | — | 32 | 404 | 372 |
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
| instance | (register, 0x4098, 8) | 0x376890 | COPY@0x376890 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 11

## Decompiler AST

Nodes: 147 | Edges: 146

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3767d8 | — |
| block_1 | BlockNode | B1 | 0x376840 | — |
| block_2 | BlockNode | B2 | 0x376858 | — |
| block_3 | BlockNode | B3 | 0x376890 | — |
| stmt_0 | StmtNode | assignment | 0x3767fc | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x376814 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000056, 8), (register, 0x40b0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x376814 | 2 |
| expr_5 | ExprNode | (unique, 0x10000056, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x376814 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x376818 | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99a76c, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | call | 0x376828 | 5 |
| expr_11 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0xe8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x376828 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x376828 | 7 |
| expr_15 | ExprNode | (ram, 0x99a768, 4) (unique, 0x10000052, 4), (const, 0x43, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x376828 | 8 |
| expr_17 | ExprNode | (ram, 0x99a76c, 4) (unique, 0x22f00, 4), (const, 0x43, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x376828 | 9 |
| expr_19 | ExprNode | (ram, 0x99a770, 8) (unique, 0x24100, 8), (const, 0x43, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x376828 | 10 |
| expr_21 | ExprNode | (unique, 0x10000052, 4) (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x376834 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x10000066, 8), (unique, 0x10000032, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x376834 | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (register, 0x40b0, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x376834 | 13 |
| expr_27 | ExprNode | (unique, 0x10000066, 8) (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x376834 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006e, 8) | — | — |
| stmt_30 | StmtNode | call | 0x376838 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x326ec0, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x376838 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x55, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x376838 | 17 |
| expr_35 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x55, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x376838 | 18 |
| expr_37 | ExprNode | (ram, 0x99a76c, 4) (ram, 0x99a76c, 4), (const, 0x55, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x376838 | 19 |
| expr_39 | ExprNode | (ram, 0x99a770, 8) (ram, 0x99a770, 8), (const, 0x55, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37683c | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x37683c | 21 |
| expr_43 | ExprNode | None (ram, 0x376858, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x376844 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37684c | 23 |
| expr_47 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000076, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37684c | 24 |
| expr_49 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x37684c | 25 |
| expr_51 | ExprNode | (unique, 0x10000076, 8) (ram, 0x99a358, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37684c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_54 | StmtNode | call | 0x376850 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x32eea0, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x376850 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x376850 | 29 |
| expr_59 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x6c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x376850 | 30 |
| expr_61 | ExprNode | (ram, 0x99a76c, 4) (ram, 0x99a76c, 4), (const, 0x6c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x376850 | 31 |
| expr_63 | ExprNode | (ram, 0x99a770, 8) (ram, 0x99a770, 8), (const, 0x6c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x376854 | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x376854 | 33 |
| expr_67 | ExprNode | None (ram, 0x376890, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x376858 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x376858 | 35 |
| expr_71 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (ram, 0x99a768, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x376858 | 36 |
| expr_73 | ExprNode | (ram, 0x99a76c, 4) (ram, 0x99a76c, 4), (ram, 0x99a76c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x376858 | 37 |
| expr_75 | ExprNode | (ram, 0x99a770, 8) (ram, 0x99a770, 8), (ram, 0x99a770, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x37685c | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x376864 | 39 |
| expr_79 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000086, 8), (unique, 0x10000042, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x376864 | 40 |
| expr_81 | ExprNode | (unique, 0x10000042, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x376864 | 41 |
| expr_83 | ExprNode | (unique, 0x10000086, 8) (ram, 0x99a358, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x376864 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_86 | StmtNode | call | 0x376868 | 43 |
| expr_87 | ExprNode | None (ram, 0x323b60, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x376868 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x83, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x376868 | 45 |
| expr_91 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x83, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x376868 | 46 |
| expr_93 | ExprNode | (ram, 0x99a76c, 4) (ram, 0x99a76c, 4), (const, 0x83, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x376868 | 47 |
| expr_95 | ExprNode | (ram, 0x99a770, 8) (ram, 0x99a770, 8), (const, 0x83, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x376870 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x376878 | 49 |
| expr_99 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000096, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x376878 | 50 |
| expr_101 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x376878 | 51 |
| expr_103 | ExprNode | (unique, 0x10000096, 8) (ram, 0x99a358, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x376878 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_106 | StmtNode | call | 0x37687c | 53 |
| expr_107 | ExprNode | None (ram, 0x32f2e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x37687c | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x98, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37687c | 55 |
| expr_111 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x98, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x37687c | 56 |
| expr_113 | ExprNode | (ram, 0x99a76c, 4) (ram, 0x99a76c, 4), (const, 0x98, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x37687c | 57 |
| expr_115 | ExprNode | (ram, 0x99a770, 8) (ram, 0x99a770, 8), (const, 0x98, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x376884 | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x376888 | 59 |
| expr_119 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99a76c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x376890 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x376890 | 61 |
| expr_123 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x376890 | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x376890 | 63 |
| expr_127 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (ram, 0x99a768, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x376890 | 64 |
| expr_129 | ExprNode | (ram, 0x99a76c, 4) (ram, 0x99a76c, 4), (unique, 0x78c00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x376890 | 65 |
| expr_131 | ExprNode | (ram, 0x99a770, 8) (ram, 0x99a770, 8), (ram, 0x99a770, 8) | — | — |
| stmt_132 | StmtNode | return | 0x3768a0 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3768a0 | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3768a0 | 68 |
| expr_137 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3768a0 | 69 |
| expr_139 | ExprNode | (ram, 0x99a76c, 4) (ram, 0x99a76c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3768a0 | 70 |
| expr_141 | ExprNode | (ram, 0x99a770, 8) (ram, 0x99a770, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3767fc | (register, 0x40b0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b0, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x376814 | (unique, 0x1000005e, 8) = (unique, 0x10000056, 8) + (register, 0x40b0, 8) | (unique, 0x1000005e, 8) | (unique, 0x10000056, 8), (register, 0x40b0, 8) | exact |
| 2 | 0x376814 | (unique, 0x10000056, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000056, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x376814 | (unique, 0x24100, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000005e, 8) | inferred |
| 4 | 0x376818 | (unique, 0x22f00, 4) = (ram, 0x99a76c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99a76c, 4), (const, 0x1, 4) | exact |
| 5 | 0x376828 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (const, 0xe8, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, ... | inferred |
| 6 | 0x376828 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 7 | 0x376828 | (ram, 0x99a768, 4) = indirect((unique, 0x10000052, 4), (const, 0x43, 4)) | (ram, 0x99a768, 4) | (unique, 0x10000052, 4), (const, 0x43, 4) | inferred |
| 8 | 0x376828 | (ram, 0x99a76c, 4) = indirect((unique, 0x22f00, 4), (const, 0x43, 4)) | (ram, 0x99a76c, 4) | (unique, 0x22f00, 4), (const, 0x43, 4) | inferred |
| 9 | 0x376828 | (ram, 0x99a770, 8) = indirect((unique, 0x24100, 8), (const, 0x43, 4)) | (ram, 0x99a770, 8) | (unique, 0x24100, 8), (const, 0x43, 4) | inferred |
| 10 | 0x376828 | (unique, 0x10000052, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000052, 4) | (register, 0x4008, 4) | inferred |
| 11 | 0x376834 | (unique, 0x1000006e, 8) = (unique, 0x10000066, 8) + (unique, 0x10000032, 8) | (unique, 0x1000006e, 8) | (unique, 0x10000066, 8), (unique, 0x10000032, 8) | exact |
| 12 | 0x376834 | (unique, 0x10000032, 8) = (register, 0x40b0, 8) + (const, 0x38, 8) | (unique, 0x10000032, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | exact |
| 13 | 0x376834 | (unique, 0x10000066, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000066, 8) | (ram, 0x99a358, 8) | inferred |
| 14 | 0x376834 | (unique, 0x23700, 8) = cast((unique, 0x1000006e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006e, 8) | inferred |
| 15 | 0x376838 | (register, 0x4000, 4) = (ram, 0x326ec0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x326ec0, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x376838 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x55, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x55, 4) | inferred |
| 17 | 0x376838 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x55, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x55, 4) | inferred |
| 18 | 0x376838 | (ram, 0x99a76c, 4) = indirect((ram, 0x99a76c, 4), (const, 0x55, 4)) | (ram, 0x99a76c, 4) | (ram, 0x99a76c, 4), (const, 0x55, 4) | inferred |
| 19 | 0x376838 | (ram, 0x99a770, 8) = indirect((ram, 0x99a770, 8), (const, 0x55, 4)) | (ram, 0x99a770, 8) | (ram, 0x99a770, 8), (const, 0x55, 4) | inferred |
| 20 | 0x37683c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x37683c | if ((unique, 0x31500, 1)) goto (ram, 0x376858, 1) |  | (ram, 0x376858, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x376844 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 23 | 0x37684c | (unique, 0x1000007e, 8) = (unique, 0x10000076, 8) + (unique, 0x1000003a, 8) | (unique, 0x1000007e, 8) | (unique, 0x10000076, 8), (unique, 0x1000003a, 8) | exact |
| 24 | 0x37684c | (unique, 0x1000003a, 8) = (register, 0x4048, 8) + (const, 0x40, 8) | (unique, 0x1000003a, 8) | (register, 0x4048, 8), (const, 0x40, 8) | exact |
| 25 | 0x37684c | (unique, 0x10000076, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000076, 8) | (ram, 0x99a358, 8) | inferred |
| 26 | 0x37684c | (unique, 0x23700, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007e, 8) | inferred |
| 27 | 0x376850 | (register, 0x4000, 4) = (ram, 0x32eea0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32eea0, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x376850 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 29 | 0x376850 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x6c, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x6c, 4) | inferred |
| 30 | 0x376850 | (ram, 0x99a76c, 4) = indirect((ram, 0x99a76c, 4), (const, 0x6c, 4)) | (ram, 0x99a76c, 4) | (ram, 0x99a76c, 4), (const, 0x6c, 4) | inferred |
| 31 | 0x376850 | (ram, 0x99a770, 8) = indirect((ram, 0x99a770, 8), (const, 0x6c, 4)) | (ram, 0x99a770, 8) | (ram, 0x99a770, 8), (const, 0x6c, 4) | inferred |
| 32 | 0x376854 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 33 | 0x376854 | if ((unique, 0x31300, 1)) goto (ram, 0x376890, 1) |  | (ram, 0x376890, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x376858 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 35 | 0x376858 | (ram, 0x99a768, 4) = phi((ram, 0x99a768, 4), (ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (ram, 0x99a768, 4) | inferred |
| 36 | 0x376858 | (ram, 0x99a76c, 4) = phi((ram, 0x99a76c, 4), (ram, 0x99a76c, 4)) | (ram, 0x99a76c, 4) | (ram, 0x99a76c, 4), (ram, 0x99a76c, 4) | inferred |
| 37 | 0x376858 | (ram, 0x99a770, 8) = phi((ram, 0x99a770, 8), (ram, 0x99a770, 8)) | (ram, 0x99a770, 8) | (ram, 0x99a770, 8), (ram, 0x99a770, 8) | inferred |
| 38 | 0x37685c | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 39 | 0x376864 | (unique, 0x1000008e, 8) = (unique, 0x10000086, 8) + (unique, 0x10000042, 8) | (unique, 0x1000008e, 8) | (unique, 0x10000086, 8), (unique, 0x10000042, 8) | exact |
| 40 | 0x376864 | (unique, 0x10000042, 8) = (register, 0x4048, 8) + (const, 0x40, 8) | (unique, 0x10000042, 8) | (register, 0x4048, 8), (const, 0x40, 8) | exact |
| 41 | 0x376864 | (unique, 0x10000086, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000086, 8) | (ram, 0x99a358, 8) | inferred |
| 42 | 0x376864 | (unique, 0x23700, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008e, 8) | inferred |
| 43 | 0x376868 | (ram, 0x323b60, 8)((unique, 0x23700, 8)) |  | (ram, 0x323b60, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x376868 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x83, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x83, 4) | inferred |
| 45 | 0x376868 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x83, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x83, 4) | inferred |
| 46 | 0x376868 | (ram, 0x99a76c, 4) = indirect((ram, 0x99a76c, 4), (const, 0x83, 4)) | (ram, 0x99a76c, 4) | (ram, 0x99a76c, 4), (const, 0x83, 4) | inferred |
| 47 | 0x376868 | (ram, 0x99a770, 8) = indirect((ram, 0x99a770, 8), (const, 0x83, 4)) | (ram, 0x99a770, 8) | (ram, 0x99a770, 8), (const, 0x83, 4) | inferred |
| 48 | 0x376870 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 49 | 0x376878 | (unique, 0x1000009e, 8) = (unique, 0x10000096, 8) + (unique, 0x1000004a, 8) | (unique, 0x1000009e, 8) | (unique, 0x10000096, 8), (unique, 0x1000004a, 8) | exact |
| 50 | 0x376878 | (unique, 0x1000004a, 8) = (register, 0x4048, 8) + (const, 0x38, 8) | (unique, 0x1000004a, 8) | (register, 0x4048, 8), (const, 0x38, 8) | exact |
| 51 | 0x376878 | (unique, 0x10000096, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000096, 8) | (ram, 0x99a358, 8) | inferred |
| 52 | 0x376878 | (unique, 0x23700, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009e, 8) | inferred |
| 53 | 0x37687c | (ram, 0x32f2e0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32f2e0, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x37687c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x98, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x98, 4) | inferred |
| 55 | 0x37687c | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x98, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x98, 4) | inferred |
| 56 | 0x37687c | (ram, 0x99a76c, 4) = indirect((ram, 0x99a76c, 4), (const, 0x98, 4)) | (ram, 0x99a76c, 4) | (ram, 0x99a76c, 4), (const, 0x98, 4) | inferred |
| 57 | 0x37687c | (ram, 0x99a770, 8) = indirect((ram, 0x99a770, 8), (const, 0x98, 4)) | (ram, 0x99a770, 8) | (ram, 0x99a770, 8), (const, 0x98, 4) | inferred |
| 58 | 0x376884 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x376888 | (unique, 0x78c00, 4) = (ram, 0x99a76c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x99a76c, 4), (const, 0xffffffff, 4) | exact |
| 60 | 0x376890 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 61 | 0x376890 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 62 | 0x376890 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 63 | 0x376890 | (ram, 0x99a768, 4) = phi((ram, 0x99a768, 4), (ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (ram, 0x99a768, 4) | inferred |
| 64 | 0x376890 | (ram, 0x99a76c, 4) = phi((ram, 0x99a76c, 4), (unique, 0x78c00, 4)) | (ram, 0x99a76c, 4) | (ram, 0x99a76c, 4), (unique, 0x78c00, 4) | inferred |
| 65 | 0x376890 | (ram, 0x99a770, 8) = phi((ram, 0x99a770, 8), (ram, 0x99a770, 8)) | (ram, 0x99a770, 8) | (ram, 0x99a770, 8), (ram, 0x99a770, 8) | inferred |
| 66 | 0x3768a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x3768a0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 68 | 0x3768a0 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |
| 69 | 0x3768a0 | (ram, 0x99a76c, 4) = copy((ram, 0x99a76c, 4)) | (ram, 0x99a76c, 4) | (ram, 0x99a76c, 4) | inferred |
| 70 | 0x3768a0 | (ram, 0x99a770, 8) = copy((ram, 0x99a770, 8)) | (ram, 0x99a770, 8) | (ram, 0x99a770, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3767d8\n0x37683c"]
    BB1["Block 1\n0x376840\n0x376854"]
    BB2["Block 2\n0x376858\n0x37688c"]
    BB3["Block 3\n0x376890\n0x3768a0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3767d8 | 0x37683c | 0 | 2 |
| 1 | 0x376840 | 0x376854 | 1 | 2 |
| 2 | 0x376858 | 0x37688c | 2 | 1 |
| 3 | 0x376890 | 0x3768a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3767d8\n0x37683f"]
    BB1["Block 1\n0x376840\n0x376857"]
    BB2["Block 2\n0x376858\n0x37688f"]
    BB3["Block 3\n0x376890\n0x3768a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3767d8 | 0x37683f | 26 |
| 1 | 0x376840 | 0x376857 | 6 |
| 2 | 0x376858 | 0x37688f | 14 |
| 3 | 0x376890 | 0x3768a3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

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
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x326ec0, 8) |
| call_arg | callee: (ram, 0x32eea0, 8) |
| call_arg | callee: (ram, 0x323b60, 8) |
| call_arg | callee: (ram, 0x32f2e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwIm3DOpen["_rwIm3DOpen"]
    memset_callee["memset"]
    _rwIm3DOpen -->|"call"| memset_callee
    _rwIm3DCreatePlatformTransformPipeline_callee["_rwIm3DCreatePlatformTransformPipeline"]
    _rwIm3DOpen -->|"call"| _rwIm3DCreatePlatformTransformPipeline_callee
    _rwIm3DCreatePlatformRenderPipelines_callee["_rwIm3DCreatePlatformRenderPipelines"]
    _rwIm3DOpen -->|"call"| _rwIm3DCreatePlatformRenderPipelines_callee
    _rwIm3DDestroyPlatformRenderPipelines_callee["_rwIm3DDestroyPlatformRenderPipelines"]
    _rwIm3DOpen -->|"call"| _rwIm3DDestroyPlatformRenderPipelines_callee
    _rwIm3DDestroyPlatformTransformPipeline_callee["_rwIm3DDestroyPlatformTransformPipeline"]
    _rwIm3DOpen -->|"call"| _rwIm3DDestroyPlatformTransformPipeline_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x376828` | No | Yes | memset |
| `_rwIm3DCreatePlatformTransformPipeline` | `—` | `0x326ec0` | `0x376838` | No | Yes | _rwIm3DCreatePlatformTransformPipeline |
| `_rwIm3DCreatePlatformRenderPipelines` | `—` | `0x32eea0` | `0x376850` | No | Yes | _rwIm3DCreatePlatformRenderPipelines |
| `_rwIm3DDestroyPlatformRenderPipelines` | `—` | `0x323b60` | `0x376868` | No | Yes | _rwIm3DDestroyPlatformRenderPipelines |
| `_rwIm3DDestroyPlatformTransformPipeline` | `—` | `0x32f2e0` | `0x37687c` | No | Yes | _rwIm3DDestroyPlatformTransformPipeline |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94af28` | — | — | DATA | No | Yes |
| `0x868f30` | — | — | INDIRECTION | No | Yes |
| `0x8906c0` | — | — | DATA | No | Yes |
| `0x36f40c` | RwEngineInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwIm3DOpen | — | WRITE | Yes | Yes |
