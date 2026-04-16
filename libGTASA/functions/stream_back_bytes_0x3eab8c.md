# Function: `stream_back_bytes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3eab8c` |
| **Signature** | `int stream_back_bytes(mpg123_handle * fr, off_t bytes)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x3eab8c` .. `0x3eabe7` |

## Function Metadata

**Comment:**

readers.c:375
DWARF DIE: 1f964f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3eab8c
 * Signature: int stream_back_bytes(mpg123_handle * fr, off_t bytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: stream_skip_bytes @ 0x3ea9e4 | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: int | int
 */

/* readers.c:375
   DWARF DIE: 1f964f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int stream_back_bytes(mpg123_handle *fr,off_t bytes)

{
  int iVar1;
  off_t oVar2;
  off_t oVar3;
  
                    /* Unresolved local var: off_t want@[???] */
  oVar2 = (*fr->rd->tell)(fr);
  if (oVar2 - bytes < 0) {
    iVar1 = -1;
  }
  else {
    oVar3 = stream_skip_bytes(fr,-bytes);
    iVar1 = -(uint)(oVar3 != oVar2 - bytes);
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3eaba4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3eaba4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3eabac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3eabac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3eabb0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x3eabb4` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer subtraction |
| 6 | `0x3eabb8` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 7 | `0x3eabb8` | **CBRANCH** | `` | `(ram, 0x3eabd4, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3eabbc` | **INT_2COMP** | `(register, 0x4008, 8)` | `(register, 0x4008, 8)` | Two's complement negation (unary minus) |
| 9 | `0x3eabc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ea9e4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 10 | `0x3eabc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 11 | `0x3eabcc` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x3eabcc` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 13 | `0x3eabd0` | **BRANCH** | `` | `(ram, 0x3eabd8, 1)` | Unconditional jump to target address |
| 14 | `0x3eabd4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x3eabd8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x3be00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3eabe4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x3eabe4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_2COMP | Two's complement negation (unary minus) |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 34 | 146 | 112 |
| bytes | (register, 0x4008, 8) | ? | — | 35 | 41 | 6 |
| iVar1 | (unique, 0x3be00, 4) | ? | — | 59 | 128 | 69 |
| iVar1 | (register, 0x4000, 4) | ? | — | 116 | 128 | 12 |
| iVar1 | (register, 0x4000, 4) | ? | — | 128 | 129 | 1 |
| oVar2 | (register, 0x4000, 8) | ? | — | 34 | 35 | 1 |
| oVar3 | (register, 0x4000, 8) | ? | — | 44 | 49 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| bytes | typedef off_t int64_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3eabd8 | COPY@0x3eabe4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3eab8c | — |
| block_1 | BlockNode | B1 | 0x3eabd4 | — |
| block_2 | BlockNode | B2 | 0x3eabbc | — |
| block_3 | BlockNode | B3 | 0x3eabd8 | — |
| stmt_0 | StmtNode | load | 0x3eaba4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3eaba4 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3eabac | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3eabac | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3eabb0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3eabb4 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3eabb8 | 6 |
| expr_13 | ExprNode | (unique, 0x30800, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3eabb8 | 7 |
| expr_15 | ExprNode | None (ram, 0x3eabd4, 1), (unique, 0x30800, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3eabbc | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3eabc4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x3ea9e4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x3eabc8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3eabcc | 11 |
| expr_23 | ExprNode | (unique, 0x3bb00, 4) (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3eabcc | 12 |
| expr_25 | ExprNode | (unique, 0x3be00, 4) (unique, 0x3bb00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3eabd0 | 13 |
| expr_27 | ExprNode | None (ram, 0x3eabd8, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3eabd4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3eabd8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (unique, 0x3be00, 4), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | return | 0x3eabe4 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3eabe4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3eaba4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3eaba4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 2 | 0x3eabac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3eabac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 4 | 0x3eabb0 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x3eabb4 | (register, 0x40a8, 8) = (register, 0x4000, 8) - (register, 0x4008, 8) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4008, 8) | exact |
| 6 | 0x3eabb8 | (unique, 0x30800, 1) = int_sless((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3eabb8 | if ((unique, 0x30800, 1)) goto (ram, 0x3eabd4, 1) |  | (ram, 0x3eabd4, 1), (unique, 0x30800, 1) | inferred |
| 8 | 0x3eabbc | (register, 0x4008, 8) = int_2comp((register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x3eabc4 | (register, 0x4000, 8) = (ram, 0x3ea9e4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3ea9e4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x3eabc8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 11 | 0x3eabcc | (unique, 0x3bb00, 4) = int_zext((register, 0x108, 1)) | (unique, 0x3bb00, 4) | (register, 0x108, 1) | inferred |
| 12 | 0x3eabcc | (unique, 0x3be00, 4) = int_2comp((unique, 0x3bb00, 4)) | (unique, 0x3be00, 4) | (unique, 0x3bb00, 4) | inferred |
| 13 | 0x3eabd0 | branch((ram, 0x3eabd8, 1)) |  | (ram, 0x3eabd8, 1) | inferred |
| 14 | 0x3eabd4 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 15 | 0x3eabd8 | (register, 0x4000, 4) = phi((unique, 0x3be00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x3be00, 4), (register, 0x4000, 4) | inferred |
| 16 | 0x3eabe4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x3eabe4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3eab8c\n0x3eabb8"]
    BB1["Block 1\n0x3eabd4\n0x3eabd4"]
    BB2["Block 2\n0x3eabbc\n0x3eabd0"]
    BB3["Block 3\n0x3eabd8\n0x3eabe4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3eab8c | 0x3eabb8 | 0 | 2 |
| 1 | 0x3eabd4 | 0x3eabd4 | 1 | 1 |
| 2 | 0x3eabbc | 0x3eabd0 | 1 | 1 |
| 3 | 0x3eabd8 | 0x3eabe4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3eab8c\n0x3eabbb"]
    BB1["Block 1\n0x3eabbc\n0x3eabd3"]
    BB2["Block 2\n0x3eabd4\n0x3eabd7"]
    BB3["Block 3\n0x3eabd8\n0x3eabe7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3eab8c | 0x3eabbb | 12 |
| 1 | 0x3eabbc | 0x3eabd3 | 6 |
| 2 | 0x3eabd4 | 0x3eabd7 | 1 |
| 3 | 0x3eabd8 | 0x3eabe7 | 4 |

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
| parameter | fr | mpg123_handle * |
| parameter | bytes | typedef off_t int64_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3ea9e4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    stream_back_bytes["stream_back_bytes"]
    None_callee[""]
    stream_back_bytes --->|"indirect"| None_callee
    stream_skip_bytes_callee["stream_skip_bytes"]
    stream_back_bytes -->|"call"| stream_skip_bytes_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3eabb0` | Yes | No |  |
| `stream_skip_bytes` | `—` | `0x3ea9e4` | `0x3eabc4` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95d7b0` | — | — | DATA | No | Yes |
| `0x95d810` | — | — | DATA | No | Yes |
| `0x95d8d0` | — | — | DATA | No | Yes |
| `0x95d930` | — | — | DATA | No | Yes |
| `0x86c068` | — | — | INDIRECTION | No | Yes |
| `0x89cd10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | stream_back_bytes | — | WRITE | Yes | Yes |
