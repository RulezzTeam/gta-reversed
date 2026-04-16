# Function: `mpg123_volume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d2458` |
| **Signature** | `int mpg123_volume(mpg123_handle * mh, double vol)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x3d2458` .. `0x3d248f` |

## Function Metadata

**Comment:**

frame.c:915
DWARF DIE: 1f0c2d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d2458
 * Signature: int mpg123_volume(mpg123_handle * mh, double vol)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_do_rva @ 0x3d2490 | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: double | double
 */

/* frame.c:915
   DWARF DIE: 1f0c2d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_volume(mpg123_handle *mh,double vol)

{
  if (mh != (mpg123_handle *)0x0) {
    if (vol < 0.0) {
      vol = 0.0;
    }
    (mh->p).outscale = vol;
    INT123_do_rva(mh);
    return 0;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d2458` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3d2458` | **CBRANCH** | `` | `(ram, 0x3d2488, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3d2464` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0x0, 8)` | Floating-point less-than |
| 3 | `0x3d246c` | **CBRANCH** | `` | `(ram, 0x3d2470, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3d246c` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x3d2470` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x3d2474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 7 | `0x3d2474` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3d2474` | **PTRSUB** | `(unique, 0x284b00, 8)` | `(unique, 0x1000000f, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3d2478` | **CALL** | `` | `(ram, 0x3d2490, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x3d2484` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x3d2484` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x3d248c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x3d248c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mh | (register, 0x4000, 8) | ? | — | 0 | 95 | 95 |
| vol | (register, 0x5000, 8) | ? | — | 41 | 74 | 33 |
| vol | (register, 0x5000, 8) | ? | — | 74 | 86 | 12 |
| vol | (register, 0x5000, 8) | ? | — | 34 | 74 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| vol | double | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vol | (register, 0x5000, 8) | 0x3d2470 | STORE@0x3d2474 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d2458 | — |
| block_1 | BlockNode | B1 | 0x3d2488 | — |
| block_2 | BlockNode | B2 | 0x3d245c | — |
| block_3 | BlockNode | B3 | 0x3d246c | — |
| block_4 | BlockNode | B4 | 0x3d2470 | — |
| stmt_0 | StmtNode | assignment | 0x3d2458 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3d2458 | 1 |
| expr_3 | ExprNode | None (ram, 0x3d2488, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d2464 | 2 |
| expr_5 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3d246c | 3 |
| expr_7 | ExprNode | None (ram, 0x3d2470, 1), (register, 0x100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d246c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d2470 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3d2474 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d2474 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d2474 | 8 |
| expr_17 | ExprNode | (unique, 0x284b00, 8) (unique, 0x1000000f, 8), (const, 0x130, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3d2478 | 9 |
| expr_19 | ExprNode | None (ram, 0x3d2490, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x3d2484 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d2484 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | return | 0x3d248c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d248c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d2458 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3d2458 | if ((unique, 0x31600, 1)) goto (ram, 0x3d2488, 1) |  | (ram, 0x3d2488, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3d2464 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0x0, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3d246c | if ((register, 0x100, 1)) goto (ram, 0x3d2470, 1) |  | (ram, 0x3d2470, 1), (register, 0x100, 1) | inferred |
| 4 | 0x3d246c | (register, 0x5000, 8) = copy((const, 0x0, 8)) | (register, 0x5000, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x3d2470 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 6 | 0x3d2474 | *((unique, 0x284b00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | exact |
| 7 | 0x3d2474 | (unique, 0x1000000f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000000f, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 8 | 0x3d2474 | (unique, 0x284b00, 8) = ptrsub((unique, 0x1000000f, 8), (const, 0x130, 8)) | (unique, 0x284b00, 8) | (unique, 0x1000000f, 8), (const, 0x130, 8) | inferred |
| 9 | 0x3d2478 | (ram, 0x3d2490, 8)((register, 0x4000, 8)) |  | (ram, 0x3d2490, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x3d2484 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x3d2484 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x3d248c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x3d248c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3d2458\n0x3d2458"]
    BB1["Block 1\n0x3d2488\n0x3d248c"]
    BB2["Block 2\n0x3d245c\n0x3d246c"]
    BB3["Block 3\n0x3d246c\n0x3d246c"]
    BB4["Block 4\n0x3d2470\n0x3d2484"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d2458 | 0x3d2458 | 0 | 2 |
| 1 | 0x3d2488 | 0x3d248c | 1 | 0 |
| 2 | 0x3d245c | 0x3d246c | 1 | 2 |
| 3 | 0x3d246c | 0x3d246c | 1 | 1 |
| 4 | 0x3d2470 | 0x3d2484 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3d2458\n0x3d245b"]
    BB1["Block 1\n0x3d245c\n0x3d2487"]
    BB2["Block 2\n0x3d2488\n0x3d248f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d2458 | 0x3d245b | 1 |
| 1 | 0x3d245c | 0x3d2487 | 11 |
| 2 | 0x3d2488 | 0x3d248f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | vol | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x284b00, 8) |
| call_arg | callee: (ram, 0x3d2490, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_volume["mpg123_volume"]
    INT123_do_rva_callee["INT123_do_rva"]
    mpg123_volume -->|"call"| INT123_do_rva_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_do_rva` | `—` | `0x3d2490` | `0x3d2478` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ba60` | — | — | INDIRECTION | No | Yes |
| `0x89b2c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3d2488` | mpg123_volume | mpg123_volume | — | CONDITIONAL_JUMP | No | Yes |
