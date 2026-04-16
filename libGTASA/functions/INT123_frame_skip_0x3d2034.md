# Function: `INT123_frame_skip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d2034` |
| **Signature** | `void INT123_frame_skip(mpg123_handle * fr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x3d2034` .. `0x3d20a7` |

## Function Metadata

**Comment:**

frame.c:880
DWARF DIE: 1f0978
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d2034
 * Signature: void INT123_frame_skip(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* frame.c:880
   DWARF DIE: 1f0978
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void INT123_frame_skip(mpg123_handle *fr)

{
  if (fr->lay == 3) {
                    /* Begin: inline void INT123_set_pointer(mpg123_handle * fr, long backstep) */
    fr->wordpointer = fr->bsbuf + (long)fr->ssize + -0x200;
    memcpy(fr->bsbuf + (long)fr->ssize + -0x200,fr->bsbufold + (long)fr->fsizeold + -0x200,0x200);
    fr->bitindex = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d2048` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3d2048` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d204c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 3 | `0x3d2050` | **CBRANCH** | `` | `(ram, 0x3d209c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3d205c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3d205c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb428, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3d2060` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x3d2060` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x3d2060` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x951c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3d2074` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000036, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3d2074` | **INT_ADD** | `(unique, 0x10000036, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffe00, 8)` | Integer addition |
| 11 | `0x3d2078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 12 | `0x3d2078` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3d207c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x3d207c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb430, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3d2080` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x3d2080` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x3d2080` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9518, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3d208c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (unique, 0x10000056, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x3d208c` | **INT_ADD** | `(unique, 0x10000056, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffe00, 8)` | Integer addition |
| 20 | `0x3d2090` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 21 | `0x3d2098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x3d2098` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3d20a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 166 | 174 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 7

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d2034 | — |
| block_1 | BlockNode | B1 | 0x3d2054 | — |
| block_2 | BlockNode | B2 | 0x3d209c | — |
| stmt_0 | StmtNode | load | 0x3d2048 | 0 |
| expr_1 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d2048 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d204c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3d2050 | 3 |
| expr_7 | ExprNode | None (ram, 0x3d209c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3d205c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d205c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb428, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3d2060 | 6 |
| expr_13 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d2060 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d2060 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x951c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d2074 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000036, 8), (const,... | — | — |
| stmt_20 | StmtNode | assignment | 0x3d2074 | 10 |
| expr_21 | ExprNode | (unique, 0x10000036, 8) (register, 0x4048, 8), (const, 0xfffffffffffffe00, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3d2078 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d2078 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94b8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3d207c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d207c | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb430, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3d2080 | 15 |
| expr_31 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d2080 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d2080 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9518, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d208c | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (unique, 0x10000056, 8), (const,... | — | — |
| stmt_38 | StmtNode | assignment | 0x3d208c | 19 |
| expr_39 | ExprNode | (unique, 0x10000056, 8) (register, 0x4048, 8), (const, 0xfffffffffffffe00, 8) | — | — |
| stmt_40 | StmtNode | call | 0x3d2090 | 20 |
| expr_41 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_42 | StmtNode | store | 0x3d2098 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d2098 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94b0, 8) | — | — |
| stmt_46 | StmtNode | return | 0x3d20a4 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d2048 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3d2048 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 2 | 0x3d204c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 3 | 0x3d2050 | if ((register, 0x108, 1)) goto (ram, 0x3d209c, 1) |  | (ram, 0x3d209c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3d205c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3d205c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb428, 8) | inferred |
| 6 | 0x3d2060 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x3d2060 | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 8 | 0x3d2060 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x951c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x951c, 8) | inferred |
| 9 | 0x3d2074 | (register, 0x4000, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000036, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000036, 8), (const, 0x1, 8) | inferred |
| 10 | 0x3d2074 | (unique, 0x10000036, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffe00, 8) | (unique, 0x10000036, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffe00, 8) | exact |
| 11 | 0x3d2078 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 12 | 0x3d2078 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 13 | 0x3d207c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x3d207c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb430, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb430, 8) | inferred |
| 15 | 0x3d2080 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x3d2080 | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 17 | 0x3d2080 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9518, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9518, 8) | inferred |
| 18 | 0x3d208c | (register, 0x4008, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000056, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (unique, 0x10000056, 8), (const, 0x1, 8) | inferred |
| 19 | 0x3d208c | (unique, 0x10000056, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffe00, 8) | (unique, 0x10000056, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffe00, 8) | exact |
| 20 | 0x3d2090 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x200, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 21 | 0x3d2098 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 22 | 0x3d2098 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 23 | 0x3d20a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3d2034\n0x3d2050"]
    BB1["Block 1\n0x3d2054\n0x3d2098"]
    BB2["Block 2\n0x3d209c\n0x3d20a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d2034 | 0x3d2050 | 0 | 2 |
| 1 | 0x3d2054 | 0x3d2098 | 1 | 1 |
| 2 | 0x3d209c | 0x3d20a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3d2034\n0x3d2053"]
    BB1["Block 1\n0x3d2054\n0x3d209b"]
    BB2["Block 2\n0x3d209c\n0x3d20a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d2034 | 0x3d2053 | 8 |
| 1 | 0x3d2054 | 0x3d209b | 18 |
| 2 | 0x3d209c | 0x3d20a7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    INT123_frame_skip["INT123_frame_skip"]
    memcpy_callee["memcpy"]
    INT123_frame_skip -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3d2090` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ba38` | — | — | INDIRECTION | No | Yes |
| `0x89b230` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_frame_skip | — | WRITE | Yes | Yes |
