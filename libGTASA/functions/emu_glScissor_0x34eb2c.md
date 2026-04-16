# Function: `emu_glScissor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34eb2c` |
| **Signature** | `void emu_glScissor(GLint x, GLint y, GLsizei width, GLsizei height)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x34eb2c` .. `0x34eb2f` |

## Function Metadata

**Comment:**

EmuRenderTarget.cpp:100
DWARF DIE: 50de9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34eb2c
 * Signature: void emu_glScissor(GLint x, GLint y, GLsizei width, GLsizei height)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLint int | typedef GLint int
 * TYPE: typedef GLsizei int | typedef GLsizei int
 */

/* EmuRenderTarget.cpp:100
   DWARF DIE: 50de9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_glScissor(GLint x,GLint y,GLsizei width,GLsizei height)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34eb2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x4000, 4) | ? | — | — | — | — |
| y | (register, 0x4008, 4) | ? | — | — | — | — |
| width | (register, 0x4010, 4) | ? | — | — | — | — |
| height | (register, 0x4018, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef GLint int | 1 |
| y | typedef GLint int | 1 |
| width | typedef GLsizei int | 1 |
| height | typedef GLsizei int | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34eb2c | — |
| stmt_0 | StmtNode | return | 0x34eb2c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34eb2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34eb2c\n0x34eb2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34eb2c | 0x34eb2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34eb2c\n0x34eb2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34eb2c | 0x34eb2f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | typedef GLint int |
| parameter | y | typedef GLint int |
| parameter | width | typedef GLsizei int |
| parameter | height | typedef GLsizei int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glScissor["emu_glScissor"]
    emu_glScissor_caller["emu_glScissor"]
    emu_glScissor_caller --> emu_glScissor
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glScissor` | `—` | `0x323ce0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942f20` | — | — | DATA | No | Yes |
| `0x323cec` | emu_glScissor | — | COMPUTED_CALL | Yes | Yes |
| `0x8676c8` | — | — | INDIRECTION | No | Yes |
| `0x88a7a8` | — | — | DATA | No | Yes |
