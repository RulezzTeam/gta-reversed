# Function: `_rwIm3DCreatePlatformTransformPipeline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x376908` |
| **Signature** | `RwBool _rwIm3DCreatePlatformTransformPipeline(RxPipeline * * globalPipe)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x376908` .. `0x37698f` |

## Function Metadata

**Comment:**

im3dpipe.cpp:54
DWARF DIE: fbebc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x376908
 * Signature: RwBool _rwIm3DCreatePlatformTransformPipeline(RxPipeline * * globalPipe)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxPipelineCreate @ 0x31d2f0 | (global)
 * CALLEE: RxPipelineLock @ 0x3240d0 | (global)
 * CALLEE: RxNodeDefinitionGetOpenGLImmInstance @ 0x319e00 | (global)
 * CALLEE: RxLockedPipeAddFragment @ 0x323440 | (global)
 * CALLEE: RxLockedPipeUnlock @ 0x32ada0 | (global)
 * CALLEE: RwIm3DSetTransformPipeline @ 0x3263b0 | (global)
 * CALLEE: _rxPipelineDestroy @ 0x3251a0 | (global)
 * TYPE: RxPipeline * * | RxPipeline
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 */

/* im3dpipe.cpp:54
   DWARF DIE: fbebc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwIm3DCreatePlatformTransformPipeline(RxPipeline **globalPipe)

{
  RxPipeline *pRVar1;
  RxPipeline *pipeline;
  RxNodeDefinition *nodeDef0;
  
                    /* Unresolved local var: RxPipeline * pipe@[???] */
  pRVar1 = RxPipelineCreate();
  if (pRVar1 != (RxPipeline *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RxLockedPipe * lockedPipe@[???] */
    pRVar1->pluginId = 1;
    pipeline = RxPipelineLock(pRVar1);
    if (pipeline != (RxPipeline *)0x0) {
      nodeDef0 = RxNodeDefinitionGetOpenGLImmInstance();
      pRVar1 = RxLockedPipeAddFragment(pipeline,(RwUInt32 *)0x0,nodeDef0,0);
      pRVar1 = RxLockedPipeUnlock(pRVar1);
      if (pRVar1 != (RxPipeline *)0x0) {
        *globalPipe = pRVar1;
        RwIm3DSetTransformPipeline(pRVar1);
        return 1;
      }
      pRVar1 = (RxPipeline *)0x0;
    }
    _rxPipelineDestroy(pRVar1);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37691c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d2f0, 8)` | Direct function call |
| 1 | `0x376924` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x376924` | **CBRANCH** | `` | `(ram, 0x376980, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x376930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 4 | `0x376930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x376934` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3240d0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x37693c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x37693c` | **CBRANCH** | `` | `(ram, 0x376974, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x376940` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319e00, 8)` | Direct function call |
| 9 | `0x376954` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 10 | `0x376958` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ada0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x37695c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x37695c` | **CBRANCH** | `` | `(ram, 0x376970, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x376960` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8)` | Store value to memory address |
| 14 | `0x376964` | **CALL** | `` | `(ram, 0x3263b0, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x376970` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x376974` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x376978` | **CALL** | `` | `(ram, 0x3251a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 18 | `0x37698c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x37698c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x37698c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 21 | `0x37698c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| globalPipe | (register, 0x4000, 8) | ? | — | 50 | 50 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 24 | 244 | 220 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 44 | 46 | 2 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 46 | 52 | 6 |
| pRVar1 | (register, 0x40a0, 8) | ? | — | 75 | 183 | 108 |
| pRVar1 | (register, 0x40a0, 8) | ? | — | 72 | 183 | 111 |
| pipeline | (register, 0x4000, 8) | ? | — | 33 | 44 | 11 |
| nodeDef0 | (register, 0x4000, 8) | ? | — | 38 | 44 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| globalPipe | RxPipeline * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x40a0, 8) | 0x376974 | CALL@0x376978 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x376908 | — |
| block_1 | BlockNode | B1 | 0x376928 | — |
| block_2 | BlockNode | B2 | 0x376940 | — |
| block_3 | BlockNode | B3 | 0x376960 | — |
| block_4 | BlockNode | B4 | 0x376970 | — |
| block_5 | BlockNode | B5 | 0x376974 | — |
| block_6 | BlockNode | B6 | 0x376980 | — |
| stmt_0 | StmtNode | call | 0x37691c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31d2f0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x376924 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x376924 | 2 |
| expr_5 | ExprNode | None (ram, 0x376980, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | store | 0x376930 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x376930 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_10 | StmtNode | call | 0x376934 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3240d0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37693c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x37693c | 7 |
| expr_15 | ExprNode | None (ram, 0x376974, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x376940 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x319e00, 8) | — | — |
| stmt_18 | StmtNode | call | 0x376954 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_20 | StmtNode | call | 0x376958 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32ada0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37695c | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x37695c | 12 |
| expr_25 | ExprNode | None (ram, 0x376970, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | store | 0x376960 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | call | 0x376964 | 14 |
| expr_29 | ExprNode | None (ram, 0x3263b0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x376970 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x376974 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x376978 | 17 |
| expr_35 | ExprNode | None (ram, 0x3251a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | return | 0x37698c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37698c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37698c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | return | 0x37698c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37691c | (register, 0x4000, 8) = (ram, 0x31d2f0, 8)() | (register, 0x4000, 8) | (ram, 0x31d2f0, 8) | inferred |
| 1 | 0x376924 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x376924 | if ((unique, 0x31600, 1)) goto (ram, 0x376980, 1) |  | (ram, 0x376980, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x376930 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 4 | 0x376930 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 5 | 0x376934 | (register, 0x4000, 8) = (ram, 0x3240d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3240d0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x37693c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x37693c | if ((unique, 0x31600, 1)) goto (ram, 0x376974, 1) |  | (ram, 0x376974, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x376940 | (register, 0x4000, 8) = (ram, 0x319e00, 8)() | (register, 0x4000, 8) | (ram, 0x319e00, 8) | inferred |
| 9 | 0x376954 | (register, 0x4000, 8) = (ram, 0x323440, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 10 | 0x376958 | (register, 0x4000, 8) = (ram, 0x32ada0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32ada0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x37695c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x37695c | if ((unique, 0x31600, 1)) goto (ram, 0x376970, 1) |  | (ram, 0x376970, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x376960 | *((register, 0x4000, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 14 | 0x376964 | (ram, 0x3263b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3263b0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x376970 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x376974 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 17 | 0x376978 | (ram, 0x3251a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3251a0, 8), (register, 0x40a0, 8) | inferred |
| 18 | 0x37698c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x37698c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x37698c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 21 | 0x37698c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x376908\n0x376924"]
    BB1["Block 1\n0x376928\n0x37693c"]
    BB2["Block 2\n0x376940\n0x37695c"]
    BB3["Block 3\n0x376960\n0x37698c"]
    BB4["Block 4\n0x376970\n0x376970"]
    BB5["Block 5\n0x376974\n0x37697c"]
    BB6["Block 6\n0x376980\n0x37698c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x376908 | 0x376924 | 0 | 2 |
| 1 | 0x376928 | 0x37693c | 1 | 2 |
| 2 | 0x376940 | 0x37695c | 1 | 2 |
| 3 | 0x376960 | 0x37698c | 1 | 0 |
| 4 | 0x376970 | 0x376970 | 1 | 1 |
| 5 | 0x376974 | 0x37697c | 2 | 1 |
| 6 | 0x376980 | 0x37698c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x376908\n0x376927"]
    BB1["Block 1\n0x376928\n0x37693f"]
    BB2["Block 2\n0x376940\n0x37695f"]
    BB3["Block 3\n0x376960\n0x37696f"]
    BB4["Block 4\n0x376970\n0x376973"]
    BB5["Block 5\n0x376974\n0x37697f"]
    BB6["Block 6\n0x376980\n0x37698f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x376908 | 0x376927 | 8 |
| 1 | 0x376928 | 0x37693f | 6 |
| 2 | 0x376940 | 0x37695f | 8 |
| 3 | 0x376960 | 0x37696f | 4 |
| 4 | 0x376970 | 0x376973 | 1 |
| 5 | 0x376974 | 0x37697f | 3 |
| 6 | 0x376980 | 0x37698f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | globalPipe | RxPipeline * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d2f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3240d0, 8) |
| call_arg | callee: (ram, 0x319e00, 8) |
| call_arg | callee: (ram, 0x323440, 8) |
| call_arg | callee: (ram, 0x32ada0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x3263b0, 8) |
| call_arg | callee: (ram, 0x3251a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwIm3DCreatePlatformTransformPipeline["_rwIm3DCreatePlatformTransformPipeline"]
    _rwIm3DCreatePlatformTransformPipeline_caller["_rwIm3DCreatePlatformTransformPipeline"]
    _rwIm3DCreatePlatformTransformPipeline_caller --> _rwIm3DCreatePlatformTransformPipeline
    RxPipelineCreate_callee["RxPipelineCreate"]
    _rwIm3DCreatePlatformTransformPipeline -->|"call"| RxPipelineCreate_callee
    RxPipelineLock_callee["RxPipelineLock"]
    _rwIm3DCreatePlatformTransformPipeline -->|"call"| RxPipelineLock_callee
    RxNodeDefinitionGetOpenGLImmInstance_callee["RxNodeDefinitionGetOpenGLImmInstance"]
    _rwIm3DCreatePlatformTransformPipeline -->|"call"| RxNodeDefinitionGetOpenGLImmInstance_callee
    RxLockedPipeAddFragment_callee["RxLockedPipeAddFragment"]
    _rwIm3DCreatePlatformTransformPipeline -->|"call"| RxLockedPipeAddFragment_callee
    RxLockedPipeUnlock_callee["RxLockedPipeUnlock"]
    _rwIm3DCreatePlatformTransformPipeline -->|"call"| RxLockedPipeUnlock_callee
    RwIm3DSetTransformPipeline_callee["RwIm3DSetTransformPipeline"]
    _rwIm3DCreatePlatformTransformPipeline -->|"call"| RwIm3DSetTransformPipeline_callee
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    _rwIm3DCreatePlatformTransformPipeline -->|"call"| _rxPipelineDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwIm3DCreatePlatformTransformPipeline` | `—` | `0x326ec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxPipelineCreate` | `—` | `0x31d2f0` | `0x37691c` | No | Yes | RxPipelineCreate |
| `RxPipelineLock` | `—` | `0x3240d0` | `0x376934` | No | Yes | RxPipelineLock |
| `RxNodeDefinitionGetOpenGLImmInstance` | `—` | `0x319e00` | `0x376940` | No | Yes | RxNodeDefinitionGetOpenGLImmInstance |
| `RxLockedPipeAddFragment` | `—` | `0x323440` | `0x376954` | No | Yes | RxLockedPipeAddFragment |
| `RxLockedPipeUnlock` | `—` | `0x32ada0` | `0x376958` | No | Yes | RxLockedPipeUnlock |
| `RwIm3DSetTransformPipeline` | `—` | `0x3263b0` | `0x376964` | No | Yes | RwIm3DSetTransformPipeline |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x376978` | No | Yes | _rxPipelineDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944810` | — | — | DATA | No | Yes |
| `0x326ecc` | _rwIm3DCreatePlatformTransformPipeline | — | COMPUTED_CALL | Yes | Yes |
| `0x868f58` | — | — | INDIRECTION | No | Yes |
| `0x890758` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwIm3DCreatePlatformTransformPipeline | — | WRITE | Yes | Yes |
