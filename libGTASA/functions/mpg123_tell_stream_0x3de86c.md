# Function: `mpg123_tell_stream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3de86c` |
| **Signature** | `off_t mpg123_tell_stream(mpg123_handle * mh)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x3de86c` .. `0x3de887` |

## Function Metadata

**Comment:**

libmpg123.c:1066
DWARF DIE: 1f5925
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3de86c
 * Signature: off_t mpg123_tell_stream(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* libmpg123.c:1066
   DWARF DIE: 1f5925
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

off_t mpg123_tell_stream(mpg123_handle *mh)

{
  off_t oVar1;
  
  if (mh != (mpg123_handle *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x003de87c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    oVar1 = (*mh->rd->tell)(mh);
    return oVar1;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3de86c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3de86c` | **CBRANCH** | `` | `(ram, 0x3de880, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3de874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3de874` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3de878` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3de878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3de87c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x3de87c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x3de880` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 9 | `0x3de884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| oVar1 | (register, 0x4000, 8) | ? | — | 11 | 15 | 4 |
| mh | (register, 0x4000, 8) | ? | — | 0 | 22 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| oVar1 | typedef off_t int64_t | (register, 0x4000, 8) |
| mh | mpg123_handle * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3de86c | — |
| block_1 | BlockNode | B1 | 0x3de880 | — |
| block_2 | BlockNode | B2 | 0x3de870 | — |
| stmt_0 | StmtNode | assignment | 0x3de86c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3de86c | 1 |
| expr_3 | ExprNode | None (ram, 0x3de880, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3de874 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3de874 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3de878 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3de878 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3de87c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | return | 0x3de87c | 7 |
| expr_15 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3de880 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_18 | StmtNode | return | 0x3de884 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3de86c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3de86c | if ((unique, 0x31600, 1)) goto (ram, 0x3de880, 1) |  | (ram, 0x3de880, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3de874 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3de874 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 4 | 0x3de878 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3de878 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 6 | 0x3de87c | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x3de87c | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 8 | 0x3de880 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 9 | 0x3de884 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3de86c\n0x3de86c"]
    BB1["Block 1\n0x3de880\n0x3de884"]
    BB2["Block 2\n0x3de870\n0x3de87c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3de86c | 0x3de86c | 0 | 2 |
| 1 | 0x3de880 | 0x3de884 | 1 | 0 |
| 2 | 0x3de870 | 0x3de87c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3de86c\n0x3de86f"]
    BB1["Block 1\n0x3de870\n0x3de87f"]
    BB2["Block 2\n0x3de880\n0x3de887"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3de86c | 0x3de86f | 1 |
| 1 | 0x3de870 | 0x3de87f | 4 |
| 2 | 0x3de880 | 0x3de887 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_tell_stream["mpg123_tell_stream"]
    None_callee[""]
    mpg123_tell_stream --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3de87c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bcb0` | — | — | INDIRECTION | No | Yes |
| `0x89bd00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3de880` | mpg123_tell_stream | mpg123_tell_stream | — | CONDITIONAL_JUMP | No | Yes |
