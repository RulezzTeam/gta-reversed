# Function: `UpdateStreaming`

> **Qualified Name:** `TextureDatabaseRuntime::UpdateStreaming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c710` |
| **Signature** | `void UpdateStreaming(float deltaTime, bool flush)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c710` .. `0x32c71f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c710
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void UpdateStreaming(float deltaTime, bool flush)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateStreaming @ 0x385dbc | TextureDatabaseRuntime
 * TYPE: float | float
 * TYPE: bool | bool
 */

void TextureDatabaseRuntime::UpdateStreaming(float deltaTime,bool flush)

{
  UpdateStreaming(deltaTime,flush);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c71c` | **CALL** | `` | `(ram, 0x385dbc, 8), (register, 0x5000, 4), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32c71c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| deltaTime | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| flush | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deltaTime | float | 1 |
| flush | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c710 | — |
| stmt_0 | StmtNode | call | 0x32c71c | 0 |
| expr_1 | ExprNode | None (ram, 0x385dbc, 8), (register, 0x5000, 4), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32c71c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c71c | (ram, 0x385dbc, 8)((register, 0x5000, 4), (register, 0x4000, 1)) |  | (ram, 0x385dbc, 8), (register, 0x5000, 4), (register, 0x4000, 1) | inferred |
| 1 | 0x32c71c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c710\n0x32c71c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c710 | 0x32c71c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c710\n0x32c71f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c710 | 0x32c71f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deltaTime | float |
| parameter | flush | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x385dbc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStreaming["UpdateStreaming"]
    Load_caller["Load"]
    Load_caller --> UpdateStreaming
    Unload_caller["Unload"]
    Unload_caller --> UpdateStreaming
    Update_caller["Update"]
    Update_caller --> UpdateStreaming
    Menu_MapUpdate_caller["Menu_MapUpdate"]
    Menu_MapUpdate_caller --> UpdateStreaming
    FlushChannels_caller["FlushChannels"]
    FlushChannels_caller --> UpdateStreaming
    Update_caller["Update"]
    Update_caller --> UpdateStreaming
    LoadAllRequestedModels_caller["LoadAllRequestedModels"]
    LoadAllRequestedModels_caller --> UpdateStreaming
    UpdateStreaming_callee["UpdateStreaming"]
    UpdateStreaming -->|"call"| UpdateStreaming_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `MobileMenu` | `0x45729c` |
| `Unload` | `MobileMenu` | `0x4574ec` |
| `Update` | `FlowScreen` | `0x459b0c` |
| `Menu_MapUpdate` | `—` | `0x468a58` |
| `FlushChannels` | `CStreaming` | `0x496d1c` |
| `Update` | `CStreaming` | `0x492478` |
| `LoadAllRequestedModels` | `CStreaming` | `0x496b28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateStreaming` | `TextureDatabaseRuntime` | `0x385dbc` | `0x32c71c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x459ff0` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457578` | MobileMenu::Unload | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4572e0` | MobileMenu::Load | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469974` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4924fc` | CStreaming::Update | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496e5c` | CStreaming::FlushChannels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496d18` | CStreaming::LoadAllRequestedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | DATA | Yes | Yes |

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
