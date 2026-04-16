# Function: `emu_IsAltDrawing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34eb30` |
| **Signature** | `GLboolean emu_IsAltDrawing(void)` |
| **Return Type** | `typedef GLboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x34eb30` .. `0x34eb67` |

## Function Metadata

**Comment:**

EmuRenderTarget.cpp:111
DWARF DIE: 50e37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34eb30
 * Signature: GLboolean emu_IsAltDrawing(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuRenderTarget.cpp:111
   DWARF DIE: 50e37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GLboolean emu_IsAltDrawing(void)

{
                    /* Begin: inline int emu_IsAltRenderTarget(void) */
  return (backTarget != (RQRenderTarget *)0x0 && !NoRenderTarget) && !flushedSinceSwap;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34eb54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x991018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x34eb5c` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(ram, 0x991050, 1)` | Boolean NOT (logical negation) |
| 2 | `0x34eb60` | **BOOL_AND** | `(unique, 0x3b200, 1)` | `(unique, 0x10000011, 1), (unique, 0x3f800, 1)` | Boolean AND |
| 3 | `0x34eb60` | **BOOL_AND** | `(unique, 0x10000011, 1)` | `(register, 0x108, 1), (unique, 0x10000013, 1)` | Boolean AND |
| 4 | `0x34eb60` | **BOOL_NEGATE** | `(unique, 0x10000013, 1)` | `(ram, 0x991010, 1)` | Boolean NOT (logical negation) |
| 5 | `0x34eb64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x34eb64` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 7 | `0x34eb64` | **COPY** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1)` | Direct copy/assignment of a value |
| 8 | `0x34eb64` | **COPY** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8)` | Direct copy/assignment of a value |
| 9 | `0x34eb64` | **COPY** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34eb30 | — |
| stmt_0 | StmtNode | assignment | 0x34eb54 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x991018, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x34eb5c | 1 |
| expr_3 | ExprNode | (unique, 0x3f800, 1) (ram, 0x991050, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x34eb60 | 2 |
| expr_5 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000011, 1), (unique, 0x3f800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x34eb60 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 1) (register, 0x108, 1), (unique, 0x10000013, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x34eb60 | 4 |
| expr_9 | ExprNode | (unique, 0x10000013, 1) (ram, 0x991010, 1) | — | — |
| stmt_10 | StmtNode | return | 0x34eb64 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x34eb64 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (unique, 0x3b200, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x34eb64 | 7 |
| expr_15 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x34eb64 | 8 |
| expr_17 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34eb64 | 9 |
| expr_19 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34eb54 | (register, 0x108, 1) = int_notequal((ram, 0x991018, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0x991018, 8), (const, 0x0, 8) | inferred |
| 1 | 0x34eb5c | (unique, 0x3f800, 1) = bool_negate((ram, 0x991050, 1)) | (unique, 0x3f800, 1) | (ram, 0x991050, 1) | inferred |
| 2 | 0x34eb60 | (unique, 0x3b200, 1) = bool_and((unique, 0x10000011, 1), (unique, 0x3f800, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000011, 1), (unique, 0x3f800, 1) | inferred |
| 3 | 0x34eb60 | (unique, 0x10000011, 1) = bool_and((register, 0x108, 1), (unique, 0x10000013, 1)) | (unique, 0x10000011, 1) | (register, 0x108, 1), (unique, 0x10000013, 1) | inferred |
| 4 | 0x34eb60 | (unique, 0x10000013, 1) = bool_negate((ram, 0x991010, 1)) | (unique, 0x10000013, 1) | (ram, 0x991010, 1) | inferred |
| 5 | 0x34eb64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x34eb64 | (register, 0x4000, 1) = copy((unique, 0x3b200, 1)) | (register, 0x4000, 1) | (unique, 0x3b200, 1) | inferred |
| 7 | 0x34eb64 | (ram, 0x991010, 1) = copy((ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1) | inferred |
| 8 | 0x34eb64 | (ram, 0x991018, 8) = copy((ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8) | inferred |
| 9 | 0x34eb64 | (ram, 0x991050, 1) = copy((ram, 0x991050, 1)) | (ram, 0x991050, 1) | (ram, 0x991050, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34eb30\n0x34eb64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34eb30 | 0x34eb64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34eb30\n0x34eb67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34eb30 | 0x34eb67 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_IsAltDrawing["emu_IsAltDrawing"]
    emu_IsAltDrawing_caller["emu_IsAltDrawing"]
    emu_IsAltDrawing_caller --> emu_IsAltDrawing
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_IsAltDrawing` | `—` | `0x31a330` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e248` | — | — | DATA | No | Yes |
| `0x31a33c` | emu_IsAltDrawing | — | COMPUTED_CALL | Yes | Yes |
| `0x8676d0` | — | — | INDIRECTION | No | Yes |
| `0x88a7c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | emu_IsAltDrawing | — | DATA | Yes | Yes |
