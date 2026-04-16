# Function: `Unregister`

> **Qualified Name:** `TextureDatabaseRuntime::Unregister`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b350` |
| **Signature** | `void Unregister(TextureDatabaseRuntime * toUnregister)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b350` .. `0x31b35f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b350
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void Unregister(TextureDatabaseRuntime * toUnregister)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Unregister @ 0x3866a4 | TextureDatabaseRuntime
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

void TextureDatabaseRuntime::Unregister(TextureDatabaseRuntime *toUnregister)

{
  Unregister(toUnregister);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b35c` | **CALL** | `` | `(ram, 0x3866a4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b35c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toUnregister | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toUnregister | TextureDatabaseRuntime * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b350 | — |
| stmt_0 | StmtNode | call | 0x31b35c | 0 |
| expr_1 | ExprNode | None (ram, 0x3866a4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b35c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b35c | (ram, 0x3866a4, 8)((register, 0x4000, 8)) |  | (ram, 0x3866a4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b35c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b350\n0x31b35c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b350 | 0x31b35c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b350\n0x31b35f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b350 | 0x31b35f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toUnregister | TextureDatabaseRuntime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3866a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Unregister["Unregister"]
    SetCurrentTxd_caller["SetCurrentTxd"]
    SetCurrentTxd_caller --> Unregister
    Unload_caller["Unload"]
    Unload_caller --> Unregister
    UnloadAllTextureDBs_caller["UnloadAllTextureDBs"]
    UnloadAllTextureDBs_caller --> Unregister
    LoadSplashes_caller["LoadSplashes"]
    LoadSplashes_caller --> Unregister
    SetupSteeringMode_caller["SetupSteeringMode"]
    SetupSteeringMode_caller --> Unregister
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> Unregister
    PopCurrentTxd_caller["PopCurrentTxd"]
    PopCurrentTxd_caller --> Unregister
    GetClothesTexture_caller["GetClothesTexture"]
    GetClothesTexture_caller --> Unregister
    TxdStoreFindCB_caller["TxdStoreFindCB"]
    TxdStoreFindCB_caller --> Unregister
    SetupLayoutObjects_caller["SetupLayoutObjects"]
    SetupLayoutObjects_caller --> Unregister
    Unregister_callee["Unregister"]
    Unregister -->|"call"| Unregister_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCurrentTxd` | `CTxdStore` | `0x7f91ec` |
| `Unload` | `MobileMenu` | `0x4574ec` |
| `UnloadAllTextureDBs` | `CTouchInterface` | `0x471b0c` |
| `LoadSplashes` | `CLoadingScreen` | `0x61ffc0` |
| `SetupSteeringMode` | `CTouchInterface` | `0x46f018` |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |
| `PopCurrentTxd` | `CTxdStore` | `0x7f92d4` |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` |
| `TxdStoreFindCB` | `CTxdStore` | `0x7f8b54` |
| `SetupLayoutObjects` | `CTouchInterface` | `0x46ee5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Unregister` | `TextureDatabaseRuntime` | `0x3866a4` | `0x31b35c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62017c` | CLoadingScreen::LoadSplashes | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457508` | MobileMenu::Unload | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ecf0` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f1f4` | CTouchInterface::UnloadTextureDB | CTouchInterface | UNCONDITIONAL_JUMP | No | Yes |
| `0x471b20` | CTouchInterface::UnloadAllTextureDBs | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64390c` | CClothesBuilder::GetClothesTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8bd4` | CTxdStore::TxdStoreFindCB | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8c1c` | CTxdStore::TxdStoreFindCB | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9268` | CTxdStore::SetCurrentTxd | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9318` | CTxdStore::PopCurrentTxd | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f014` | CTouchInterface::SetupLayoutObjects | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f1f0` | CTouchInterface::SetupSteeringMode | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471b34` | CTouchInterface::UnloadAllTextureDBs | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | TextureDatabaseRuntime::Unregister | TextureDatabaseRuntime | DATA | Yes | Yes |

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
