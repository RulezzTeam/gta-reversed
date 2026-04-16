# Function: `GetGLErrorString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3610c8` |
| **Signature** | `char * GetGLErrorString(GLenum errorCode)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x3610c8` .. `0x361133` |

## Function Metadata

**Comment:**

RQES2Debug.cpp:13
DWARF DIE: a5f12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3610c8
 * Signature: char * GetGLErrorString(GLenum errorCode)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

/* RQES2Debug.cpp:13
   DWARF DIE: a5f12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * GetGLErrorString(GLenum errorCode)

{
  switch(errorCode) {
  case 0x500:
    return "GL_INVALID_ENUM";
  case 0x501:
    return "GL_INVALID_VALUE";
  case 0x502:
    return "GL_INVALID_OPERATION";
  case 0x503:
  case 0x504:
    goto switchD_003610e4_caseD_503;
  case 0x505:
    return "GL_OUT_OF_MEMORY";
  default:
    if (errorCode == 0) {
      return "GL_NO_ERROR";
    }
switchD_003610e4_caseD_503:
    return "UNKNOWN";
  }
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3610e4` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x3610ec` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ed2d, 8)` | Direct copy/assignment of a value |
| 2 | `0x3610f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 3 | `0x3610f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x3610f4` | **CBRANCH** | `` | `(ram, 0x361104, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3610fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x810b9c, 8)` | Direct copy/assignment of a value |
| 6 | `0x361100` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 7 | `0x361108` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x839440, 8)` | Direct copy/assignment of a value |
| 8 | `0x36110c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 9 | `0x361114` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ed3d, 8)` | Direct copy/assignment of a value |
| 10 | `0x361118` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x361120` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ed4e, 8)` | Direct copy/assignment of a value |
| 12 | `0x361124` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x36112c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x80ed88, 8)` | Direct copy/assignment of a value |
| 14 | `0x361130` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| errorCode | (register, 0x4000, 4) | ? | — | 37 | 38 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| errorCode | typedef GLenum uint | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3610c8 | — |
| block_1 | BlockNode | B1 | 0x3610f4 | — |
| block_2 | BlockNode | B2 | 0x3610f8 | — |
| block_3 | BlockNode | B3 | 0x361128 | — |
| block_4 | BlockNode | B4 | 0x361104 | — |
| block_5 | BlockNode | B5 | 0x36111c | — |
| block_6 | BlockNode | B6 | 0x361110 | — |
| block_7 | BlockNode | B7 | 0x3610e8 | — |
| stmt_0 | StmtNode | branch | 0x3610e4 | 0 |
| expr_1 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3610ec | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x80ed2d, 8) | — | — |
| stmt_4 | StmtNode | return | 0x3610f0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3610f4 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3610f4 | 4 |
| expr_9 | ExprNode | None (ram, 0x361104, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3610fc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x810b9c, 8) | — | — |
| stmt_12 | StmtNode | return | 0x361100 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x361108 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x839440, 8) | — | — |
| stmt_16 | StmtNode | return | 0x36110c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x361114 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x80ed3d, 8) | — | — |
| stmt_20 | StmtNode | return | 0x361118 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x361120 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x80ed4e, 8) | — | — |
| stmt_24 | StmtNode | return | 0x361124 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36112c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x80ed88, 8) | — | — |
| stmt_28 | StmtNode | return | 0x361130 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3610e4 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 1 | 0x3610ec | (register, 0x4000, 8) = copy((const, 0x80ed2d, 8)) | (register, 0x4000, 8) | (const, 0x80ed2d, 8) | inferred |
| 2 | 0x3610f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x3610f4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3610f4 | if ((unique, 0x31300, 1)) goto (ram, 0x361104, 1) |  | (ram, 0x361104, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x3610fc | (register, 0x4000, 8) = copy((const, 0x810b9c, 8)) | (register, 0x4000, 8) | (const, 0x810b9c, 8) | inferred |
| 6 | 0x361100 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x361108 | (register, 0x4000, 8) = copy((const, 0x839440, 8)) | (register, 0x4000, 8) | (const, 0x839440, 8) | inferred |
| 8 | 0x36110c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x361114 | (register, 0x4000, 8) = copy((const, 0x80ed3d, 8)) | (register, 0x4000, 8) | (const, 0x80ed3d, 8) | inferred |
| 10 | 0x361118 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x361120 | (register, 0x4000, 8) = copy((const, 0x80ed4e, 8)) | (register, 0x4000, 8) | (const, 0x80ed4e, 8) | inferred |
| 12 | 0x361124 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x36112c | (register, 0x4000, 8) = copy((const, 0x80ed88, 8)) | (register, 0x4000, 8) | (const, 0x80ed88, 8) | inferred |
| 14 | 0x361130 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3610c8\n0x3610e4"]
    BB1["Block 1\n0x3610f4\n0x3610f4"]
    BB2["Block 2\n0x3610f8\n0x361100"]
    BB3["Block 3\n0x361128\n0x361130"]
    BB4["Block 4\n0x361104\n0x36110c"]
    BB5["Block 5\n0x36111c\n0x361124"]
    BB6["Block 6\n0x361110\n0x361118"]
    BB7["Block 7\n0x3610e8\n0x3610f0"]
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3610c8 | 0x3610e4 | 0 | 6 |
| 1 | 0x3610f4 | 0x3610f4 | 1 | 2 |
| 2 | 0x3610f8 | 0x361100 | 1 | 0 |
| 3 | 0x361128 | 0x361130 | 1 | 0 |
| 4 | 0x361104 | 0x36110c | 2 | 0 |
| 5 | 0x36111c | 0x361124 | 1 | 0 |
| 6 | 0x361110 | 0x361118 | 1 | 0 |
| 7 | 0x3610e8 | 0x3610f0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3610c8\n0x3610d3"]
    BB1["Block 1\n0x3610d4\n0x3610e3"]
    BB2["Block 2\n0x3610e4\n0x3610e7"]
    BB3["Block 3\n0x3610e8\n0x3610f3"]
    BB4["Block 4\n0x3610f4\n0x3610f7"]
    BB5["Block 5\n0x3610f8\n0x361103"]
    BB6["Block 6\n0x361104\n0x36110f"]
    BB7["Block 7\n0x361110\n0x36111b"]
    BB8["Block 8\n0x36111c\n0x361127"]
    BB9["Block 9\n0x361128\n0x361133"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3610c8 | 0x3610d3 | 3 |
| 1 | 0x3610d4 | 0x3610e3 | 4 |
| 2 | 0x3610e4 | 0x3610e7 | 1 |
| 3 | 0x3610e8 | 0x3610f3 | 3 |
| 4 | 0x3610f4 | 0x3610f7 | 1 |
| 5 | 0x3610f8 | 0x361103 | 3 |
| 6 | 0x361104 | 0x36110f | 3 |
| 7 | 0x361110 | 0x36111b | 3 |
| 8 | 0x36111c | 0x361127 | 3 |
| 9 | 0x361128 | 0x361133 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 6 | 0..5 | 7, 6, 5, 4, 3, 1 | out_edges=6 |
| indirect_branch | 0 | 0x3610e4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | errorCode | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868310` | — | — | INDIRECTION | No | Yes |
| `0x88d6a0` | — | — | DATA | No | Yes |
