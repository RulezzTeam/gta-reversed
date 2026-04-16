# Function: `emu_glClearColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34eafc` |
| **Signature** | `void emu_glClearColor(GLclampf red, GLclampf green, GLclampf blue, GLclampf alpha)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x34eafc` .. `0x34eb0f` |

## Function Metadata

**Comment:**

EmuRenderTarget.cpp:85
DWARF DIE: 50d47
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34eafc
 * Signature: void emu_glClearColor(GLclampf red, GLclampf green, GLclampf blue, GLclampf alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLclampf float | typedef GLclampf float
 */

/* WARNING: Unknown calling convention */
/* EmuRenderTarget.cpp:85
   DWARF DIE: 50d47
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_glClearColor(GLclampf red,GLclampf green,GLclampf blue,GLclampf alpha)

{
  curClearColor[0] = red;
  curClearColor[1] = green;
  curClearColor[2] = blue;
  curClearColor[3] = alpha;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34eb04` | **COPY** | `(ram, 0x952194, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1 | `0x34eb04` | **COPY** | `(ram, 0x952198, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2 | `0x34eb08` | **COPY** | `(ram, 0x95219c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3 | `0x34eb08` | **COPY** | `(ram, 0x9521a0, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 4 | `0x34eb0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x34eb0c` | **COPY** | `(ram, 0x952194, 4)` | `(ram, 0x952194, 4)` | Direct copy/assignment of a value |
| 6 | `0x34eb0c` | **COPY** | `(ram, 0x952198, 4)` | `(ram, 0x952198, 4)` | Direct copy/assignment of a value |
| 7 | `0x34eb0c` | **COPY** | `(ram, 0x95219c, 4)` | `(ram, 0x95219c, 4)` | Direct copy/assignment of a value |
| 8 | `0x34eb0c` | **COPY** | `(ram, 0x9521a0, 4)` | `(ram, 0x9521a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| blue | (register, 0x5040, 4) | ? | — | 13 | 13 | 0 |
| alpha | (register, 0x5060, 4) | ? | — | 15 | 15 | 0 |
| red | (register, 0x5000, 4) | ? | — | 9 | 9 | 0 |
| green | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blue | typedef GLclampf float | 1 |
| alpha | typedef GLclampf float | 1 |
| red | typedef GLclampf float | 1 |
| green | typedef GLclampf float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34eafc | — |
| stmt_0 | StmtNode | assignment | 0x34eb04 | 0 |
| expr_1 | ExprNode | (ram, 0x952194, 4) (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34eb04 | 1 |
| expr_3 | ExprNode | (ram, 0x952198, 4) (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x34eb08 | 2 |
| expr_5 | ExprNode | (ram, 0x95219c, 4) (register, 0x5040, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x34eb08 | 3 |
| expr_7 | ExprNode | (ram, 0x9521a0, 4) (register, 0x5060, 4) | — | — |
| stmt_8 | StmtNode | return | 0x34eb0c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34eb0c | 5 |
| expr_11 | ExprNode | (ram, 0x952194, 4) (ram, 0x952194, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34eb0c | 6 |
| expr_13 | ExprNode | (ram, 0x952198, 4) (ram, 0x952198, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34eb0c | 7 |
| expr_15 | ExprNode | (ram, 0x95219c, 4) (ram, 0x95219c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34eb0c | 8 |
| expr_17 | ExprNode | (ram, 0x9521a0, 4) (ram, 0x9521a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34eb04 | (ram, 0x952194, 4) = copy((register, 0x5000, 4)) | (ram, 0x952194, 4) | (register, 0x5000, 4) | inferred |
| 1 | 0x34eb04 | (ram, 0x952198, 4) = copy((register, 0x5020, 4)) | (ram, 0x952198, 4) | (register, 0x5020, 4) | inferred |
| 2 | 0x34eb08 | (ram, 0x95219c, 4) = copy((register, 0x5040, 4)) | (ram, 0x95219c, 4) | (register, 0x5040, 4) | inferred |
| 3 | 0x34eb08 | (ram, 0x9521a0, 4) = copy((register, 0x5060, 4)) | (ram, 0x9521a0, 4) | (register, 0x5060, 4) | inferred |
| 4 | 0x34eb0c | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x34eb0c | (ram, 0x952194, 4) = copy((ram, 0x952194, 4)) | (ram, 0x952194, 4) | (ram, 0x952194, 4) | inferred |
| 6 | 0x34eb0c | (ram, 0x952198, 4) = copy((ram, 0x952198, 4)) | (ram, 0x952198, 4) | (ram, 0x952198, 4) | inferred |
| 7 | 0x34eb0c | (ram, 0x95219c, 4) = copy((ram, 0x95219c, 4)) | (ram, 0x95219c, 4) | (ram, 0x95219c, 4) | inferred |
| 8 | 0x34eb0c | (ram, 0x9521a0, 4) = copy((ram, 0x9521a0, 4)) | (ram, 0x9521a0, 4) | (ram, 0x9521a0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34eafc\n0x34eb0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34eafc | 0x34eb0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34eafc\n0x34eb0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34eafc | 0x34eb0f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blue | typedef GLclampf float |
| parameter | alpha | typedef GLclampf float |
| parameter | red | typedef GLclampf float |
| parameter | green | typedef GLclampf float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glClearColor["emu_glClearColor"]
    emu_glClearColor_caller["emu_glClearColor"]
    emu_glClearColor_caller --> emu_glClearColor
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glClearColor` | `—` | `0x31a540` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e350` | — | — | DATA | No | Yes |
| `0x31a54c` | emu_glClearColor | — | COMPUTED_CALL | Yes | Yes |
| `0x8676b0` | — | — | INDIRECTION | No | Yes |
| `0x88a760` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x952000` | — | emu_glClearColor | — | DATA | Yes | Yes |
