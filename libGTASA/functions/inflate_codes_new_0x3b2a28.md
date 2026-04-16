# Function: `inflate_codes_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b2a28` |
| **Signature** | `inflate_codes_statef.conflict * inflate_codes_new(uInt bl, uInt bd, inflate_huft * tl, inflate_huft * td, z_streamp.conflict z)` |
| **Return Type** | `inflate_codes_statef.conflict *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x3b2a28` .. `0x3b2a83` |

## Function Metadata

**Comment:**

infcodes.c:59
DWARF DIE: 19766e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b2a28
 * Signature: inflate_codes_statef.conflict * inflate_codes_new(uInt bl, uInt bd, inflate_huft * tl, inflate_huft * td, z_streamp.conflict z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: inflate_huft * | inflate_huft
 * TYPE: typedef z_streamp.conflict z_stream * | typedef z_streamp.conflict z_stream
 * TYPE: inflate_codes_statef.conflict * | inflate_codes_statef.conflict
 */

/* infcodes.c:59
   DWARF DIE: 19766e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

inflate_codes_statef_conflict *
inflate_codes_new(uInt bl,uInt bd,inflate_huft *tl,inflate_huft *td,z_streamp_conflict z)

{
  inflate_codes_statef_conflict *piVar1;
  
                    /* Unresolved local var: inflate_codes_statef.conflict * c@[???] */
  piVar1 = (*z->zalloc)(z->opaque,1,0x30);
  if (piVar1 != (inflate_codes_statef_conflict *)0x0) {
    piVar1->mode = START;
    piVar1->lbits = (Byte)bl;
    piVar1->dbits = (Byte)bd;
    piVar1->ltree = tl;
    piVar1->dtree = td;
  }
  return piVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b2a38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3b2a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b2a3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3b2a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b2a5c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 4), (const...` | Indirect (virtual/computed) function call |
| 5 | `0x3b2a60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3b2a60` | **CBRANCH** | `` | `(ram, 0x3b2a74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3b2a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x3b2a64` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b2a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 10 | `0x3b2a68` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x3b2a68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3b2a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 13 | `0x3b2a6c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x3b2a6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3b2a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 8)` | Store value to memory address |
| 16 | `0x3b2a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4018, 8)` | Store value to memory address |
| 17 | `0x3b2a70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3b2a70` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3b2a80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bl | (register, 0x4000, 4) | ? | — | 90 | 90 | 0 |
| bd | (register, 0x4008, 4) | ? | — | 91 | 91 | 0 |
| tl | (register, 0x4010, 8) | ? | — | 55 | 55 | 0 |
| td | (register, 0x4018, 8) | ? | — | 57 | 57 | 0 |
| z | (register, 0x4020, 8) | ? | — | 122 | 123 | 1 |
| piVar1 | (register, 0x4000, 8) | ? | — | 40 | 128 | 88 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bl | typedef uInt uint | 1 |
| bd | typedef uInt uint | 1 |
| tl | inflate_huft * | 1 |
| td | inflate_huft * | 1 |
| z | typedef z_streamp.conflict z_stream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| piVar1 | inflate_codes_statef.conflict * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b2a28 | — |
| block_1 | BlockNode | B1 | 0x3b2a64 | — |
| block_2 | BlockNode | B2 | 0x3b2a74 | — |
| stmt_0 | StmtNode | load | 0x3b2a38 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b2a38 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4020, 8), (const, 0x50, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3b2a3c | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b2a3c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4020, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3b2a5c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x3b2a60 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3b2a60 | 6 |
| expr_13 | ExprNode | None (ram, 0x3b2a74, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | store | 0x3b2a64 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b2a64 | 8 |
| expr_17 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3b2a68 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b2a68 | 10 |
| expr_21 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b2a68 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | store | 0x3b2a6c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b2a6c | 13 |
| expr_27 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b2a6c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3b2a70 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3b2a70 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4018, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b2a70 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b2a70 | 18 |
| expr_37 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | return | 0x3b2a80 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b2a38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3b2a38 | (unique, 0xc200, 8) = ptrsub((register, 0x4020, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4020, 8), (const, 0x50, 8) | inferred |
| 2 | 0x3b2a3c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3b2a3c | (unique, 0xc200, 8) = ptrsub((register, 0x4020, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4020, 8), (const, 0x40, 8) | inferred |
| 4 | 0x3b2a5c | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4040, 8), (const, 0x1, 4), (const, 0x30, 4)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 4), (con... | inferred |
| 5 | 0x3b2a60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3b2a60 | if ((unique, 0x31600, 1)) goto (ram, 0x3b2a74, 1) |  | (ram, 0x3b2a74, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3b2a64 | *((unique, 0x10000022, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 4) | exact |
| 8 | 0x3b2a64 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3b2a68 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 10 | 0x3b2a68 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3b2a68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x3b2a6c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 13 | 0x3b2a6c | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3b2a6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 15 | 0x3b2a70 | *((unique, 0xef00, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 8) | exact |
| 16 | 0x3b2a70 | *((unique, 0x74100, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4018, 8) | exact |
| 17 | 0x3b2a70 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x3b2a70 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x3b2a80 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3b2a28\n0x3b2a60"]
    BB1["Block 1\n0x3b2a64\n0x3b2a70"]
    BB2["Block 2\n0x3b2a74\n0x3b2a80"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b2a28 | 0x3b2a60 | 0 | 2 |
| 1 | 0x3b2a64 | 0x3b2a70 | 1 | 1 |
| 2 | 0x3b2a74 | 0x3b2a80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3b2a28\n0x3b2a63"]
    BB1["Block 1\n0x3b2a64\n0x3b2a73"]
    BB2["Block 2\n0x3b2a74\n0x3b2a83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b2a28 | 0x3b2a63 | 15 |
| 1 | 0x3b2a64 | 0x3b2a73 | 4 |
| 2 | 0x3b2a74 | 0x3b2a83 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bl | typedef uInt uint |
| parameter | bd | typedef uInt uint |
| parameter | tl | inflate_huft * |
| parameter | td | inflate_huft * |
| parameter | z | typedef z_streamp.conflict z_stream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x10000022, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflate_codes_new["inflate_codes_new"]
    inflate_codes_new_caller["inflate_codes_new"]
    inflate_codes_new_caller --> inflate_codes_new
    None_callee[""]
    inflate_codes_new --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflate_codes_new` | `—` | `0x32ea50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3b2a5c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9485d8` | — | — | DATA | No | Yes |
| `0x32ea5c` | inflate_codes_new | — | COMPUTED_CALL | Yes | Yes |
| `0x86aaa8` | — | — | INDIRECTION | No | Yes |
| `0x897538` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | inflate_codes_new | — | WRITE | Yes | Yes |
