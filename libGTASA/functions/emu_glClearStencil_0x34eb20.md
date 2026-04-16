# Function: `emu_glClearStencil`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34eb20` |
| **Signature** | `void emu_glClearStencil(GLint s)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x34eb20` .. `0x34eb2b` |

## Function Metadata

**Comment:**

EmuRenderTarget.cpp:96
DWARF DIE: 50dc2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34eb20
 * Signature: void emu_glClearStencil(GLint s)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLint int | typedef GLint int
 */

/* EmuRenderTarget.cpp:96
   DWARF DIE: 50dc2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_glClearStencil(GLint s)

{
  curClearStencil = s;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34eb24` | **COPY** | `(ram, 0x991054, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1 | `0x34eb28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x34eb28` | **COPY** | `(ram, 0x991054, 4)` | `(ram, 0x991054, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| s | (register, 0x4000, 4) | ? | — | 2 | 2 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | typedef GLint int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34eb20 | — |
| stmt_0 | StmtNode | assignment | 0x34eb24 | 0 |
| expr_1 | ExprNode | (ram, 0x991054, 4) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x34eb28 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34eb28 | 2 |
| expr_5 | ExprNode | (ram, 0x991054, 4) (ram, 0x991054, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34eb24 | (ram, 0x991054, 4) = copy((register, 0x4000, 4)) | (ram, 0x991054, 4) | (register, 0x4000, 4) | inferred |
| 1 | 0x34eb28 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x34eb28 | (ram, 0x991054, 4) = copy((ram, 0x991054, 4)) | (ram, 0x991054, 4) | (ram, 0x991054, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34eb20\n0x34eb28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34eb20 | 0x34eb28 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34eb20\n0x34eb2b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34eb20 | 0x34eb2b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | typedef GLint int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glClearStencil["emu_glClearStencil"]
    emu_glClearStencil_caller["emu_glClearStencil"]
    emu_glClearStencil_caller --> emu_glClearStencil
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glClearStencil` | `—` | `0x3270d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944918` | — | — | DATA | No | Yes |
| `0x3270dc` | emu_glClearStencil | — | COMPUTED_CALL | Yes | Yes |
| `0x8676c0` | — | — | INDIRECTION | No | Yes |
| `0x88a790` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x991000` | — | emu_glClearStencil | — | DATA | Yes | Yes |
