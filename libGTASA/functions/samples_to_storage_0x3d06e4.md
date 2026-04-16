# Function: `samples_to_storage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d06e4` |
| **Signature** | `off_t samples_to_storage(mpg123_handle * fr, off_t s)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x3d06e4` .. `0x3d0713` |

## Function Metadata

**Comment:**

format.c:409
DWARF DIE: 1ef88f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d06e4
 * Signature: off_t samples_to_storage(mpg123_handle * fr, off_t s)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: long | long
 */

/* format.c:409
   DWARF DIE: 1ef88f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

off_t samples_to_storage(mpg123_handle *fr,off_t s)

{
  long lVar1;
  
  if ((*(byte *)((long)&(fr->af).encoding + 1) >> 6 & 1) == 0) {
                    /* Begin: inline off_t INT123_samples_to_bytes(mpg123_handle * fr, off_t s) */
    lVar1 = (fr->af).encsize * s;
  }
  else {
    lVar1 = s << 2;
  }
  return lVar1 * (fr->af).channels;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d06e8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3d06e8` | **PTRSUB** | `(unique, 0x10000002, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d06e8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x10000002, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d06e8` | **INT_ADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x1, 8)` | Integer addition |
| 4 | `0x3d06e8` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 5 | `0x3d06e8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 6 | `0x3d06ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000001, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x3d06ec` | **CBRANCH** | `` | `(ram, 0x3d0700, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3d06ec` | **INT_RIGHT** | `(unique, 0x10000000, 1)` | `(unique, 0x4a300, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x3d06ec` | **INT_AND** | `(unique, 0x10000001, 1)` | `(unique, 0x10000000, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x3d06f4` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x3d06f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x3d06f4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3d06f4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000012, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3d06f8` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer multiplication |
| 15 | `0x3d06fc` | **BRANCH** | `` | `(ram, 0x3d0704, 1)` | Unconditional jump to target address |
| 16 | `0x3d0700` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Left bit shift |
| 17 | `0x3d0704` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3d0708` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x3d0708` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x3d0708` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3d0708` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3d070c` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 23 | `0x3d0710` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 40 | 44 | 4 |
| s | (register, 0x4008, 8) | ? | — | 19 | 31 | 12 |
| lVar1 | (register, 0x4040, 8) | ? | — | 28 | 37 | 9 |
| lVar1 | (register, 0x4040, 8) | ? | — | 19 | 37 | 18 |
| lVar1 | (register, 0x4040, 8) | ? | — | 31 | 37 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| s | typedef off_t int64_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fr | mpg123_handle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x3d0704 | INT_MULT@0x3d070c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d06e4 | — |
| block_1 | BlockNode | B1 | 0x3d0700 | — |
| block_2 | BlockNode | B2 | 0x3d06f0 | — |
| block_3 | BlockNode | B3 | 0x3d0704 | — |
| stmt_0 | StmtNode | load | 0x3d06e8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d06e8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000002, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d06e8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000002, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d06e8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d06e8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000032, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d06e8 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d06ec | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000001, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x3d06ec | 7 |
| expr_15 | ExprNode | None (ram, 0x3d0700, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d06ec | 8 |
| expr_17 | ExprNode | (unique, 0x10000000, 1) (unique, 0x4a300, 1), (const, 0x6, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d06ec | 9 |
| expr_19 | ExprNode | (unique, 0x10000001, 1) (unique, 0x10000000, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | load | 0x3d06f4 | 10 |
| expr_21 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d06f4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d06f4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d06f4 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000012, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d06f8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3d06fc | 15 |
| expr_31 | ExprNode | None (ram, 0x3d0704, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d0700 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0x2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d0704 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3d0708 | 18 |
| expr_37 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d0708 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d0708 | 20 |
| expr_41 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d0708 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d070c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | return | 0x3d0710 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d06e8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3d06e8 | (unique, 0x10000002, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000002, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 2 | 0x3d06e8 | (unique, 0x10000032, 8) = ptrsub((unique, 0x10000002, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000002, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3d06e8 | (unique, 0x1000005a, 8) = (unique, 0x10000052, 8) + (const, 0x1, 8) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x1, 8) | exact |
| 4 | 0x3d06e8 | (unique, 0x10000052, 8) = cast((unique, 0x10000032, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000032, 8) | inferred |
| 5 | 0x3d06e8 | (unique, 0xe300, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005a, 8) | inferred |
| 6 | 0x3d06ec | (unique, 0x30c00, 1) = int_equal((unique, 0x10000001, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000001, 1), (const, 0x0, 1) | inferred |
| 7 | 0x3d06ec | if ((unique, 0x30c00, 1)) goto (ram, 0x3d0700, 1) |  | (ram, 0x3d0700, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x3d06ec | (unique, 0x10000000, 1) = int_right((unique, 0x4a300, 1), (const, 0x6, 4)) | (unique, 0x10000000, 1) | (unique, 0x4a300, 1), (const, 0x6, 4) | inferred |
| 9 | 0x3d06ec | (unique, 0x10000001, 1) = int_and((unique, 0x10000000, 1), (const, 0x1, 1)) | (unique, 0x10000001, 1) | (unique, 0x10000000, 1), (const, 0x1, 1) | inferred |
| 10 | 0x3d06f4 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x3d06f4 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 12 | 0x3d06f4 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 13 | 0x3d06f4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000012, 8), (const, 0x4, 8) | inferred |
| 14 | 0x3d06f8 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x3d06fc | branch((ram, 0x3d0704, 1)) |  | (ram, 0x3d0704, 1) | inferred |
| 16 | 0x3d0700 | (register, 0x4040, 8) = int_left((register, 0x4008, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 17 | 0x3d0704 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x3d0708 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x3d0708 | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 20 | 0x3d0708 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 21 | 0x3d0708 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3d070c | (register, 0x4000, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 23 | 0x3d0710 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3d06e4\n0x3d06ec"]
    BB1["Block 1\n0x3d0700\n0x3d0700"]
    BB2["Block 2\n0x3d06f0\n0x3d06fc"]
    BB3["Block 3\n0x3d0704\n0x3d0710"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d06e4 | 0x3d06ec | 0 | 2 |
| 1 | 0x3d0700 | 0x3d0700 | 1 | 1 |
| 2 | 0x3d06f0 | 0x3d06fc | 1 | 1 |
| 3 | 0x3d0704 | 0x3d0710 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3d06e4\n0x3d06ef"]
    BB1["Block 1\n0x3d06f0\n0x3d06ff"]
    BB2["Block 2\n0x3d0700\n0x3d0703"]
    BB3["Block 3\n0x3d0704\n0x3d0713"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d06e4 | 0x3d06ef | 3 |
| 1 | 0x3d06f0 | 0x3d06ff | 4 |
| 2 | 0x3d0700 | 0x3d0703 | 1 |
| 3 | 0x3d0704 | 0x3d0713 | 4 |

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
| parameter | s | typedef off_t int64_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b918` | — | — | INDIRECTION | No | Yes |
| `0x89ae28` | — | — | DATA | No | Yes |
