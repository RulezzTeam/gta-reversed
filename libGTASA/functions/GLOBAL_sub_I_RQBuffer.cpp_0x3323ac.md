# Function: `_GLOBAL__sub_I_RQBuffer.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3323ac` |
| **Signature** | `void _GLOBAL__sub_I_RQBuffer.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x3323ac` .. `0x3323d3` |

## Function Metadata

**Comment:**

DWARF DIE: be16f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3323ac
 * Signature: void _GLOBAL__sub_I_RQBuffer.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: be16f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_RQBuffer_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void RQVertexBufferDescription(RQVertexBufferDescription *
                       this)
                       Begin: inline void RQVertexAttributeDescription(RQVertexAttributeDescription
                       * this) */
  cachedDescription.attributes[0].enabled = false;
  cachedDescription.attributes[1].enabled = false;
  cachedDescription.attributes[2].enabled = false;
  cachedDescription.attributes[3].enabled = false;
  cachedDescription.attributes[4].enabled = false;
  cachedDescription.attributes[5].enabled = false;
  cachedDescription.attributes[6].enabled = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3323b4` | **COPY** | `(ram, 0x99a258, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x3323b8` | **COPY** | `(ram, 0x99a26c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x3323bc` | **COPY** | `(ram, 0x99a280, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x3323c0` | **COPY** | `(ram, 0x99a294, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x3323c4` | **COPY** | `(ram, 0x99a2a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x3323c8` | **COPY** | `(ram, 0x99a2bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x3323cc` | **COPY** | `(ram, 0x99a2d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x3323d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x3323d0` | **COPY** | `(ram, 0x99a258, 1)` | `(ram, 0x99a258, 1)` | Direct copy/assignment of a value |
| 9 | `0x3323d0` | **COPY** | `(ram, 0x99a26c, 1)` | `(ram, 0x99a26c, 1)` | Direct copy/assignment of a value |
| 10 | `0x3323d0` | **COPY** | `(ram, 0x99a280, 1)` | `(ram, 0x99a280, 1)` | Direct copy/assignment of a value |
| 11 | `0x3323d0` | **COPY** | `(ram, 0x99a294, 1)` | `(ram, 0x99a294, 1)` | Direct copy/assignment of a value |
| 12 | `0x3323d0` | **COPY** | `(ram, 0x99a2a8, 1)` | `(ram, 0x99a2a8, 1)` | Direct copy/assignment of a value |
| 13 | `0x3323d0` | **COPY** | `(ram, 0x99a2bc, 1)` | `(ram, 0x99a2bc, 1)` | Direct copy/assignment of a value |
| 14 | `0x3323d0` | **COPY** | `(ram, 0x99a2d0, 1)` | `(ram, 0x99a2d0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3323ac | — |
| stmt_0 | StmtNode | assignment | 0x3323b4 | 0 |
| expr_1 | ExprNode | (ram, 0x99a258, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3323b8 | 1 |
| expr_3 | ExprNode | (ram, 0x99a26c, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3323bc | 2 |
| expr_5 | ExprNode | (ram, 0x99a280, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3323c0 | 3 |
| expr_7 | ExprNode | (ram, 0x99a294, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3323c4 | 4 |
| expr_9 | ExprNode | (ram, 0x99a2a8, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3323c8 | 5 |
| expr_11 | ExprNode | (ram, 0x99a2bc, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3323cc | 6 |
| expr_13 | ExprNode | (ram, 0x99a2d0, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | return | 0x3323d0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3323d0 | 8 |
| expr_17 | ExprNode | (ram, 0x99a258, 1) (ram, 0x99a258, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3323d0 | 9 |
| expr_19 | ExprNode | (ram, 0x99a26c, 1) (ram, 0x99a26c, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3323d0 | 10 |
| expr_21 | ExprNode | (ram, 0x99a280, 1) (ram, 0x99a280, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3323d0 | 11 |
| expr_23 | ExprNode | (ram, 0x99a294, 1) (ram, 0x99a294, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3323d0 | 12 |
| expr_25 | ExprNode | (ram, 0x99a2a8, 1) (ram, 0x99a2a8, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3323d0 | 13 |
| expr_27 | ExprNode | (ram, 0x99a2bc, 1) (ram, 0x99a2bc, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3323d0 | 14 |
| expr_29 | ExprNode | (ram, 0x99a2d0, 1) (ram, 0x99a2d0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3323b4 | (ram, 0x99a258, 1) = copy((const, 0x0, 1)) | (ram, 0x99a258, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x3323b8 | (ram, 0x99a26c, 1) = copy((const, 0x0, 1)) | (ram, 0x99a26c, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x3323bc | (ram, 0x99a280, 1) = copy((const, 0x0, 1)) | (ram, 0x99a280, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x3323c0 | (ram, 0x99a294, 1) = copy((const, 0x0, 1)) | (ram, 0x99a294, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x3323c4 | (ram, 0x99a2a8, 1) = copy((const, 0x0, 1)) | (ram, 0x99a2a8, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x3323c8 | (ram, 0x99a2bc, 1) = copy((const, 0x0, 1)) | (ram, 0x99a2bc, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x3323cc | (ram, 0x99a2d0, 1) = copy((const, 0x0, 1)) | (ram, 0x99a2d0, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x3323d0 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x3323d0 | (ram, 0x99a258, 1) = copy((ram, 0x99a258, 1)) | (ram, 0x99a258, 1) | (ram, 0x99a258, 1) | inferred |
| 9 | 0x3323d0 | (ram, 0x99a26c, 1) = copy((ram, 0x99a26c, 1)) | (ram, 0x99a26c, 1) | (ram, 0x99a26c, 1) | inferred |
| 10 | 0x3323d0 | (ram, 0x99a280, 1) = copy((ram, 0x99a280, 1)) | (ram, 0x99a280, 1) | (ram, 0x99a280, 1) | inferred |
| 11 | 0x3323d0 | (ram, 0x99a294, 1) = copy((ram, 0x99a294, 1)) | (ram, 0x99a294, 1) | (ram, 0x99a294, 1) | inferred |
| 12 | 0x3323d0 | (ram, 0x99a2a8, 1) = copy((ram, 0x99a2a8, 1)) | (ram, 0x99a2a8, 1) | (ram, 0x99a2a8, 1) | inferred |
| 13 | 0x3323d0 | (ram, 0x99a2bc, 1) = copy((ram, 0x99a2bc, 1)) | (ram, 0x99a2bc, 1) | (ram, 0x99a2bc, 1) | inferred |
| 14 | 0x3323d0 | (ram, 0x99a2d0, 1) = copy((ram, 0x99a2d0, 1)) | (ram, 0x99a2d0, 1) | (ram, 0x99a2d0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3323ac\n0x3323d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3323ac | 0x3323d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3323ac\n0x3323d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3323ac | 0x3323d3 | 10 |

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
| `0x921990` | — | — | DATA | No | Yes |
| `0x866750` | — | — | INDIRECTION | No | Yes |
| `0x88e458` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | _GLOBAL__sub_I_RQBuffer.cpp | — | DATA | Yes | Yes |
