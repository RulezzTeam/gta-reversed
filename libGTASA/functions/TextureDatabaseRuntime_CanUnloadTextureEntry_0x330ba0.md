# Function: `CanUnloadTextureEntry`

> **Qualified Name:** `TextureDatabaseRuntime::CanUnloadTextureEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330ba0` |
| **Signature** | `void CanUnloadTextureEntry(TextureDatabaseEntry * entry)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330ba0` .. `0x330baf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330ba0
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void CanUnloadTextureEntry(TextureDatabaseEntry * entry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanUnloadTextureEntry @ 0x386ac4 | TextureDatabaseRuntime
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 */

void TextureDatabaseRuntime::CanUnloadTextureEntry(TextureDatabaseEntry *entry)

{
  CanUnloadTextureEntry(entry);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330bac` | **CALL** | `` | `(ram, 0x386ac4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x330bac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| entry | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entry | TextureDatabaseEntry * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330ba0 | — |
| stmt_0 | StmtNode | call | 0x330bac | 0 |
| expr_1 | ExprNode | None (ram, 0x386ac4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330bac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330bac | (ram, 0x386ac4, 8)((register, 0x4000, 8)) |  | (ram, 0x386ac4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x330bac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330ba0\n0x330bac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330ba0 | 0x330bac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330ba0\n0x330baf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330ba0 | 0x330baf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entry | TextureDatabaseEntry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x386ac4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CanUnloadTextureEntry["CanUnloadTextureEntry"]
    RwTextureDestroy_caller["RwTextureDestroy"]
    RwTextureDestroy_caller --> CanUnloadTextureEntry
    CanUnloadTextureEntry_callee["CanUnloadTextureEntry"]
    CanUnloadTextureEntry -->|"call"| CanUnloadTextureEntry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x373e2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanUnloadTextureEntry` | `TextureDatabaseRuntime` | `0x386ac4` | `0x330bac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x373e84` | RwTextureDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | TextureDatabaseRuntime::CanUnloadTextureEntry | TextureDatabaseRuntime | DATA | Yes | Yes |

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
