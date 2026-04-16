# Function: `mpg123_getparam`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dbda4` |
| **Signature** | `int mpg123_getparam(mpg123_handle * mh, mpg123_parms key, long * val, double * fval)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x3dbda4` .. `0x3dbddf` |

## Function Metadata

**Comment:**

libmpg123.c:296
DWARF DIE: 1f3fcb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dbda4
 * Signature: int mpg123_getparam(mpg123_handle * mh, mpg123_parms key, long * val, double * fval)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: mpg123_getpar @ 0x3dbde0 | (global)
 * TYPE: long * | long
 * TYPE: double * | double
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: mpg123_parms | mpg123_parms
 */

/* libmpg123.c:296
   DWARF DIE: 1f3fcb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_getparam(mpg123_handle *mh,mpg123_parms key,long *val,double *fval)

{
  int iVar1;
  
                    /* Unresolved local var: int r@[???] */
  if (mh != (mpg123_handle *)0x0) {
    iVar1 = mpg123_getpar(&mh->p,key,val,fval);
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
| 0 | `0x3dbdb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3dbdb4` | **CBRANCH** | `` | `(ram, 0x3dbdd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3dbdbc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3dbdc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3dbde0, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (reg...` | Direct function call |
| 4 | `0x3dbdc4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3dbdc4` | **CBRANCH** | `` | `(ram, 0x3dbdd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3dbdcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 7 | `0x3dbdcc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3dbddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x3dbddc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 10 | `0x3dbddc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x3dbddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| val | (register, 0x4010, 8) | ? | — | 28 | 28 | 0 |
| fval | (register, 0x4018, 8) | ? | — | 28 | 28 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 28 | 37 | 9 |
| mh | (register, 0x4000, 8) | ? | — | 17 | 128 | 111 |
| key | (register, 0x4008, 4) | ? | — | 28 | 28 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| val | long * | 1 |
| fval | double * | 1 |
| mh | mpg123_handle * | 1 |
| key | mpg123_parms | 1 |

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
| block_0 | BlockNode | B0 | 0x3dbda4 | — |
| block_1 | BlockNode | B1 | 0x3dbdb8 | — |
| block_2 | BlockNode | B2 | 0x3dbdd4 | — |
| block_3 | BlockNode | B3 | 0x3dbdc8 | — |
| block_4 | BlockNode | B4 | 0x3dbdd0 | — |
| stmt_0 | StmtNode | assignment | 0x3dbdb4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3dbdb4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3dbdd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3dbdbc | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3dbdc0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x3dbde0, 8), (unique, 0x24100, 8), (register, 0x... | — | — |
| stmt_8 | StmtNode | assignment | 0x3dbdc4 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3dbdc4 | 5 |
| expr_11 | ExprNode | None (ram, 0x3dbdd4, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | store | 0x3dbdcc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3dbdcc | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_16 | StmtNode | return | 0x3dbddc | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3dbddc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3dbddc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | return | 0x3dbddc | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dbdb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3dbdb4 | if ((unique, 0x31600, 1)) goto (ram, 0x3dbdd0, 1) |  | (ram, 0x3dbdd0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3dbdbc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 3 | 0x3dbdc0 | (register, 0x4000, 4) = (ram, 0x3dbde0, 8)((unique, 0x24100, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x3dbde0, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (r... | inferred |
| 4 | 0x3dbdc4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3dbdc4 | if ((unique, 0x31500, 1)) goto (ram, 0x3dbdd4, 1) |  | (ram, 0x3dbdd4, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3dbdcc | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 7 | 0x3dbdcc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 8 | 0x3dbddc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x3dbddc | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 10 | 0x3dbddc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x3dbddc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3dbda4\n0x3dbdb4"]
    BB1["Block 1\n0x3dbdb8\n0x3dbdc4"]
    BB2["Block 2\n0x3dbdd4\n0x3dbddc"]
    BB3["Block 3\n0x3dbdc8\n0x3dbdcc"]
    BB4["Block 4\n0x3dbdd0\n0x3dbddc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dbda4 | 0x3dbdb4 | 0 | 2 |
| 1 | 0x3dbdb8 | 0x3dbdc4 | 1 | 2 |
| 2 | 0x3dbdd4 | 0x3dbddc | 1 | 0 |
| 3 | 0x3dbdc8 | 0x3dbdcc | 1 | 1 |
| 4 | 0x3dbdd0 | 0x3dbddc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3dbda4\n0x3dbdb7"]
    BB1["Block 1\n0x3dbdb8\n0x3dbdc7"]
    BB2["Block 2\n0x3dbdc8\n0x3dbdcf"]
    BB3["Block 3\n0x3dbdd0\n0x3dbdd3"]
    BB4["Block 4\n0x3dbdd4\n0x3dbddf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dbda4 | 0x3dbdb7 | 5 |
| 1 | 0x3dbdb8 | 0x3dbdc7 | 4 |
| 2 | 0x3dbdc8 | 0x3dbdcf | 2 |
| 3 | 0x3dbdd0 | 0x3dbdd3 | 1 |
| 4 | 0x3dbdd4 | 0x3dbddf | 3 |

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
| parameter | val | long * |
| parameter | fval | double * |
| parameter | mh | mpg123_handle * |
| parameter | key | mpg123_parms |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3dbde0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_getparam["mpg123_getparam"]
    mpg123_getpar_callee["mpg123_getpar"]
    mpg123_getparam -->|"call"| mpg123_getpar_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `mpg123_getpar` | `—` | `0x3dbde0` | `0x3dbdc0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bba0` | — | — | INDIRECTION | No | Yes |
| `0x89b878` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mpg123_getparam | — | WRITE | Yes | Yes |
