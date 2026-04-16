# Function: `INT123_set_pointer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d20a8` |
| **Signature** | `void INT123_set_pointer(mpg123_handle * fr, long backstep)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x3d20a8` .. `0x3d2117` |

## Function Metadata

**Comment:**

parse.c:1027
DWARF DIE: 1f09ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d20a8
 * Signature: void INT123_set_pointer(mpg123_handle * fr, long backstep)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: long | long
 */

/* parse.c:1027
   DWARF DIE: 1f09ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void INT123_set_pointer(mpg123_handle *fr,long backstep)

{
  fr->wordpointer = fr->bsbuf + (fr->ssize - backstep);
  if (backstep != 0) {
    memcpy(fr->bsbuf + (fr->ssize - backstep),fr->bsbufold + (fr->fsizeold - backstep),backstep);
  }
  fr->bitindex = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d20c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3d20c0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb428, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d20c4` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3d20c4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x3d20c4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x951c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3d20d0` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (unique, 0x10000022, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x3d20d0` | **INT_SUB** | `(unique, 0x10000022, 8)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer subtraction |
| 7 | `0x3d20d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 8 | `0x3d20d8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3d20dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x3d20dc` | **CBRANCH** | `` | `(ram, 0x3d2104, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3d20e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x3d20e8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb430, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3d20ec` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x3d20ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x3d20ec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9518, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3d20fc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x10000042, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3d20fc` | **INT_SUB** | `(unique, 0x10000042, 8)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer subtraction |
| 18 | `0x3d2100` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (reg...` | Direct function call |
| 19 | `0x3d2108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x3d2108` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3d2114` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 138 | 145 | 7 |
| backstep | (register, 0x4008, 8) | ? | — | 46 | 144 | 98 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| backstep | long | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d20a8 | — |
| block_1 | BlockNode | B1 | 0x3d20e0 | — |
| block_2 | BlockNode | B2 | 0x3d2104 | — |
| stmt_0 | StmtNode | load | 0x3d20c0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d20c0 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb428, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3d20c4 | 2 |
| expr_5 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d20c4 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (unique, 0x4d100, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d20c4 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x951c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d20d0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (unique, 0x10000022, 8), (const,... | — | — |
| stmt_12 | StmtNode | assignment | 0x3d20d0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | store | 0x3d20d8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d20d8 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94b8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d20dc | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3d20dc | 10 |
| expr_21 | ExprNode | None (ram, 0x3d2104, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3d20e8 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d20e8 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb430, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3d20ec | 13 |
| expr_27 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d20ec | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (unique, 0x4d100, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d20ec | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9518, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d20fc | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x10000042, 8), (const, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x3d20fc | 17 |
| expr_35 | ExprNode | (unique, 0x10000042, 8) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | call | 0x3d2100 | 18 |
| expr_37 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (regist... | — | — |
| stmt_38 | StmtNode | store | 0x3d2108 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d2108 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94b0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x3d2114 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d20c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3d20c0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb428, 8) | inferred |
| 2 | 0x3d20c4 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3d20c4 | (register, 0x4050, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4050, 8) | (unique, 0x4d100, 4) | inferred |
| 4 | 0x3d20c4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x951c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x951c, 8) | inferred |
| 5 | 0x3d20d0 | (register, 0x4000, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000022, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (unique, 0x10000022, 8), (const, 0x1, 8) | inferred |
| 6 | 0x3d20d0 | (unique, 0x10000022, 8) = (register, 0x4050, 8) - (register, 0x4008, 8) | (unique, 0x10000022, 8) | (register, 0x4050, 8), (register, 0x4008, 8) | exact |
| 7 | 0x3d20d8 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 8 | 0x3d20d8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 9 | 0x3d20dc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3d20dc | if ((unique, 0x31600, 1)) goto (ram, 0x3d2104, 1) |  | (ram, 0x3d2104, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3d20e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x3d20e8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb430, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb430, 8) | inferred |
| 13 | 0x3d20ec | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x3d20ec | (register, 0x4050, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4050, 8) | (unique, 0x4d100, 4) | inferred |
| 15 | 0x3d20ec | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9518, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9518, 8) | inferred |
| 16 | 0x3d20fc | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000042, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x10000042, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3d20fc | (unique, 0x10000042, 8) = (register, 0x4050, 8) - (register, 0x4008, 8) | (unique, 0x10000042, 8) | (register, 0x4050, 8), (register, 0x4008, 8) | exact |
| 18 | 0x3d2100 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (register, 0x4008, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (r... | inferred |
| 19 | 0x3d2108 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 20 | 0x3d2108 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 21 | 0x3d2114 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3d20a8\n0x3d20dc"]
    BB1["Block 1\n0x3d20e0\n0x3d2100"]
    BB2["Block 2\n0x3d2104\n0x3d2114"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d20a8 | 0x3d20dc | 0 | 2 |
| 1 | 0x3d20e0 | 0x3d2100 | 1 | 1 |
| 2 | 0x3d2104 | 0x3d2114 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3d20a8\n0x3d20df"]
    BB1["Block 1\n0x3d20e0\n0x3d2103"]
    BB2["Block 2\n0x3d2104\n0x3d2117"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d20a8 | 0x3d20df | 14 |
| 1 | 0x3d20e0 | 0x3d2103 | 9 |
| 2 | 0x3d2104 | 0x3d2117 | 5 |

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
| parameter | backstep | long |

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
    INT123_set_pointer["INT123_set_pointer"]
    memcpy_callee["memcpy"]
    INT123_set_pointer -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3d2100` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ba40` | — | — | INDIRECTION | No | Yes |
| `0x89b250` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_set_pointer | — | WRITE | Yes | Yes |
