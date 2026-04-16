# Function: `png_set_compression_window_bits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a6948` |
| **Signature** | `void png_set_compression_window_bits(png_structrp png_ptr, int window_bits)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x3a6948` .. `0x3a69a7` |

## Function Metadata

**Comment:**

pngwrite.c:1197
DWARF DIE: 188edb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a6948
 * Signature: void png_set_compression_window_bits(png_structrp png_ptr, int window_bits)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 */

/* pngwrite.c:1197
   DWARF DIE: 188edb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_compression_window_bits(png_structrp png_ptr,int window_bits)

{
  if (png_ptr != (png_structrp)0x0) {
    if (window_bits < 0x10) {
      if (window_bits < 8) {
        png_warning(png_ptr,"Only compression windows >= 256 supported by PNG");
        window_bits = 8;
      }
    }
    else {
      png_warning(png_ptr,"Only compression windows <= 32k supported by PNG");
      window_bits = 0xf;
    }
    png_ptr->zlib_window_bits = window_bits;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a6958` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a6958` | **CBRANCH** | `` | `(ram, 0x3a699c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a6960` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4008, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 3 | `0x3a6960` | **CBRANCH** | `` | `(ram, 0x3a697c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a6970` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8)` | Direct function call |
| 5 | `0x3a6970` | **COPY** | `(unique, 0x1000001c, 8)` | `(const, 0x817ffa, 8)` | Direct copy/assignment of a value |
| 6 | `0x3a6974` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 7 | `0x3a6978` | **BRANCH** | `` | `(ram, 0x3a6998, 1)` | Unconditional jump to target address |
| 8 | `0x3a6980` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 9 | `0x3a6980` | **CBRANCH** | `` | `(ram, 0x3a6998, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3a6990` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000024, 8)` | Direct function call |
| 11 | `0x3a6990` | **COPY** | `(unique, 0x10000024, 8)` | `(const, 0x81802b, 8)` | Direct copy/assignment of a value |
| 12 | `0x3a6994` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 13 | `0x3a6998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 14 | `0x3a6998` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3a6998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3a69a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 17 | 186 | 169 |
| window_bits | (register, 0x4008, 4) | ? | — | 47 | 165 | 118 |
| window_bits | (register, 0x4008, 4) | ? | — | 165 | 167 | 2 |
| window_bits | (register, 0x4008, 4) | ? | — | 29 | 165 | 136 |
| window_bits | (register, 0x4008, 4) | ? | — | 165 | 166 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| window_bits | int | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| window_bits | (register, 0x4008, 4) | 0x3a6998 | STORE@0x3a6998 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a6948 | — |
| block_1 | BlockNode | B1 | 0x3a695c | — |
| block_2 | BlockNode | B2 | 0x3a697c | — |
| block_3 | BlockNode | B3 | 0x3a6984 | — |
| block_4 | BlockNode | B4 | 0x3a6964 | — |
| block_5 | BlockNode | B5 | 0x3a6998 | — |
| block_6 | BlockNode | B6 | 0x3a699c | — |
| stmt_0 | StmtNode | assignment | 0x3a6958 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a6958 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a699c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a6960 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 4), (const, 0x10, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3a6960 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a697c, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | call | 0x3a6970 | 4 |
| expr_9 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a6970 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 8) (const, 0x817ffa, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a6974 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 4) (const, 0xf, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3a6978 | 7 |
| expr_15 | ExprNode | None (ram, 0x3a6998, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a6980 | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3a6980 | 9 |
| expr_19 | ExprNode | None (ram, 0x3a6998, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | call | 0x3a6990 | 10 |
| expr_21 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000024, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a6990 | 11 |
| expr_23 | ExprNode | (unique, 0x10000024, 8) (const, 0x81802b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a6994 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 4) (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | store | 0x3a6998 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a6998 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_30 | StmtNode | assignment | 0x3a6998 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1fc, 8) | — | — |
| stmt_32 | StmtNode | return | 0x3a69a4 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a6958 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a6958 | if ((unique, 0x31600, 1)) goto (ram, 0x3a699c, 1) |  | (ram, 0x3a699c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a6960 | (unique, 0x2400, 1) = int_sless((register, 0x4008, 4), (const, 0x10, 4)) | (unique, 0x2400, 1) | (register, 0x4008, 4), (const, 0x10, 4) | inferred |
| 3 | 0x3a6960 | if ((unique, 0x2400, 1)) goto (ram, 0x3a697c, 1) |  | (ram, 0x3a697c, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x3a6970 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x1000001c, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8) | inferred |
| 5 | 0x3a6970 | (unique, 0x1000001c, 8) = copy((const, 0x817ffa, 8)) | (unique, 0x1000001c, 8) | (const, 0x817ffa, 8) | inferred |
| 6 | 0x3a6974 | (register, 0x4008, 4) = copy((const, 0xf, 4)) | (register, 0x4008, 4) | (const, 0xf, 4) | inferred |
| 7 | 0x3a6978 | branch((ram, 0x3a6998, 1)) |  | (ram, 0x3a6998, 1) | inferred |
| 8 | 0x3a6980 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 9 | 0x3a6980 | if ((unique, 0x2800, 1)) goto (ram, 0x3a6998, 1) |  | (ram, 0x3a6998, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x3a6990 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000024, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000024, 8) | inferred |
| 11 | 0x3a6990 | (unique, 0x10000024, 8) = copy((const, 0x81802b, 8)) | (unique, 0x10000024, 8) | (const, 0x81802b, 8) | inferred |
| 12 | 0x3a6994 | (register, 0x4008, 4) = copy((const, 0x8, 4)) | (register, 0x4008, 4) | (const, 0x8, 4) | inferred |
| 13 | 0x3a6998 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 14 | 0x3a6998 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 15 | 0x3a6998 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1fc, 8) | inferred |
| 16 | 0x3a69a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6948\n0x3a6958"]
    BB1["Block 1\n0x3a695c\n0x3a6960"]
    BB2["Block 2\n0x3a697c\n0x3a6980"]
    BB3["Block 3\n0x3a6984\n0x3a6994"]
    BB4["Block 4\n0x3a6964\n0x3a6978"]
    BB5["Block 5\n0x3a6998\n0x3a6998"]
    BB6["Block 6\n0x3a699c\n0x3a69a4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a6948 | 0x3a6958 | 0 | 2 |
| 1 | 0x3a695c | 0x3a6960 | 1 | 2 |
| 2 | 0x3a697c | 0x3a6980 | 1 | 2 |
| 3 | 0x3a6984 | 0x3a6994 | 1 | 1 |
| 4 | 0x3a6964 | 0x3a6978 | 1 | 1 |
| 5 | 0x3a6998 | 0x3a6998 | 3 | 1 |
| 6 | 0x3a699c | 0x3a69a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6948\n0x3a695b"]
    BB1["Block 1\n0x3a695c\n0x3a6963"]
    BB2["Block 2\n0x3a6964\n0x3a697b"]
    BB3["Block 3\n0x3a697c\n0x3a6983"]
    BB4["Block 4\n0x3a6984\n0x3a6997"]
    BB5["Block 5\n0x3a6998\n0x3a699b"]
    BB6["Block 6\n0x3a699c\n0x3a69a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a6948 | 0x3a695b | 5 |
| 1 | 0x3a695c | 0x3a6963 | 2 |
| 2 | 0x3a6964 | 0x3a697b | 6 |
| 3 | 0x3a697c | 0x3a6983 | 2 |
| 4 | 0x3a6984 | 0x3a6997 | 5 |
| 5 | 0x3a6998 | 0x3a699b | 1 |
| 6 | 0x3a699c | 0x3a69a7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | window_bits | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323ee0, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_compression_window_bits["png_set_compression_window_bits"]
    png_warning_callee["png_warning"]
    png_set_compression_window_bits -->|"call"| png_warning_callee
    png_warning_callee["png_warning"]
    png_set_compression_window_bits -->|"call"| png_warning_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_warning` | `—` | `0x323ee0` | `0x3a6970` | No | Yes | png_warning |
| `png_warning` | `—` | `0x323ee0` | `0x3a6990` | No | Yes | png_warning |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a740` | — | — | INDIRECTION | No | Yes |
| `0x8965f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_set_compression_window_bits | — | WRITE | Yes | Yes |
