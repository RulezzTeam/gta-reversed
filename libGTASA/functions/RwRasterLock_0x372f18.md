# Function: `RwRasterLock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x372f18` |
| **Signature** | `RwUInt8 * RwRasterLock(RwRaster * raster, RwUInt8 level, RwInt32 lockMode)` |
| **Return Type** | `RwUInt8 *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x372f18` .. `0x372f63` |

## Function Metadata

**Comment:**

baraster.cpp:1266
DWARF DIE: e9d5e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x372f18
 * Signature: RwUInt8 * RwRasterLock(RwRaster * raster, RwUInt8 level, RwInt32 lockMode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwRaster * | RwRaster
 * TYPE: int | int
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baraster.cpp:1266
   DWARF DIE: e9d5e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt8 * RwRasterLock(RwRaster *raster,RwUInt8 level,RwInt32 lockMode)

{
  RwUInt8 *pRVar1;
  int iVar2;
  RwUInt8 *local_18;
  
                    /* Unresolved local var: RwUInt8 * pixelPtr@[???] */
  iVar2 = (**(code **)((long)RwEngineInstance + 0xf8))
                    (&local_18,raster,lockMode + (uint)level * 0x100);
  pRVar1 = (RwUInt8 *)0x0;
  if (iVar2 != 0) {
    pRVar1 = local_18;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x372f34` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4050, 4), (const, 0x100, 4)` | Integer multiplication |
| 1 | `0x372f34` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (unique, 0x7d00, 4)` | Integer addition |
| 2 | `0x372f34` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x372f3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x372f44` | **INT_ADD** | `(unique, 0x10000036, 8)` | `(unique, 0x1000002e, 8), (const, 0xf8, 8)` | Integer addition |
| 5 | `0x372f44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x372f44` | **CAST** | `(unique, 0x1000002e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 7 | `0x372f44` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 8 | `0x372f48` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (...` | Indirect (virtual/computed) function call |
| 9 | `0x372f48` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x372f48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x372f54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x372f58` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x372f58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x372f58` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 15 | `0x372f58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000001e, 8), (unique, 0x10000026, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x372f58` | **COPY** | `(unique, 0x1000001e, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 17 | `0x372f58` | **COPY** | `(unique, 0x10000026, 8)` | `(stack, 0xffffffffffffffe8, 8)` | Direct copy/assignment of a value |
| 18 | `0x372f60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x372f60` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 65 | 79 | 14 |
| pRVar1 | (unique, 0x1000001e, 8) | ? | — | 79 | 117 | 38 |
| pRVar1 | (unique, 0x10000026, 8) | ? | — | 79 | 118 | 39 |
| raster | (register, 0x4000, 8) | ? | — | 42 | 42 | 0 |
| iVar2 | (register, 0x4000, 4) | ? | — | 42 | 56 | 14 |
| level | (register, 0x4008, 1) | ? | — | 103 | 103 | 0 |
| lockMode | (register, 0x4010, 4) | ? | — | 24 | 24 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 109 | 109 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 109 | 118 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |
| level | typedef RwUInt8 uchar | 1 |
| lockMode | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| raster | RwRaster * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x372f58 | COPY@0x372f58 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 14

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x372f18 | — |
| block_1 | BlockNode | B1 | 0x372f58 | — |
| block_2 | BlockNode | B2 | 0x372f58 | — |
| stmt_0 | StmtNode | assignment | 0x372f34 | 0 |
| expr_1 | ExprNode | (unique, 0x7d00, 4) (register, 0x4050, 4), (const, 0x100, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x372f34 | 1 |
| expr_3 | ExprNode | (unique, 0x23d00, 4) (register, 0x4010, 4), (unique, 0x7d00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x372f34 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 4) (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x372f3c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x372f44 | 4 |
| expr_9 | ExprNode | (unique, 0x10000036, 8) (unique, 0x1000002e, 8), (const, 0xf8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x372f44 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x372f44 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x372f44 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000036, 8) | — | — |
| stmt_16 | StmtNode | call | 0x372f48 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_18 | StmtNode | assignment | 0x372f48 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x372f48 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x372f54 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x372f58 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x372f58 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x372f58 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x372f58 | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000001e, 8), (unique, 0x10000026, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x372f58 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001e, 8) (unique, 0x3b500, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x372f58 | 17 |
| expr_35 | ExprNode | (unique, 0x10000026, 8) (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_36 | StmtNode | return | 0x372f60 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x372f60 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x372f34 | (unique, 0x7d00, 4) = int_mult((register, 0x4050, 4), (const, 0x100, 4)) | (unique, 0x7d00, 4) | (register, 0x4050, 4), (const, 0x100, 4) | inferred |
| 1 | 0x372f34 | (unique, 0x23d00, 4) = (register, 0x4010, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4010, 4), (unique, 0x7d00, 4) | exact |
| 2 | 0x372f34 | (register, 0x4050, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4050, 4) | (register, 0x4008, 1) | inferred |
| 3 | 0x372f3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 4 | 0x372f44 | (unique, 0x10000036, 8) = (unique, 0x1000002e, 8) + (const, 0xf8, 8) | (unique, 0x10000036, 8) | (unique, 0x1000002e, 8), (const, 0xf8, 8) | exact |
| 5 | 0x372f44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x372f44 | (unique, 0x1000002e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000002e, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x372f44 | (unique, 0xc200, 8) = cast((unique, 0x10000036, 8)) | (unique, 0xc200, 8) | (unique, 0x10000036, 8) | inferred |
| 8 | 0x372f48 | (register, 0x4000, 4) = (register, 0x4048, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (unique, 0x23d00, 4)) | (register, 0x4000, 4) | (register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4000, 8),... | inferred |
| 9 | 0x372f48 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x2a, 4) | inferred |
| 10 | 0x372f48 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2a, 4) | inferred |
| 11 | 0x372f54 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x372f58 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x372f58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x372f58 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 15 | 0x372f58 | (unique, 0x3b500, 8) = phi((unique, 0x1000001e, 8), (unique, 0x10000026, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000001e, 8), (unique, 0x10000026, 8) | inferred |
| 16 | 0x372f58 | (unique, 0x1000001e, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000001e, 8) | (unique, 0x3b500, 8) | inferred |
| 17 | 0x372f58 | (unique, 0x10000026, 8) = copy((stack, 0xffffffffffffffe8, 8)) | (unique, 0x10000026, 8) | (stack, 0xffffffffffffffe8, 8) | inferred |
| 18 | 0x372f60 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x372f60 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x372f18\n0x372f58"]
    BB1["Block 1\n0x372f58\n0x372f58"]
    BB2["Block 2\n0x372f58\n0x372f60"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x372f18 | 0x372f58 | 0 | 2 |
| 1 | 0x372f58 | 0x372f58 | 1 | 1 |
| 2 | 0x372f58 | 0x372f60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x372f18\n0x372f63"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x372f18 | 0x372f63 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |
| parameter | level | typedef RwUInt8 uchar |
| parameter | lockMode | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterLock["RwRasterLock"]
    RwRasterLock_caller["RwRasterLock"]
    RwRasterLock_caller --> RwRasterLock
    None_callee[""]
    RwRasterLock --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwRasterLock` | `—` | `0x3318d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x372f48` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949d18` | — | — | DATA | No | Yes |
| `0x3318dc` | RwRasterLock | — | COMPUTED_CALL | Yes | Yes |
| `0x868cc8` | — | — | INDIRECTION | No | Yes |
| `0x88fd70` | — | — | DATA | No | Yes |
