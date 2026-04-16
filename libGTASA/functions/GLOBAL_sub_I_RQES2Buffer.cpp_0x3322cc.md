# Function: `_GLOBAL__sub_I_RQES2Buffer.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3322cc` |
| **Signature** | `void _GLOBAL__sub_I_RQES2Buffer.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x3322cc` .. `0x3322f3` |

## Function Metadata

**Comment:**

DWARF DIE: a4367
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3322cc
 * Signature: void _GLOBAL__sub_I_RQES2Buffer.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: a4367
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_RQES2Buffer_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void RQVertexBufferDescription(RQVertexBufferDescription *
                       this)
                       Begin: inline void RQVertexAttributeDescription(RQVertexAttributeDescription
                       * this) */
  activeDesc.attributes[0].enabled = false;
  activeDesc.attributes[1].enabled = false;
  activeDesc.attributes[2].enabled = false;
  activeDesc.attributes[3].enabled = false;
  activeDesc.attributes[4].enabled = false;
  activeDesc.attributes[5].enabled = false;
  activeDesc.attributes[6].enabled = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3322d4` | **COPY** | `(ram, 0x9960a4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x3322d8` | **COPY** | `(ram, 0x9960b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x3322dc` | **COPY** | `(ram, 0x9960cc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x3322e0` | **COPY** | `(ram, 0x9960e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x3322e4` | **COPY** | `(ram, 0x9960f4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x3322e8` | **COPY** | `(ram, 0x996108, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x3322ec` | **COPY** | `(ram, 0x99611c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x3322f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x3322f0` | **COPY** | `(ram, 0x9960a4, 1)` | `(ram, 0x9960a4, 1)` | Direct copy/assignment of a value |
| 9 | `0x3322f0` | **COPY** | `(ram, 0x9960b8, 1)` | `(ram, 0x9960b8, 1)` | Direct copy/assignment of a value |
| 10 | `0x3322f0` | **COPY** | `(ram, 0x9960cc, 1)` | `(ram, 0x9960cc, 1)` | Direct copy/assignment of a value |
| 11 | `0x3322f0` | **COPY** | `(ram, 0x9960e0, 1)` | `(ram, 0x9960e0, 1)` | Direct copy/assignment of a value |
| 12 | `0x3322f0` | **COPY** | `(ram, 0x9960f4, 1)` | `(ram, 0x9960f4, 1)` | Direct copy/assignment of a value |
| 13 | `0x3322f0` | **COPY** | `(ram, 0x996108, 1)` | `(ram, 0x996108, 1)` | Direct copy/assignment of a value |
| 14 | `0x3322f0` | **COPY** | `(ram, 0x99611c, 1)` | `(ram, 0x99611c, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x3322cc | — |
| stmt_0 | StmtNode | assignment | 0x3322d4 | 0 |
| expr_1 | ExprNode | (ram, 0x9960a4, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3322d8 | 1 |
| expr_3 | ExprNode | (ram, 0x9960b8, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3322dc | 2 |
| expr_5 | ExprNode | (ram, 0x9960cc, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3322e0 | 3 |
| expr_7 | ExprNode | (ram, 0x9960e0, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3322e4 | 4 |
| expr_9 | ExprNode | (ram, 0x9960f4, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3322e8 | 5 |
| expr_11 | ExprNode | (ram, 0x996108, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3322ec | 6 |
| expr_13 | ExprNode | (ram, 0x99611c, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | return | 0x3322f0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3322f0 | 8 |
| expr_17 | ExprNode | (ram, 0x9960a4, 1) (ram, 0x9960a4, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3322f0 | 9 |
| expr_19 | ExprNode | (ram, 0x9960b8, 1) (ram, 0x9960b8, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3322f0 | 10 |
| expr_21 | ExprNode | (ram, 0x9960cc, 1) (ram, 0x9960cc, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3322f0 | 11 |
| expr_23 | ExprNode | (ram, 0x9960e0, 1) (ram, 0x9960e0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3322f0 | 12 |
| expr_25 | ExprNode | (ram, 0x9960f4, 1) (ram, 0x9960f4, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3322f0 | 13 |
| expr_27 | ExprNode | (ram, 0x996108, 1) (ram, 0x996108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3322f0 | 14 |
| expr_29 | ExprNode | (ram, 0x99611c, 1) (ram, 0x99611c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3322d4 | (ram, 0x9960a4, 1) = copy((const, 0x0, 1)) | (ram, 0x9960a4, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x3322d8 | (ram, 0x9960b8, 1) = copy((const, 0x0, 1)) | (ram, 0x9960b8, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x3322dc | (ram, 0x9960cc, 1) = copy((const, 0x0, 1)) | (ram, 0x9960cc, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x3322e0 | (ram, 0x9960e0, 1) = copy((const, 0x0, 1)) | (ram, 0x9960e0, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x3322e4 | (ram, 0x9960f4, 1) = copy((const, 0x0, 1)) | (ram, 0x9960f4, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x3322e8 | (ram, 0x996108, 1) = copy((const, 0x0, 1)) | (ram, 0x996108, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x3322ec | (ram, 0x99611c, 1) = copy((const, 0x0, 1)) | (ram, 0x99611c, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x3322f0 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x3322f0 | (ram, 0x9960a4, 1) = copy((ram, 0x9960a4, 1)) | (ram, 0x9960a4, 1) | (ram, 0x9960a4, 1) | inferred |
| 9 | 0x3322f0 | (ram, 0x9960b8, 1) = copy((ram, 0x9960b8, 1)) | (ram, 0x9960b8, 1) | (ram, 0x9960b8, 1) | inferred |
| 10 | 0x3322f0 | (ram, 0x9960cc, 1) = copy((ram, 0x9960cc, 1)) | (ram, 0x9960cc, 1) | (ram, 0x9960cc, 1) | inferred |
| 11 | 0x3322f0 | (ram, 0x9960e0, 1) = copy((ram, 0x9960e0, 1)) | (ram, 0x9960e0, 1) | (ram, 0x9960e0, 1) | inferred |
| 12 | 0x3322f0 | (ram, 0x9960f4, 1) = copy((ram, 0x9960f4, 1)) | (ram, 0x9960f4, 1) | (ram, 0x9960f4, 1) | inferred |
| 13 | 0x3322f0 | (ram, 0x996108, 1) = copy((ram, 0x996108, 1)) | (ram, 0x996108, 1) | (ram, 0x996108, 1) | inferred |
| 14 | 0x3322f0 | (ram, 0x99611c, 1) = copy((ram, 0x99611c, 1)) | (ram, 0x99611c, 1) | (ram, 0x99611c, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3322cc\n0x3322f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3322cc | 0x3322f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3322cc\n0x3322f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3322cc | 0x3322f3 | 10 |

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
| `0x921978` | — | — | DATA | No | Yes |
| `0x866738` | — | — | INDIRECTION | No | Yes |
| `0x88d688` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | _GLOBAL__sub_I_RQES2Buffer.cpp | — | DATA | Yes | Yes |
