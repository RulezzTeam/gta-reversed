# Function: `INT123_fi_exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d4454` |
| **Signature** | `void INT123_fi_exit(frame_index * fi)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x3d4454` .. `0x3d4493` |

## Function Metadata

**Comment:**

index.c:51
DWARF DIE: 1f1c30
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d4454
 * Signature: void INT123_fi_exit(frame_index * fi)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: frame_index * | frame_index
 */

/* index.c:51
   DWARF DIE: 1f1c30
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void INT123_fi_exit(frame_index *fi)

{
  if ((fi->size != 0) && (fi->data != (off_t *)0x0)) {
    free(fi->data);
  }
                    /* Begin: inline void INT123_fi_init(frame_index * fi) */
  fi->data = (off_t *)0x0;
  fi->step = 1;
  fi->size = 0;
  fi->next = 0;
  fi->grow_size = 0;
  fi->fill = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d4464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3d4464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d4468` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3d4468` | **CBRANCH** | `` | `(ram, 0x3d4478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3d446c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 5 | `0x3d446c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3d4470` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3d4470` | **CBRANCH** | `` | `(ram, 0x3d4478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3d4474` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x3d4480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x3d4480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x1, 8)` | Store value to memory address |
| 11 | `0x3d4480` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3d4480` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3d4484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x3d4484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x3d4484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x3d4484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x3d4484` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3d4484` | **PTRSUB** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3d4484` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3d4484` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3d4490` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fi | (register, 0x4000, 8) | ? | — | 96 | 103 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fi | frame_index * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 8

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d4454 | — |
| block_1 | BlockNode | B1 | 0x3d446c | — |
| block_2 | BlockNode | B2 | 0x3d4474 | — |
| block_3 | BlockNode | B3 | 0x3d4478 | — |
| stmt_0 | StmtNode | load | 0x3d4464 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d4464 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d4468 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3d4468 | 3 |
| expr_7 | ExprNode | None (ram, 0x3d4478, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3d446c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d446c | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d4470 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3d4470 | 7 |
| expr_15 | ExprNode | None (ram, 0x3d4478, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x3d4474 | 8 |
| expr_17 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3d4480 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3d4480 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d4480 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d4480 | 12 |
| expr_25 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3d4484 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3d4484 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3d4484 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3d4484 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d4484 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d4484 | 18 |
| expr_37 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d4484 | 19 |
| expr_39 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d4484 | 20 |
| expr_41 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | return | 0x3d4490 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d4464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3d4464 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x3d4468 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3d4468 | if ((unique, 0x31600, 1)) goto (ram, 0x3d4478, 1) |  | (ram, 0x3d4478, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3d446c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 5 | 0x3d446c | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3d4470 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3d4470 | if ((unique, 0x31600, 1)) goto (ram, 0x3d4478, 1) |  | (ram, 0x3d4478, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3d4474 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x3d4480 | *((unique, 0x1000002b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002b, 8), (const, 0x0, 8) | exact |
| 10 | 0x3d4480 | *((unique, 0x74100, 8)) = (const, 0x1, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x1, 8) | exact |
| 11 | 0x3d4480 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3d4480 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x3d4484 | *((unique, 0x10000009, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | exact |
| 14 | 0x3d4484 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 15 | 0x3d4484 | *((unique, 0x10000011, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | exact |
| 16 | 0x3d4484 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 17 | 0x3d4484 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x3d4484 | (unique, 0x282300, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x3d4484 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x3d4484 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 21 | 0x3d4490 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3d4454\n0x3d4468"]
    BB1["Block 1\n0x3d446c\n0x3d4470"]
    BB2["Block 2\n0x3d4474\n0x3d4474"]
    BB3["Block 3\n0x3d4478\n0x3d4490"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d4454 | 0x3d4468 | 0 | 2 |
| 1 | 0x3d446c | 0x3d4470 | 1 | 2 |
| 2 | 0x3d4474 | 0x3d4474 | 1 | 1 |
| 3 | 0x3d4478 | 0x3d4490 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3d4454\n0x3d446b"]
    BB1["Block 1\n0x3d446c\n0x3d4473"]
    BB2["Block 2\n0x3d4474\n0x3d4477"]
    BB3["Block 3\n0x3d4478\n0x3d4493"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d4454 | 0x3d446b | 6 |
| 1 | 0x3d446c | 0x3d4473 | 2 |
| 2 | 0x3d4474 | 0x3d4477 | 1 |
| 3 | 0x3d4478 | 0x3d4493 | 7 |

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
| parameter | fi | frame_index * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x1000002b, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000009, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    INT123_fi_exit["INT123_fi_exit"]
    free_callee["free"]
    INT123_fi_exit -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d4474` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bab8` | — | — | INDIRECTION | No | Yes |
| `0x89b458` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_fi_exit | — | WRITE | Yes | Yes |
