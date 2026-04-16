# Function: `RenderingTextureEntry`

> **Qualified Name:** `TextureDatabaseRuntime::RenderingTextureEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327c10` |
| **Signature** | `void RenderingTextureEntry(TextureDatabaseRuntime * this, TextureDatabaseEntry * entry)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327c10` .. `0x327c1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327c10
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void RenderingTextureEntry(TextureDatabaseRuntime * this, TextureDatabaseEntry * entry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderingTextureEntry @ 0x386a24 | TextureDatabaseRuntime
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 */

void __thiscall
TextureDatabaseRuntime::RenderingTextureEntry
          (TextureDatabaseRuntime *this,TextureDatabaseEntry *entry)

{
  RenderingTextureEntry(this,entry);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327c1c` | **CALL** | `` | `(ram, 0x386a24, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x327c1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| entry | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureDatabaseRuntime * | 1 |
| entry | TextureDatabaseEntry * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327c10 | — |
| stmt_0 | StmtNode | call | 0x327c1c | 0 |
| expr_1 | ExprNode | None (ram, 0x386a24, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327c1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327c1c | (ram, 0x386a24, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x386a24, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x327c1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327c10\n0x327c1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327c10 | 0x327c1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327c10\n0x327c1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327c10 | 0x327c1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureDatabaseRuntime * |
| parameter | entry | TextureDatabaseEntry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x386a24, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderingTextureEntry["RenderingTextureEntry"]
    _rwOpenGLSetRenderState_caller["_rwOpenGLSetRenderState"]
    _rwOpenGLSetRenderState_caller --> RenderingTextureEntry
    _rwOpenGLSetRenderStateNoExtras_caller["_rwOpenGLSetRenderStateNoExtras"]
    _rwOpenGLSetRenderStateNoExtras_caller --> RenderingTextureEntry
    RenderingTextureEntry_callee["RenderingTextureEntry"]
    RenderingTextureEntry -->|"call"| RenderingTextureEntry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSetRenderState` | `—` | `0x3406fc` |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x3405b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderingTextureEntry` | `TextureDatabaseRuntime` | `0x386a24` | `0x327c1c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x340644` | _rwOpenGLSetRenderStateNoExtras | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3407a4` | _rwOpenGLSetRenderState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | TextureDatabaseRuntime::RenderingTextureEntry | TextureDatabaseRuntime | DATA | Yes | Yes |

## Class Context: `TextureDatabaseRuntime`

```mermaid
classDiagram
    class TextureDatabaseRuntime {
        TextureDatabase super_TextureDatabase
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Unregister()
        GetDatabase()
        Register()
        RenderingTextureEntry()
        Load()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922278`
