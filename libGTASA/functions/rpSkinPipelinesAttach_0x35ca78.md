# Function: `_rpSkinPipelinesAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35ca78` |
| **Signature** | `RpAtomic * _rpSkinPipelinesAttach(RpAtomic * atomic, RpSkinType type)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x35ca78` .. `0x35cae3` |

## Function Metadata

**Comment:**

skinmbrmatfx.cpp:68
DWARF DIE: 8bc70
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35ca78
 * Signature: RpAtomic * _rpSkinPipelinesAttach(RpAtomic * atomic, RpSkinType type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicGetPluginOffset @ 0x32f6e0 | (global)
 * CALLEE: RpMatFXAtomicQueryEffects @ 0x3192b0 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpSkinType | RpSkinType
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: long | long
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* skinmbrmatfx.cpp:68
   DWARF DIE: 8bc70
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * _rpSkinPipelinesAttach(RpAtomic *atomic,RpSkinType type)

{
  RwInt32 RVar1;
  RwBool RVar2;
  long lVar3;
  
                    /* Unresolved local var: RpSkinOpenGLPipeline pipelineIdx@[???]
                       Unresolved local var: RxPipeline * skinPipeline@[???] */
  if ((type == rpSKINTYPEGENERIC) ||
     ((type != rpSKINTYPEMATFX &&
      ((RVar1 = RpAtomicGetPluginOffset(0x120), RVar1 < 1 ||
       (RVar2 = RpMatFXAtomicQueryEffects(atomic), RVar2 == 0)))))) {
    lVar3 = 0;
  }
  else {
    lVar3 = 1;
  }
  atomic->pipeline = _rpSkinGlobals.platform.pipelines[lVar3];
  return atomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35ca84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x35ca8c` | **CBRANCH** | `` | `(ram, 0x35cabc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x35ca90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 3 | `0x35ca94` | **CBRANCH** | `` | `(ram, 0x35cab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x35ca9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f6e0, 8), (const, 0x120, 4)` | Direct function call |
| 5 | `0x35caa4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 6 | `0x35caa4` | **CBRANCH** | `` | `(ram, 0x35cabc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x35caac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3192b0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x35cab0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x35cab0` | **CBRANCH** | `` | `(ram, 0x35cabc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x35cab4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 11 | `0x35cab8` | **BRANCH** | `` | `(ram, 0x35cac0, 1)` | Unconditional jump to target address |
| 12 | `0x35cabc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x35cac0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x35cac8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x35cad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x35cad0` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x994798, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x35cad0` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0x1000001f, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x35cad0` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x35cad0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000057, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x35cad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 21 | `0x35cad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x35cae0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 56 | 221 | 165 |
| type | (register, 0x4008, 4) | ? | — | 21 | 33 | 12 |
| RVar2 | (register, 0x4000, 4) | ? | — | 56 | 57 | 1 |
| lVar3 | (register, 0x4040, 8) | ? | — | 185 | 227 | 42 |
| lVar3 | (register, 0x4040, 8) | ? | — | 59 | 185 | 126 |
| lVar3 | (register, 0x4040, 8) | ? | — | 88 | 185 | 97 |
| RVar1 | (register, 0x4000, 4) | ? | — | 41 | 52 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |
| type | RpSkinType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4040, 8) | 0x35cac0 | PTRADD@0x35cad0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35ca78 | — |
| block_1 | BlockNode | B1 | 0x35ca90 | — |
| block_2 | BlockNode | B2 | 0x35ca98 | — |
| block_3 | BlockNode | B3 | 0x35caa8 | — |
| block_4 | BlockNode | B4 | 0x35cabc | — |
| block_5 | BlockNode | B5 | 0x35cab4 | — |
| block_6 | BlockNode | B6 | 0x35cac0 | — |
| stmt_0 | StmtNode | assignment | 0x35ca84 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x35ca8c | 1 |
| expr_3 | ExprNode | None (ram, 0x35cabc, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x35ca90 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x35ca94 | 3 |
| expr_7 | ExprNode | None (ram, 0x35cab4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x35ca9c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x32f6e0, 8), (const, 0x120, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x35caa4 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x35caa4 | 6 |
| expr_13 | ExprNode | None (ram, 0x35cabc, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | call | 0x35caac | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x3192b0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35cab0 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x35cab0 | 9 |
| expr_19 | ExprNode | None (ram, 0x35cabc, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x35cab4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x35cab8 | 11 |
| expr_23 | ExprNode | None (ram, 0x35cac0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x35cabc | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35cac0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35cac8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | load | 0x35cad0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35cad0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x994798, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x35cad0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000001f, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35cad0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000057, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35cad0 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000057, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | store | 0x35cad4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35cad4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_44 | StmtNode | return | 0x35cae0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35ca84 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 1 | 0x35ca8c | if ((register, 0x108, 1)) goto (ram, 0x35cabc, 1) |  | (ram, 0x35cabc, 1), (register, 0x108, 1) | inferred |
| 2 | 0x35ca90 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 3 | 0x35ca94 | if ((register, 0x108, 1)) goto (ram, 0x35cab4, 1) |  | (ram, 0x35cab4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x35ca9c | (register, 0x4000, 4) = (ram, 0x32f6e0, 8)((const, 0x120, 4)) | (register, 0x4000, 4) | (ram, 0x32f6e0, 8), (const, 0x120, 4) | inferred |
| 5 | 0x35caa4 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 6 | 0x35caa4 | if ((unique, 0x2400, 1)) goto (ram, 0x35cabc, 1) |  | (ram, 0x35cabc, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x35caac | (register, 0x4000, 4) = (ram, 0x3192b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3192b0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x35cab0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x35cab0 | if ((unique, 0x31500, 1)) goto (ram, 0x35cabc, 1) |  | (ram, 0x35cabc, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x35cab4 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 11 | 0x35cab8 | branch((ram, 0x35cac0, 1)) |  | (ram, 0x35cac0, 1) | inferred |
| 12 | 0x35cabc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x35cac0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 14 | 0x35cac8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x35cad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x35cad0 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x994798, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x994798, 8) | inferred |
| 17 | 0x35cad0 | (unique, 0x10000047, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x38, 8)) | (unique, 0x10000047, 8) | (unique, 0x1000001f, 8), (const, 0x38, 8) | inferred |
| 18 | 0x35cad0 | (unique, 0x10000057, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 19 | 0x35cad0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000057, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000057, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 20 | 0x35cad4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 21 | 0x35cad4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 22 | 0x35cae0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x35ca78\n0x35ca8c"]
    BB1["Block 1\n0x35ca90\n0x35ca94"]
    BB2["Block 2\n0x35ca98\n0x35caa4"]
    BB3["Block 3\n0x35caa8\n0x35cab0"]
    BB4["Block 4\n0x35cabc\n0x35cabc"]
    BB5["Block 5\n0x35cab4\n0x35cab8"]
    BB6["Block 6\n0x35cac0\n0x35cae0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35ca78 | 0x35ca8c | 0 | 2 |
| 1 | 0x35ca90 | 0x35ca94 | 1 | 2 |
| 2 | 0x35ca98 | 0x35caa4 | 1 | 2 |
| 3 | 0x35caa8 | 0x35cab0 | 1 | 2 |
| 4 | 0x35cabc | 0x35cabc | 3 | 1 |
| 5 | 0x35cab4 | 0x35cab8 | 2 | 1 |
| 6 | 0x35cac0 | 0x35cae0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x35ca78\n0x35ca8f"]
    BB1["Block 1\n0x35ca90\n0x35ca97"]
    BB2["Block 2\n0x35ca98\n0x35caa7"]
    BB3["Block 3\n0x35caa8\n0x35cab3"]
    BB4["Block 4\n0x35cab4\n0x35cabb"]
    BB5["Block 5\n0x35cabc\n0x35cabf"]
    BB6["Block 6\n0x35cac0\n0x35cae3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35ca78 | 0x35ca8f | 6 |
| 1 | 0x35ca90 | 0x35ca97 | 2 |
| 2 | 0x35ca98 | 0x35caa7 | 4 |
| 3 | 0x35caa8 | 0x35cab3 | 3 |
| 4 | 0x35cab4 | 0x35cabb | 2 |
| 5 | 0x35cabc | 0x35cabf | 1 |
| 6 | 0x35cac0 | 0x35cae3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |
| parameter | type | RpSkinType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f6e0, 8) |
| call_arg | callee: (ram, 0x3192b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinPipelinesAttach["_rpSkinPipelinesAttach"]
    _rpSkinPipelinesAttach_caller["_rpSkinPipelinesAttach"]
    _rpSkinPipelinesAttach_caller --> _rpSkinPipelinesAttach
    RpAtomicGetPluginOffset_callee["RpAtomicGetPluginOffset"]
    _rpSkinPipelinesAttach -->|"call"| RpAtomicGetPluginOffset_callee
    RpMatFXAtomicQueryEffects_callee["RpMatFXAtomicQueryEffects"]
    _rpSkinPipelinesAttach -->|"call"| RpMatFXAtomicQueryEffects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpSkinPipelinesAttach` | `—` | `0x31dee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicGetPluginOffset` | `—` | `0x32f6e0` | `0x35ca9c` | No | Yes | RpAtomicGetPluginOffset |
| `RpMatFXAtomicQueryEffects` | `—` | `0x3192b0` | `0x35caac` | No | Yes | RpMatFXAtomicQueryEffects |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940020` | — | — | DATA | No | Yes |
| `0x31deec` | _rpSkinPipelinesAttach | — | COMPUTED_CALL | Yes | Yes |
| `0x867f88` | — | — | INDIRECTION | No | Yes |
| `0x88c960` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpSkinPipelinesAttach | — | WRITE | Yes | Yes |
