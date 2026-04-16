# Function: `emu_glColorMaterial`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34cd58` |
| **Signature** | `void emu_glColorMaterial(GLenum face, GLenum mode)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x34cd58` .. `0x34cd5b` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:584
DWARF DIE: 40de2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34cd58
 * Signature: void emu_glColorMaterial(GLenum face, GLenum mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

/* EmuImmRendering.cpp:584
   DWARF DIE: 40de2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_glColorMaterial(GLenum face,GLenum mode)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34cd58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| face | (register, 0x4000, 4) | ? | — | — | — | — |
| mode | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| face | typedef GLenum uint | 1 |
| mode | typedef GLenum uint | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34cd58 | — |
| stmt_0 | StmtNode | return | 0x34cd58 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34cd58 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34cd58\n0x34cd58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34cd58 | 0x34cd58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34cd58\n0x34cd5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34cd58 | 0x34cd5b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | face | typedef GLenum uint |
| parameter | mode | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glColorMaterial["emu_glColorMaterial"]
    emu_glColorMaterial_caller["emu_glColorMaterial"]
    emu_glColorMaterial_caller --> emu_glColorMaterial
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glColorMaterial` | `—` | `0x31f8b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940d08` | — | — | DATA | No | Yes |
| `0x31f8bc` | emu_glColorMaterial | — | COMPUTED_CALL | Yes | Yes |
| `0x867508` | — | — | INDIRECTION | No | Yes |
| `0x88a138` | — | — | DATA | No | Yes |
