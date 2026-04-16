# Function: `emu_TextureSetDetailTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e490` |
| **Signature** | `void emu_TextureSetDetailTexture(void * texture, uint tiling)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e490` .. `0x32e49f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e490
 * Signature: void emu_TextureSetDetailTexture(void * texture, uint tiling)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_TextureSetDetailTexture @ 0x34ff28 | (global)
 * TYPE: void * | void
 * TYPE: uint | uint
 */

void emu_TextureSetDetailTexture(void *texture,uint tiling)

{
  emu_TextureSetDetailTexture(texture,tiling);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e49c` | **CALL** | `` | `(ram, 0x34ff28, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32e49c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| texture | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| tiling | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | void * | 1 |
| tiling | uint | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e490 | — |
| stmt_0 | StmtNode | call | 0x32e49c | 0 |
| expr_1 | ExprNode | None (ram, 0x34ff28, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32e49c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e49c | (ram, 0x34ff28, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x34ff28, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32e49c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e490\n0x32e49c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e490 | 0x32e49c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e490\n0x32e49f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e490 | 0x32e49f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | void * |
| parameter | tiling | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34ff28, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_TextureSetDetailTexture["emu_TextureSetDetailTexture"]
    HandleTextureEnhancements_caller["HandleTextureEnhancements"]
    HandleTextureEnhancements_caller --> emu_TextureSetDetailTexture
    emu_TextureSetDetailTexture_callee["emu_TextureSetDetailTexture"]
    emu_TextureSetDetailTexture -->|"call"| emu_TextureSetDetailTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleTextureEnhancements` | `—` | `0x341688` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_TextureSetDetailTexture` | `—` | `0x34ff28` | `0x32e49c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3418a8` | HandleTextureEnhancements | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3418d8` | HandleTextureEnhancements | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | emu_TextureSetDetailTexture | — | DATA | Yes | Yes |
