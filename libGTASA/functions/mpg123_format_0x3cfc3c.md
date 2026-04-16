# Function: `mpg123_format`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cfc3c` |
| **Signature** | `int mpg123_format(mpg123_handle * mh, long rate, int channels, int encodings)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x3cfc3c` .. `0x3cfc77` |

## Function Metadata

**Comment:**

format.c:345
DWARF DIE: 1ef5a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cfc3c
 * Signature: int mpg123_format(mpg123_handle * mh, long rate, int channels, int encodings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: mpg123_fmt @ 0x3cfc78 | (global)
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: long | long
 */

/* format.c:345
   DWARF DIE: 1ef5a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_format(mpg123_handle *mh,long rate,int channels,int encodings)

{
  int iVar1;
  
                    /* Unresolved local var: int r@[???] */
  if (mh != (mpg123_handle *)0x0) {
    iVar1 = mpg123_fmt(&mh->p,rate,channels,encodings);
    if (iVar1 == 0) {
      return 0;
    }
    mh->err = iVar1;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cfc4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3cfc4c` | **CBRANCH** | `` | `(ram, 0x3cfc68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3cfc54` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3cfc58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3cfc78, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 4 | `0x3cfc5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3cfc5c` | **CBRANCH** | `` | `(ram, 0x3cfc6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3cfc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 7 | `0x3cfc64` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3cfc74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x3cfc74` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 10 | `0x3cfc74` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x3cfc74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 28 | 37 | 9 |
| mh | (register, 0x4000, 8) | ? | — | 17 | 132 | 115 |
| rate | (register, 0x4008, 8) | ? | — | 28 | 28 | 0 |
| channels | (register, 0x4010, 4) | ? | — | 28 | 28 | 0 |
| encodings | (register, 0x4018, 4) | ? | — | 28 | 28 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| rate | long | 1 |
| channels | int | 1 |
| encodings | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cfc3c | — |
| block_1 | BlockNode | B1 | 0x3cfc50 | — |
| block_2 | BlockNode | B2 | 0x3cfc6c | — |
| block_3 | BlockNode | B3 | 0x3cfc60 | — |
| block_4 | BlockNode | B4 | 0x3cfc68 | — |
| stmt_0 | StmtNode | assignment | 0x3cfc4c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3cfc4c | 1 |
| expr_3 | ExprNode | None (ram, 0x3cfc68, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cfc54 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3cfc58 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x3cfc78, 8), (unique, 0x24100, 8), (register, 0x... | — | — |
| stmt_8 | StmtNode | assignment | 0x3cfc5c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3cfc5c | 5 |
| expr_11 | ExprNode | None (ram, 0x3cfc6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | store | 0x3cfc64 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cfc64 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_16 | StmtNode | return | 0x3cfc74 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cfc74 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cfc74 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | return | 0x3cfc74 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cfc4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3cfc4c | if ((unique, 0x31600, 1)) goto (ram, 0x3cfc68, 1) |  | (ram, 0x3cfc68, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3cfc54 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 3 | 0x3cfc58 | (register, 0x4000, 4) = (ram, 0x3cfc78, 8)((unique, 0x24100, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x3cfc78, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (r... | inferred |
| 4 | 0x3cfc5c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3cfc5c | if ((unique, 0x31500, 1)) goto (ram, 0x3cfc6c, 1) |  | (ram, 0x3cfc6c, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3cfc64 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 7 | 0x3cfc64 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 8 | 0x3cfc74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x3cfc74 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 10 | 0x3cfc74 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x3cfc74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3cfc3c\n0x3cfc4c"]
    BB1["Block 1\n0x3cfc50\n0x3cfc5c"]
    BB2["Block 2\n0x3cfc6c\n0x3cfc74"]
    BB3["Block 3\n0x3cfc60\n0x3cfc64"]
    BB4["Block 4\n0x3cfc68\n0x3cfc74"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cfc3c | 0x3cfc4c | 0 | 2 |
| 1 | 0x3cfc50 | 0x3cfc5c | 1 | 2 |
| 2 | 0x3cfc6c | 0x3cfc74 | 1 | 0 |
| 3 | 0x3cfc60 | 0x3cfc64 | 1 | 1 |
| 4 | 0x3cfc68 | 0x3cfc74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3cfc3c\n0x3cfc4f"]
    BB1["Block 1\n0x3cfc50\n0x3cfc5f"]
    BB2["Block 2\n0x3cfc60\n0x3cfc67"]
    BB3["Block 3\n0x3cfc68\n0x3cfc6b"]
    BB4["Block 4\n0x3cfc6c\n0x3cfc77"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cfc3c | 0x3cfc4f | 5 |
| 1 | 0x3cfc50 | 0x3cfc5f | 4 |
| 2 | 0x3cfc60 | 0x3cfc67 | 2 |
| 3 | 0x3cfc68 | 0x3cfc6b | 1 |
| 4 | 0x3cfc6c | 0x3cfc77 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | rate | long |
| parameter | channels | int |
| parameter | encodings | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cfc78, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_format["mpg123_format"]
    mpg123_fmt_callee["mpg123_fmt"]
    mpg123_format -->|"call"| mpg123_fmt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `mpg123_fmt` | `—` | `0x3cfc78` | `0x3cfc58` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b8f0` | — | — | INDIRECTION | No | Yes |
| `0x89ad98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mpg123_format | — | WRITE | Yes | Yes |
