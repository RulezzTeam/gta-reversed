# Function: `inflateSyncPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b4020` |
| **Signature** | `int inflateSyncPoint(z_streamp.conflict1 z)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x3b4020` .. `0x3b403f` |

## Function Metadata

**Comment:**

inflate.c:360
DWARF DIE: 198551
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b4020
 * Signature: int inflateSyncPoint(z_streamp.conflict1 z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflate_blocks_sync_point @ 0x31a600 | (global)
 * TYPE: typedef z_streamp.conflict1 z_stream.conflict1 * | typedef z_streamp.conflict1 z_stream.conflict1
 * TYPE: int | int
 * TYPE: inflate_blocks_statef * | inflate_blocks_statef
 */

/* inflate.c:360
   DWARF DIE: 198551
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int inflateSyncPoint(z_streamp_conflict1 z)

{
  int iVar1;
  inflate_blocks_statef *s;
  
  if (((z != (z_streamp_conflict1)0x0) && (z->state != (internal_state_conflict1 *)0x0)) &&
     (s = (inflate_blocks_statef *)z->state->blocks, s != (inflate_blocks_statef *)0x0)) {
    iVar1 = inflate_blocks_sync_point(s);
    return iVar1;
  }
  return -2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b4020` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3b4020` | **CBRANCH** | `` | `(ram, 0x3b4038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3b4024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3b4024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b4028` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3b4028` | **CBRANCH** | `` | `(ram, 0x3b4038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3b402c` | **LOAD** | `(unique, 0x1000001c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3b402c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3b402c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 9 | `0x3b4030` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x3b4030` | **CBRANCH** | `` | `(ram, 0x3b4038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3b4034` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a600, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x3b4034` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x3b4034` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 14 | `0x3b403c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x3b403c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| z | (register, 0x4000, 8) | ? | — | 0 | 36 | 36 |
| iVar1 | (register, 0x4000, 4) | ? | — | 10 | 23 | 13 |
| s | (register, 0x4000, 8) | ? | — | 8 | 38 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| z | typedef z_streamp.conflict1 z_stream.conflict1 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b4020 | — |
| block_1 | BlockNode | B1 | 0x3b4024 | — |
| block_2 | BlockNode | B2 | 0x3b402c | — |
| block_3 | BlockNode | B3 | 0x3b4038 | — |
| block_4 | BlockNode | B4 | 0x3b4034 | — |
| stmt_0 | StmtNode | assignment | 0x3b4020 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3b4020 | 1 |
| expr_3 | ExprNode | None (ram, 0x3b4038, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3b4024 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b4024 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b4028 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3b4028 | 5 |
| expr_11 | ExprNode | None (ram, 0x3b4038, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3b402c | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b402c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b402c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b4030 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3b4030 | 10 |
| expr_21 | ExprNode | None (ram, 0x3b4038, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x3b4034 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x31a600, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x3b4034 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b4034 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | return | 0x3b403c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b403c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b4020 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3b4020 | if ((unique, 0x31600, 1)) goto (ram, 0x3b4038, 1) |  | (ram, 0x3b4038, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3b4024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3b4024 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x3b4028 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3b4028 | if ((unique, 0x31600, 1)) goto (ram, 0x3b4038, 1) |  | (ram, 0x3b4038, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3b402c | (unique, 0x1000001c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000001c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3b402c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 8 | 0x3b402c | (register, 0x4000, 8) = cast((unique, 0x1000001c, 8)) | (register, 0x4000, 8) | (unique, 0x1000001c, 8) | inferred |
| 9 | 0x3b4030 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3b4030 | if ((unique, 0x31600, 1)) goto (ram, 0x3b4038, 1) |  | (ram, 0x3b4038, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3b4034 | (register, 0x4000, 4) = (ram, 0x31a600, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31a600, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x3b4034 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x3b4034 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 14 | 0x3b403c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x3b403c | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3b4020\n0x3b4020"]
    BB1["Block 1\n0x3b4024\n0x3b4028"]
    BB2["Block 2\n0x3b402c\n0x3b4030"]
    BB3["Block 3\n0x3b4038\n0x3b403c"]
    BB4["Block 4\n0x3b4034\n0x3b4034"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b4020 | 0x3b4020 | 0 | 2 |
| 1 | 0x3b4024 | 0x3b4028 | 1 | 2 |
| 2 | 0x3b402c | 0x3b4030 | 1 | 2 |
| 3 | 0x3b4038 | 0x3b403c | 3 | 0 |
| 4 | 0x3b4034 | 0x3b4034 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3b4020\n0x3b4023"]
    BB1["Block 1\n0x3b4024\n0x3b402b"]
    BB2["Block 2\n0x3b402c\n0x3b4033"]
    BB3["Block 3\n0x3b4034\n0x3b4037"]
    BB4["Block 4\n0x3b4038\n0x3b403f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b4020 | 0x3b4023 | 1 |
| 1 | 0x3b4024 | 0x3b402b | 2 |
| 2 | 0x3b402c | 0x3b4033 | 2 |
| 3 | 0x3b4034 | 0x3b4037 | 1 |
| 4 | 0x3b4038 | 0x3b403f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | z | typedef z_streamp.conflict1 z_stream.... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a600, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflateSyncPoint["inflateSyncPoint"]
    inflate_blocks_sync_point_callee["inflate_blocks_sync_point"]
    inflateSyncPoint -->|"call"| inflate_blocks_sync_point_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflate_blocks_sync_point` | `—` | `0x31a600` | `0x3b4034` | No | Yes | inflate_blocks_sync_point |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ab00` | — | — | INDIRECTION | No | Yes |
| `0x8976c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3b4038` | inflateSyncPoint | inflateSyncPoint | — | CONDITIONAL_JUMP | No | Yes |
