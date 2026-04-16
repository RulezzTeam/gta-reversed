# Function: `png_write_rows`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a6230` |
| **Signature** | `void png_write_rows(png_structrp png_ptr, png_bytepp row, png_uint_32 num_rows)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x3a6230` .. `0x3a6277` |

## Function Metadata

**Comment:**

pngwrite.c:579
DWARF DIE: 188a43
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a6230
 * Signature: void png_write_rows(png_structrp png_ptr, png_bytepp row, png_uint_32 num_rows)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_write_row @ 0x3a6278 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_bytepp png_byte * * | typedef png_bytepp png_byte
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngwrite.c:579
   DWARF DIE: 188a43
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_rows(png_structrp png_ptr,png_bytepp row,png_uint_32 num_rows)

{
                    /* Unresolved local var: png_bytepp rp@[???]
                       Unresolved local var: png_uint_32 i@[???] */
  if (png_ptr != (png_structrp)0x0) {
    for (; num_rows != 0; num_rows = num_rows - 1) {
      png_write_row(png_ptr,*row);
      row = row + 1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a624c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a624c` | **CBRANCH** | `` | `(ram, 0x3a6268, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a6250` | **INT_NOTEQUAL** | `(unique, 0x1000000f, 1)` | `(unique, 0x10000018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x3a6250` | **CBRANCH** | `` | `(ram, 0x3a6268, 1), (unique, 0x1000000f, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a6250` | **MULTIEQUAL** | `(unique, 0x10000010, 8)` | `(unique, 0x10000024, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x3a6250` | **MULTIEQUAL** | `(unique, 0x10000018, 4)` | `(unique, 0x78c00, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x3a6254` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 7 | `0x3a6254` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x3a625c` | **CALL** | `` | `(ram, 0x3a6278, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x3a6260` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000018, 4), (const, 0x1, 4)` | Integer subtraction |
| 10 | `0x3a6264` | **COPY** | `(unique, 0x10000024, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 11 | `0x3a6274` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 25 | 34 | 9 |
| row | (unique, 0x10000010, 8) | ? | — | 31 | 126 | 95 |
| row | (unique, 0x10000024, 8) | ? | — | 124 | 127 | 3 |
| row | (register, 0x4008, 8) | ? | — | 124 | 124 | 0 |
| num_rows | (unique, 0x78c00, 4) | ? | — | 35 | 125 | 90 |
| num_rows | (unique, 0x10000018, 4) | ? | — | 27 | 125 | 98 |
| num_rows | (register, 0x4010, 4) | ? | — | 125 | 125 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| row | typedef png_bytepp png_byte * * | 3 |
| num_rows | typedef png_uint_32 dword | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| row | (unique, 0x10000010, 8) | 0x3a6250 | PTRADD@0x3a6254, LOAD@0x3a6254 |
| num_rows | (unique, 0x10000018, 4) | 0x3a6250 | INT_NOTEQUAL@0x3a6250, INT_SUB@0x3a6260 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a6230 | — |
| block_1 | BlockNode | B1 | 0x3a6250 | — |
| block_2 | BlockNode | B2 | 0x3a6254 | — |
| block_3 | BlockNode | B3 | 0x3a6268 | — |
| stmt_0 | StmtNode | assignment | 0x3a624c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a624c | 1 |
| expr_3 | ExprNode | None (ram, 0x3a6268, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a6250 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000f, 1) (unique, 0x10000018, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3a6250 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a6268, 1), (unique, 0x1000000f, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a6250 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000024, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a6250 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 4) (unique, 0x78c00, 4), (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | load | 0x3a6254 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000010, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a6254 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3a625c | 8 |
| expr_17 | ExprNode | None (ram, 0x3a6278, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a6260 | 9 |
| expr_19 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000018, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a6264 | 10 |
| expr_21 | ExprNode | (unique, 0x10000024, 8) (register, 0x40a0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x3a6274 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a624c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a624c | if ((unique, 0x31600, 1)) goto (ram, 0x3a6268, 1) |  | (ram, 0x3a6268, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a6250 | (unique, 0x1000000f, 1) = int_notequal((unique, 0x10000018, 4), (const, 0x0, 4)) | (unique, 0x1000000f, 1) | (unique, 0x10000018, 4), (const, 0x0, 4) | inferred |
| 3 | 0x3a6250 | if ((unique, 0x1000000f, 1)) goto (ram, 0x3a6268, 1) |  | (ram, 0x3a6268, 1), (unique, 0x1000000f, 1) | inferred |
| 4 | 0x3a6250 | (unique, 0x10000010, 8) = phi((unique, 0x10000024, 8), (register, 0x4008, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000024, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x3a6250 | (unique, 0x10000018, 4) = phi((unique, 0x78c00, 4), (register, 0x4010, 4)) | (unique, 0x10000018, 4) | (unique, 0x78c00, 4), (register, 0x4010, 4) | inferred |
| 6 | 0x3a6254 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 7 | 0x3a6254 | (register, 0x40a0, 8) = ptradd((unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3a625c | (ram, 0x3a6278, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3a6278, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x3a6260 | (unique, 0x78c00, 4) = (unique, 0x10000018, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000018, 4), (const, 0x1, 4) | exact |
| 10 | 0x3a6264 | (unique, 0x10000024, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000024, 8) | (register, 0x40a0, 8) | inferred |
| 11 | 0x3a6274 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x3a6230\n0x3a624c"]
    BB1["Block 1\n0x3a6250\n0x3a6250"]
    BB2["Block 2\n0x3a6254\n0x3a6264"]
    BB3["Block 3\n0x3a6268\n0x3a6274"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a6230 | 0x3a624c | 0 | 2 |
| 1 | 0x3a6250 | 0x3a6250 | 2 | 2 |
| 2 | 0x3a6254 | 0x3a6264 | 1 | 1 |
| 3 | 0x3a6268 | 0x3a6274 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6230\n0x3a624f"]
    BB1["Block 1\n0x3a6250\n0x3a6253"]
    BB2["Block 2\n0x3a6254\n0x3a6267"]
    BB3["Block 3\n0x3a6268\n0x3a6277"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a6230 | 0x3a624f | 8 |
| 1 | 0x3a6250 | 0x3a6253 | 1 |
| 2 | 0x3a6254 | 0x3a6267 | 5 |
| 3 | 0x3a6268 | 0x3a6277 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | row | typedef png_bytepp png_byte * * |
| parameter | num_rows | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a6278, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_rows["png_write_rows"]
    png_write_row_callee["png_write_row"]
    png_write_rows -->|"call"| png_write_row_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_write_row` | `—` | `0x3a6278` | `0x3a625c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a6e0` | — | — | INDIRECTION | No | Yes |
| `0x896490` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_write_rows | — | WRITE | Yes | Yes |
