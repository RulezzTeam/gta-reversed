# Function: `generic_read_frame_body`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3eab50` |
| **Signature** | `int generic_read_frame_body(mpg123_handle * fr, uchar * buf, int size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x3eab50` .. `0x3eab8b` |

## Function Metadata

**Comment:**

readers.c:386
DWARF DIE: 1f95f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3eab50
 * Signature: int generic_read_frame_body(mpg123_handle * fr, uchar * buf, int size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef ssize_t __kernel_ssize_t | typedef ssize_t __kernel_ssize_t
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uchar * | uchar
 * TYPE: int | int
 */

/* readers.c:386
   DWARF DIE: 1f95f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int generic_read_frame_body(mpg123_handle *fr,uchar *buf,int size)

{
  int iVar1;
  ssize_t sVar2;
  
                    /* Unresolved local var: long l@[???] */
  sVar2 = (*fr->rd->fullread)(fr,buf,(long)size);
  iVar1 = (int)sVar2;
  if (sVar2 != size) {
    iVar1 = -10;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3eab60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3eab60` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3eab64` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x3eab6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3eab6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3eab70` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 6 | `0x3eab78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3eab80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3eab80` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3eab80` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x3eab80` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfffffff6, 4)` | Direct copy/assignment of a value |
| 11 | `0x3eab88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x3eab88` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar2 | (register, 0x4000, 8) | ? | — | 28 | 67 | 39 |
| fr | (register, 0x4000, 8) | ? | — | 28 | 83 | 55 |
| buf | (register, 0x4008, 8) | ? | — | 28 | 28 | 0 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 57 | 68 | 11 |
| iVar1 | (register, 0x4000, 4) | ? | — | 57 | 67 | 10 |
| iVar1 | (register, 0x4040, 4) | ? | — | 57 | 74 | 17 |
| size | (register, 0x4010, 4) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| buf | uchar * | 1 |
| size | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x3eab80 | COPY@0x3eab88 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 13

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3eab50 | — |
| block_1 | BlockNode | B1 | 0x3eab80 | — |
| block_2 | BlockNode | B2 | 0x3eab80 | — |
| stmt_0 | StmtNode | load | 0x3eab60 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3eab60 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3eab64 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | load | 0x3eab6c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3eab6c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3eab70 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_12 | StmtNode | assignment | 0x3eab78 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3eab80 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3eab80 | 8 |
| expr_17 | ExprNode | (unique, 0x3b200, 4) (register, 0x4000, 4), (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3eab80 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3eab80 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (const, 0xfffffff6, 4) | — | — |
| stmt_22 | StmtNode | return | 0x3eab88 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3eab88 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3eab60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3eab60 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 2 | 0x3eab64 | (register, 0x4098, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4098, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x3eab6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3eab6c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 5 | 0x3eab70 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 6 | 0x3eab78 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 7 | 0x3eab80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3eab80 | (unique, 0x3b200, 4) = phi((register, 0x4000, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4000, 4), (register, 0x4040, 4) | inferred |
| 9 | 0x3eab80 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x3eab80 | (register, 0x4040, 4) = copy((const, 0xfffffff6, 4)) | (register, 0x4040, 4) | (const, 0xfffffff6, 4) | inferred |
| 11 | 0x3eab88 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x3eab88 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3eab50\n0x3eab80"]
    BB1["Block 1\n0x3eab80\n0x3eab80"]
    BB2["Block 2\n0x3eab80\n0x3eab88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3eab50 | 0x3eab80 | 0 | 2 |
| 1 | 0x3eab80 | 0x3eab80 | 1 | 1 |
| 2 | 0x3eab80 | 0x3eab88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3eab50\n0x3eab8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3eab50 | 0x3eab8b | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | buf | uchar * |
| parameter | size | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    generic_read_frame_body["generic_read_frame_body"]
    None_callee[""]
    generic_read_frame_body --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3eab70` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95d7a8` | — | — | DATA | No | Yes |
| `0x95d808` | — | — | DATA | No | Yes |
| `0x95d868` | — | — | DATA | No | Yes |
| `0x95d8c8` | — | — | DATA | No | Yes |
| `0x95d928` | — | — | DATA | No | Yes |
| `0x86c060` | — | — | INDIRECTION | No | Yes |
| `0x89ccf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | generic_read_frame_body | — | WRITE | Yes | Yes |
