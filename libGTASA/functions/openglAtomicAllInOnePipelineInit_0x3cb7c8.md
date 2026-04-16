# Function: `openglAtomicAllInOnePipelineInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cb7c8` |
| **Signature** | `RwBool openglAtomicAllInOnePipelineInit(RxPipelineNode * node)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x3cb7c8` .. `0x3cb81f` |

## Function Metadata

**Comment:**

nodeOpenGLAtomicAllInOne.cpp:759
DWARF DIE: 1de28e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cb7c8
 * Signature: RwBool openglAtomicAllInOnePipelineInit(RxPipelineNode * node)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rxOpenGLAllInOnePipelineInit @ 0x328b30 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: undefined4 * | undefined4
 */

/* nodeOpenGLAtomicAllInOne.cpp:759
   DWARF DIE: 1de28e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool openglAtomicAllInOnePipelineInit(RxPipelineNode *node)

{
  RwBool RVar1;
  undefined4 *puVar2;
  
                    /* Unresolved local var: _rxOpenGLAllInOnePrivateData * privateData@[???] */
  RVar1 = _rxOpenGLAllInOnePipelineInit(node);
  if (RVar1 != 0) {
    puVar2 = node->privateData;
    *puVar2 = 0;
    *(code **)(puVar2 + 2) = openglDefaultAtomicInstanceCB;
    *(code **)(puVar2 + 4) = openglDefaultAtomicReinstanceCB;
    *(code **)(puVar2 + 6) = _rxOpenGLDefaultAllInOneAtomicLightingCB;
    *(code **)(puVar2 + 8) = _rxOpenGLDefaultAllInOneRenderCB;
  }
  return (uint)(RVar1 != 0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cb7d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328b30, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3cb7dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x3cb7dc` | **CBRANCH** | `` | `(ram, 0x3cb814, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3cb7e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3cb7e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3cb808` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x3cb80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x10000016, 8)` | Store value to memory address |
| 7 | `0x3cb80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x1000001e, 8)` | Store value to memory address |
| 8 | `0x3cb80c` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0x3cbd80, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3cb80c` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x3cbf78, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3cb80c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x3cb80c` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x3cb80c` | **CAST** | `(unique, 0x10000056, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 13 | `0x3cb80c` | **CAST** | `(unique, 0x1000005e, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 14 | `0x3cb810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x1000000e, 8)` | Store value to memory address |
| 15 | `0x3cb810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8), (unique, 0x10000026, 8)` | Store value to memory address |
| 16 | `0x3cb810` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0x3cbc2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3cb810` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x3cd73c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3cb810` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x3cb810` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3cb810` | **CAST** | `(unique, 0x10000066, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 21 | `0x3cb810` | **CAST** | `(unique, 0x1000006e, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 22 | `0x3cb814` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x31500, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x3cb81c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x3cb81c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 18 | 19 | 1 |
| node | (register, 0x4000, 8) | ? | — | 18 | 123 | 105 |
| puVar2 | (register, 0x4040, 8) | ? | — | 24 | 127 | 103 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| node | RxPipelineNode * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cb7c8 | — |
| block_1 | BlockNode | B1 | 0x3cb7e0 | — |
| block_2 | BlockNode | B2 | 0x3cb814 | — |
| stmt_0 | StmtNode | call | 0x3cb7d8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x328b30, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cb7dc | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3cb7dc | 2 |
| expr_5 | ExprNode | None (ram, 0x3cb814, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | load | 0x3cb7e8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cb7e8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3cb808 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x3cb80c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x10000016, 8) | — | — |
| stmt_14 | StmtNode | store | 0x3cb80c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x1000001e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cb80c | 8 |
| expr_17 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0x3cbd80, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cb80c | 9 |
| expr_19 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x3cbf78, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cb80c | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cb80c | 11 |
| expr_23 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cb80c | 12 |
| expr_25 | ExprNode | (unique, 0x10000056, 8) (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cb80c | 13 |
| expr_27 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x74100, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3cb810 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x1000000e, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3cb810 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006e, 8), (unique, 0x10000026, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cb810 | 16 |
| expr_33 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0x3cbc2c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cb810 | 17 |
| expr_35 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x3cd73c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cb810 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cb810 | 19 |
| expr_39 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cb810 | 20 |
| expr_41 | ExprNode | (unique, 0x10000066, 8) (unique, 0xef00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cb810 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x74100, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cb814 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | return | 0x3cb81c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cb81c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cb7d8 | (register, 0x4000, 4) = (ram, 0x328b30, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328b30, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3cb7dc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 2 | 0x3cb7dc | if ((unique, 0x31500, 1)) goto (ram, 0x3cb814, 1) |  | (ram, 0x3cb814, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x3cb7e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3cb7e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x3cb808 | *((register, 0x4040, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 4) | exact |
| 6 | 0x3cb80c | *((unique, 0x10000056, 8)) = (unique, 0x10000016, 8) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x10000016, 8) | exact |
| 7 | 0x3cb80c | *((unique, 0x1000005e, 8)) = (unique, 0x1000001e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x1000001e, 8) | exact |
| 8 | 0x3cb80c | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0x3cbd80, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0x3cbd80, 8) | inferred |
| 9 | 0x3cb80c | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x3cbf78, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x3cbf78, 8) | inferred |
| 10 | 0x3cb80c | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 11 | 0x3cb80c | (unique, 0x74100, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 12 | 0x3cb80c | (unique, 0x10000056, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000056, 8) | (unique, 0xef00, 8) | inferred |
| 13 | 0x3cb80c | (unique, 0x1000005e, 8) = cast((unique, 0x74100, 8)) | (unique, 0x1000005e, 8) | (unique, 0x74100, 8) | inferred |
| 14 | 0x3cb810 | *((unique, 0x10000066, 8)) = (unique, 0x1000000e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x1000000e, 8) | exact |
| 15 | 0x3cb810 | *((unique, 0x1000006e, 8)) = (unique, 0x10000026, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006e, 8), (unique, 0x10000026, 8) | exact |
| 16 | 0x3cb810 | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0x3cbc2c, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0x3cbc2c, 8) | inferred |
| 17 | 0x3cb810 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x3cd73c, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x3cd73c, 8) | inferred |
| 18 | 0x3cb810 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 19 | 0x3cb810 | (unique, 0x74100, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 20 | 0x3cb810 | (unique, 0x10000066, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000066, 8) | (unique, 0xef00, 8) | inferred |
| 21 | 0x3cb810 | (unique, 0x1000006e, 8) = cast((unique, 0x74100, 8)) | (unique, 0x1000006e, 8) | (unique, 0x74100, 8) | inferred |
| 22 | 0x3cb814 | (register, 0x4000, 4) = int_zext((unique, 0x31500, 1)) | (register, 0x4000, 4) | (unique, 0x31500, 1) | inferred |
| 23 | 0x3cb81c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x3cb81c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3cb7c8\n0x3cb7dc"]
    BB1["Block 1\n0x3cb7e0\n0x3cb810"]
    BB2["Block 2\n0x3cb814\n0x3cb81c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cb7c8 | 0x3cb7dc | 0 | 2 |
| 1 | 0x3cb7e0 | 0x3cb810 | 1 | 1 |
| 2 | 0x3cb814 | 0x3cb81c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3cb7c8\n0x3cb7df"]
    BB1["Block 1\n0x3cb7e0\n0x3cb813"]
    BB2["Block 2\n0x3cb814\n0x3cb81f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cb7c8 | 0x3cb7df | 6 |
| 1 | 0x3cb7e0 | 0x3cb813 | 13 |
| 2 | 0x3cb814 | 0x3cb81f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | node | RxPipelineNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328b30, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000056, 8) |
| global_write | addr: (unique, 0x1000005e, 8) |
| global_write | addr: (unique, 0x10000066, 8) |
| global_write | addr: (unique, 0x1000006e, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    openglAtomicAllInOnePipelineInit["openglAtomicAllInOnePipelineInit"]
    _rxOpenGLAllInOnePipelineInit_callee["_rxOpenGLAllInOnePipelineInit"]
    openglAtomicAllInOnePipelineInit -->|"call"| _rxOpenGLAllInOnePipelineInit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rxOpenGLAllInOnePipelineInit` | `—` | `0x328b30` | `0x3cb7d8` | No | Yes | _rxOpenGLAllInOnePipelineInit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95c000` | — | — | DATA | No | Yes |
| `0x86b6c0` | — | — | INDIRECTION | No | Yes |
| `0x89a588` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | openglAtomicAllInOnePipelineInit | — | WRITE | Yes | Yes |
