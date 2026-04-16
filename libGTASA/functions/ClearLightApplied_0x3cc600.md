# Function: `ClearLightApplied`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cc600` |
| **Signature** | `void ClearLightApplied(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x3cc600` .. `0x3cc613` |

## Function Metadata

**Comment:**

opengllights.cpp:100
DWARF DIE: 1e4f59
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cc600
 * Signature: void ClearLightApplied(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* opengllights.cpp:100
   DWARF DIE: 1e4f59
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void ClearLightApplied(void)

{
  openglLightApplied[2] = 0;
  openglLightApplied[3] = 0;
  openglLightApplied[0] = 0;
  openglLightApplied[1] = 0;
  openglLightApplied[6] = 0;
  openglLightApplied[7] = 0;
  openglLightApplied[4] = 0;
  openglLightApplied[5] = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cc60c` | **PIECE** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2ac, 4), (ram, 0x99b2a8, 4)` | Concatenate two values into a larger one |
| 1 | `0x3cc60c` | **COPY** | `(ram, 0x99b2a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x3cc60c` | **COPY** | `(ram, 0x99b2ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x3cc60c` | **PIECE** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a4, 4), (ram, 0x99b2a0, 4)` | Concatenate two values into a larger one |
| 4 | `0x3cc60c` | **COPY** | `(ram, 0x99b2a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x3cc60c` | **COPY** | `(ram, 0x99b2a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x3cc60c` | **PIECE** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2bc, 4), (ram, 0x99b2b8, 4)` | Concatenate two values into a larger one |
| 7 | `0x3cc60c` | **COPY** | `(ram, 0x99b2b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x3cc60c` | **COPY** | `(ram, 0x99b2bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x3cc60c` | **PIECE** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b4, 4), (ram, 0x99b2b0, 4)` | Concatenate two values into a larger one |
| 10 | `0x3cc60c` | **COPY** | `(ram, 0x99b2b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x3cc60c` | **COPY** | `(ram, 0x99b2b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x3cc610` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x3cc610` | **COPY** | `(ram, 0x99b2a0, 8)` | `(ram, 0x99b2a0, 8)` | Direct copy/assignment of a value |
| 14 | `0x3cc610` | **COPY** | `(ram, 0x99b2a8, 8)` | `(ram, 0x99b2a8, 8)` | Direct copy/assignment of a value |
| 15 | `0x3cc610` | **COPY** | `(ram, 0x99b2b0, 8)` | `(ram, 0x99b2b0, 8)` | Direct copy/assignment of a value |
| 16 | `0x3cc610` | **COPY** | `(ram, 0x99b2b8, 8)` | `(ram, 0x99b2b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cc600 | — |
| stmt_0 | StmtNode | assignment | 0x3cc60c | 0 |
| expr_1 | ExprNode | (ram, 0x99b2a8, 8) (ram, 0x99b2ac, 4), (ram, 0x99b2a8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cc60c | 1 |
| expr_3 | ExprNode | (ram, 0x99b2a8, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cc60c | 2 |
| expr_5 | ExprNode | (ram, 0x99b2ac, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cc60c | 3 |
| expr_7 | ExprNode | (ram, 0x99b2a0, 8) (ram, 0x99b2a4, 4), (ram, 0x99b2a0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cc60c | 4 |
| expr_9 | ExprNode | (ram, 0x99b2a0, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cc60c | 5 |
| expr_11 | ExprNode | (ram, 0x99b2a4, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cc60c | 6 |
| expr_13 | ExprNode | (ram, 0x99b2b8, 8) (ram, 0x99b2bc, 4), (ram, 0x99b2b8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cc60c | 7 |
| expr_15 | ExprNode | (ram, 0x99b2b8, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cc60c | 8 |
| expr_17 | ExprNode | (ram, 0x99b2bc, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cc60c | 9 |
| expr_19 | ExprNode | (ram, 0x99b2b0, 8) (ram, 0x99b2b4, 4), (ram, 0x99b2b0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cc60c | 10 |
| expr_21 | ExprNode | (ram, 0x99b2b0, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cc60c | 11 |
| expr_23 | ExprNode | (ram, 0x99b2b4, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | return | 0x3cc610 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cc610 | 13 |
| expr_27 | ExprNode | (ram, 0x99b2a0, 8) (ram, 0x99b2a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cc610 | 14 |
| expr_29 | ExprNode | (ram, 0x99b2a8, 8) (ram, 0x99b2a8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cc610 | 15 |
| expr_31 | ExprNode | (ram, 0x99b2b0, 8) (ram, 0x99b2b0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cc610 | 16 |
| expr_33 | ExprNode | (ram, 0x99b2b8, 8) (ram, 0x99b2b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cc60c | (ram, 0x99b2a8, 8) = piece((ram, 0x99b2ac, 4), (ram, 0x99b2a8, 4)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2ac, 4), (ram, 0x99b2a8, 4) | inferred |
| 1 | 0x3cc60c | (ram, 0x99b2a8, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2a8, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x3cc60c | (ram, 0x99b2ac, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2ac, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x3cc60c | (ram, 0x99b2a0, 8) = piece((ram, 0x99b2a4, 4), (ram, 0x99b2a0, 4)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a4, 4), (ram, 0x99b2a0, 4) | inferred |
| 4 | 0x3cc60c | (ram, 0x99b2a0, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2a0, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x3cc60c | (ram, 0x99b2a4, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2a4, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x3cc60c | (ram, 0x99b2b8, 8) = piece((ram, 0x99b2bc, 4), (ram, 0x99b2b8, 4)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2bc, 4), (ram, 0x99b2b8, 4) | inferred |
| 7 | 0x3cc60c | (ram, 0x99b2b8, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2b8, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x3cc60c | (ram, 0x99b2bc, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2bc, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x3cc60c | (ram, 0x99b2b0, 8) = piece((ram, 0x99b2b4, 4), (ram, 0x99b2b0, 4)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b4, 4), (ram, 0x99b2b0, 4) | inferred |
| 10 | 0x3cc60c | (ram, 0x99b2b0, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2b0, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x3cc60c | (ram, 0x99b2b4, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2b4, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x3cc610 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x3cc610 | (ram, 0x99b2a0, 8) = copy((ram, 0x99b2a0, 8)) | (ram, 0x99b2a0, 8) | (ram, 0x99b2a0, 8) | inferred |
| 14 | 0x3cc610 | (ram, 0x99b2a8, 8) = copy((ram, 0x99b2a8, 8)) | (ram, 0x99b2a8, 8) | (ram, 0x99b2a8, 8) | inferred |
| 15 | 0x3cc610 | (ram, 0x99b2b0, 8) = copy((ram, 0x99b2b0, 8)) | (ram, 0x99b2b0, 8) | (ram, 0x99b2b0, 8) | inferred |
| 16 | 0x3cc610 | (ram, 0x99b2b8, 8) = copy((ram, 0x99b2b8, 8)) | (ram, 0x99b2b8, 8) | (ram, 0x99b2b8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc600\n0x3cc610"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cc600 | 0x3cc610 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc600\n0x3cc613"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cc600 | 0x3cc613 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b718` | — | — | INDIRECTION | No | Yes |
| `0x89a6f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | ClearLightApplied | — | DATA | Yes | Yes |
