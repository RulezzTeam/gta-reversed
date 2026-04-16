# Function: `charIsSeparator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x431af8` |
| **Signature** | `bool charIsSeparator(char c)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x431af8` .. `0x431b63` |

## Function Metadata

**Comment:**

nv_syscaps.cpp:69
DWARF DIE: 24db0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x431af8
 * Signature: bool charIsSeparator(char c)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char | char
 */

/* nv_syscaps.cpp:69
   DWARF DIE: 24db0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool charIsSeparator(char c)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  return ((((separators[0] == c || separators[1] == c) || separators[2] == c) || separators[3] == c)
         || separators[4] == c) || separators[5] == c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x431b14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce0, 1), (register, 0x4000, 1)` | Integer equality comparison (==) |
| 1 | `0x431b1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce1, 1), (register, 0x4000, 1)` | Integer equality comparison (==) |
| 2 | `0x431b24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce2, 1), (register, 0x4000, 1)` | Integer equality comparison (==) |
| 3 | `0x431b30` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 4 | `0x431b38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce3, 1), (register, 0x4000, 1)` | Integer equality comparison (==) |
| 5 | `0x431b3c` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 6 | `0x431b44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce4, 1), (register, 0x4000, 1)` | Integer equality comparison (==) |
| 7 | `0x431b48` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 8 | `0x431b50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce5, 1), (register, 0x4000, 1)` | Integer equality comparison (==) |
| 9 | `0x431b54` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 10 | `0x431b5c` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 11 | `0x431b60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x431b60` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a100, 1)` | Direct copy/assignment of a value |
| 13 | `0x431b60` | **COPY** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1)` | Direct copy/assignment of a value |
| 14 | `0x431b60` | **COPY** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1)` | Direct copy/assignment of a value |
| 15 | `0x431b60` | **COPY** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1)` | Direct copy/assignment of a value |
| 16 | `0x431b60` | **COPY** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1)` | Direct copy/assignment of a value |
| 17 | `0x431b60` | **COPY** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1)` | Direct copy/assignment of a value |
| 18 | `0x431b60` | **COPY** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| c | (register, 0x4000, 1) | ? | — | 21 | 83 | 62 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| c | char | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| c | char | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x431af8 | — |
| stmt_0 | StmtNode | assignment | 0x431b14 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x95dce0, 1), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x431b1c | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0x95dce1, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x431b24 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0x95dce2, 1), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x431b30 | 3 |
| expr_7 | ExprNode | (unique, 0x5a100, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x431b38 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0x95dce3, 1), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x431b3c | 5 |
| expr_11 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x431b44 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0x95dce4, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x431b48 | 7 |
| expr_15 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x431b50 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0x95dce5, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x431b54 | 9 |
| expr_19 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x431b5c | 10 |
| expr_21 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | return | 0x431b60 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x431b60 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (unique, 0x5a100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x431b60 | 13 |
| expr_27 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x431b60 | 14 |
| expr_29 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x431b60 | 15 |
| expr_31 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x431b60 | 16 |
| expr_33 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x431b60 | 17 |
| expr_35 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x431b60 | 18 |
| expr_37 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x431b14 | (register, 0x108, 1) = int_equal((ram, 0x95dce0, 1), (register, 0x4000, 1)) | (register, 0x108, 1) | (ram, 0x95dce0, 1), (register, 0x4000, 1) | inferred |
| 1 | 0x431b1c | (register, 0x108, 1) = int_equal((ram, 0x95dce1, 1), (register, 0x4000, 1)) | (register, 0x108, 1) | (ram, 0x95dce1, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x431b24 | (register, 0x108, 1) = int_equal((ram, 0x95dce2, 1), (register, 0x4000, 1)) | (register, 0x108, 1) | (ram, 0x95dce2, 1), (register, 0x4000, 1) | inferred |
| 3 | 0x431b30 | (unique, 0x5a100, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 4 | 0x431b38 | (register, 0x108, 1) = int_equal((ram, 0x95dce3, 1), (register, 0x4000, 1)) | (register, 0x108, 1) | (ram, 0x95dce3, 1), (register, 0x4000, 1) | inferred |
| 5 | 0x431b3c | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 6 | 0x431b44 | (register, 0x108, 1) = int_equal((ram, 0x95dce4, 1), (register, 0x4000, 1)) | (register, 0x108, 1) | (ram, 0x95dce4, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x431b48 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 8 | 0x431b50 | (register, 0x108, 1) = int_equal((ram, 0x95dce5, 1), (register, 0x4000, 1)) | (register, 0x108, 1) | (ram, 0x95dce5, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x431b54 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 10 | 0x431b5c | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 11 | 0x431b60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x431b60 | (register, 0x4000, 1) = copy((unique, 0x5a100, 1)) | (register, 0x4000, 1) | (unique, 0x5a100, 1) | inferred |
| 13 | 0x431b60 | (ram, 0x95dce0, 1) = copy((ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1) | inferred |
| 14 | 0x431b60 | (ram, 0x95dce1, 1) = copy((ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1) | inferred |
| 15 | 0x431b60 | (ram, 0x95dce2, 1) = copy((ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1) | inferred |
| 16 | 0x431b60 | (ram, 0x95dce3, 1) = copy((ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1) | inferred |
| 17 | 0x431b60 | (ram, 0x95dce4, 1) = copy((ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1) | inferred |
| 18 | 0x431b60 | (ram, 0x95dce5, 1) = copy((ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x431af8\n0x431b60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x431af8 | 0x431b60 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x431af8\n0x431b63"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x431af8 | 0x431b63 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | c | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0x95dce0` |  	  | utf-8 | 0 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86db50` | — | — | INDIRECTION | No | Yes |
| `0x8a3ff8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | charIsSeparator | — | DATA | Yes | Yes |
