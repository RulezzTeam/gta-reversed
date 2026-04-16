# Function: `openglWorldSectorAllInOnePipelineInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cc144` |
| **Signature** | `RwBool openglWorldSectorAllInOnePipelineInit(RxPipelineNode * node)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x3cc144` .. `0x3cc193` |

## Function Metadata

**Comment:**

nodeOpenGLWorldSectorAllInOne.cpp:127
DWARF DIE: 1e1d32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cc144
 * Signature: RwBool openglWorldSectorAllInOnePipelineInit(RxPipelineNode * node)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rxOpenGLAllInOnePipelineInit @ 0x328b30 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: undefined4 * | undefined4
 * TYPE: RxPipelineNode * | RxPipelineNode
 */

/* nodeOpenGLWorldSectorAllInOne.cpp:127
   DWARF DIE: 1e1d32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool openglWorldSectorAllInOnePipelineInit(RxPipelineNode *node)

{
  RwBool RVar1;
  undefined4 *puVar2;
  
                    /* Unresolved local var: _rxOpenGLAllInOnePrivateData * privateData@[???] */
  RVar1 = _rxOpenGLAllInOnePipelineInit(node);
  if (RVar1 != 0) {
    puVar2 = node->privateData;
    *puVar2 = 1;
    *(code **)(puVar2 + 2) = openglDefaultWorldSectorInstanceCB;
    *(undefined8 *)(puVar2 + 4) = 0;
    *(code **)(puVar2 + 6) = openglDefaultWorldSectorLightingCB;
    *(code **)(puVar2 + 8) = _rxOpenGLDefaultAllInOneRenderCB;
  }
  return (uint)(RVar1 != 0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cc154` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328b30, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3cc158` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x3cc158` | **CBRANCH** | `` | `(ram, 0x3cc188, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3cc160` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3cc160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3cc17c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 4)` | Store value to memory address |
| 6 | `0x3cc180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x1000000e, 8)` | Store value to memory address |
| 7 | `0x3cc180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x3cc180` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0x3cc194, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3cc180` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3cc180` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x3cc180` | **CAST** | `(unique, 0x1000004e, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 12 | `0x3cc180` | **CAST** | `(unique, 0x10000056, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 13 | `0x3cc184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x10000016, 8)` | Store value to memory address |
| 14 | `0x3cc184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x1000001e, 8)` | Store value to memory address |
| 15 | `0x3cc184` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0x3cc4f0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3cc184` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x3cd73c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3cc184` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x3cc184` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x3cc184` | **CAST** | `(unique, 0x1000005e, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 20 | `0x3cc184` | **CAST** | `(unique, 0x10000066, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 21 | `0x3cc188` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x31500, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x3cc190` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x3cc190` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| puVar2 | (register, 0x4040, 8) | ? | — | 23 | 122 | 99 |
| node | (register, 0x4000, 8) | ? | — | 18 | 118 | 100 |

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

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cc144 | — |
| block_1 | BlockNode | B1 | 0x3cc15c | — |
| block_2 | BlockNode | B2 | 0x3cc188 | — |
| stmt_0 | StmtNode | call | 0x3cc154 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x328b30, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cc158 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3cc158 | 2 |
| expr_5 | ExprNode | None (ram, 0x3cc188, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | load | 0x3cc160 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cc160 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3cc17c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | store | 0x3cc180 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x1000000e, 8) | — | — |
| stmt_14 | StmtNode | store | 0x3cc180 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cc180 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0x3cc194, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cc180 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cc180 | 10 |
| expr_21 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cc180 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004e, 8) (unique, 0xef00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cc180 | 12 |
| expr_25 | ExprNode | (unique, 0x10000056, 8) (unique, 0x74100, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3cc184 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x10000016, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3cc184 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x1000001e, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cc184 | 15 |
| expr_31 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0x3cc4f0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cc184 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x3cd73c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cc184 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cc184 | 18 |
| expr_37 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cc184 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005e, 8) (unique, 0xef00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cc184 | 20 |
| expr_41 | ExprNode | (unique, 0x10000066, 8) (unique, 0x74100, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cc188 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | return | 0x3cc190 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cc190 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cc154 | (register, 0x4000, 4) = (ram, 0x328b30, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328b30, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3cc158 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 2 | 0x3cc158 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc188, 1) |  | (ram, 0x3cc188, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x3cc160 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3cc160 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x3cc17c | *((register, 0x4040, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 4) | exact |
| 6 | 0x3cc180 | *((unique, 0x1000004e, 8)) = (unique, 0x1000000e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x1000000e, 8) | exact |
| 7 | 0x3cc180 | *((unique, 0x10000056, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (const, 0x0, 8) | exact |
| 8 | 0x3cc180 | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0x3cc194, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0x3cc194, 8) | inferred |
| 9 | 0x3cc180 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 10 | 0x3cc180 | (unique, 0x74100, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 11 | 0x3cc180 | (unique, 0x1000004e, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000004e, 8) | (unique, 0xef00, 8) | inferred |
| 12 | 0x3cc180 | (unique, 0x10000056, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000056, 8) | (unique, 0x74100, 8) | inferred |
| 13 | 0x3cc184 | *((unique, 0x1000005e, 8)) = (unique, 0x10000016, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x10000016, 8) | exact |
| 14 | 0x3cc184 | *((unique, 0x10000066, 8)) = (unique, 0x1000001e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x1000001e, 8) | exact |
| 15 | 0x3cc184 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0x3cc4f0, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0x3cc4f0, 8) | inferred |
| 16 | 0x3cc184 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x3cd73c, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x3cd73c, 8) | inferred |
| 17 | 0x3cc184 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 18 | 0x3cc184 | (unique, 0x74100, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 19 | 0x3cc184 | (unique, 0x1000005e, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000005e, 8) | (unique, 0xef00, 8) | inferred |
| 20 | 0x3cc184 | (unique, 0x10000066, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000066, 8) | (unique, 0x74100, 8) | inferred |
| 21 | 0x3cc188 | (register, 0x4000, 4) = int_zext((unique, 0x31500, 1)) | (register, 0x4000, 4) | (unique, 0x31500, 1) | inferred |
| 22 | 0x3cc190 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x3cc190 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc144\n0x3cc158"]
    BB1["Block 1\n0x3cc15c\n0x3cc184"]
    BB2["Block 2\n0x3cc188\n0x3cc190"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cc144 | 0x3cc158 | 0 | 2 |
| 1 | 0x3cc15c | 0x3cc184 | 1 | 1 |
| 2 | 0x3cc188 | 0x3cc190 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc144\n0x3cc15b"]
    BB1["Block 1\n0x3cc15c\n0x3cc187"]
    BB2["Block 2\n0x3cc188\n0x3cc193"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cc144 | 0x3cc15b | 6 |
| 1 | 0x3cc15c | 0x3cc187 | 11 |
| 2 | 0x3cc188 | 0x3cc193 | 3 |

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
| global_write | addr: (unique, 0x1000004e, 8) |
| global_write | addr: (unique, 0x10000056, 8) |
| global_write | addr: (unique, 0x1000005e, 8) |
| global_write | addr: (unique, 0x10000066, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    openglWorldSectorAllInOnePipelineInit["openglWorldSectorAllInOnePipelineInit"]
    _rxOpenGLAllInOnePipelineInit_callee["_rxOpenGLAllInOnePipelineInit"]
    openglWorldSectorAllInOnePipelineInit -->|"call"| _rxOpenGLAllInOnePipelineInit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rxOpenGLAllInOnePipelineInit` | `—` | `0x328b30` | `0x3cc154` | No | Yes | _rxOpenGLAllInOnePipelineInit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95c0a0` | — | — | DATA | No | Yes |
| `0x86b6f8` | — | — | INDIRECTION | No | Yes |
| `0x89a678` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | openglWorldSectorAllInOnePipelineInit | — | WRITE | Yes | Yes |
