# Function: `GetDatabase`

> **Qualified Name:** `TextureDatabaseRuntime::GetDatabase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f860` |
| **Signature** | `TextureDatabaseRuntime * GetDatabase(char * withName)` |
| **Return Type** | `TextureDatabaseRuntime *` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f860` .. `0x31f86f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f860
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: TextureDatabaseRuntime * GetDatabase(char * withName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDatabase @ 0x387af4 | TextureDatabaseRuntime
 * TYPE: char * | char
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

TextureDatabaseRuntime * TextureDatabaseRuntime::GetDatabase(char *withName)

{
  TextureDatabaseRuntime *pTVar1;
  
  pTVar1 = GetDatabase(withName);
  return pTVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f86c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x387af4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f86c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| withName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pTVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| withName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| withName | char * | (register, 0x4000, 8) |
| pTVar1 | TextureDatabaseRuntime * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f860 | — |
| stmt_0 | StmtNode | call | 0x31f86c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x387af4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f86c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f86c | (register, 0x4000, 8) = (ram, 0x387af4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x387af4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f86c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f860\n0x31f86c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f860 | 0x31f86c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f860\n0x31f86f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f860 | 0x31f86f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | withName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x387af4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDatabase["GetDatabase"]
    Load_caller["Load"]
    Load_caller --> GetDatabase
    Unload_caller["Unload"]
    Unload_caller --> GetDatabase
    UnloadAllTextureDBs_caller["UnloadAllTextureDBs"]
    UnloadAllTextureDBs_caller --> GetDatabase
    FindTextureCB_caller["FindTextureCB"]
    FindTextureCB_caller --> GetDatabase
    RequestMapSection_caller["RequestMapSection"]
    RequestMapSection_caller --> GetDatabase
    GetClothesTexture_caller["GetClothesTexture"]
    GetClothesTexture_caller --> GetDatabase
    DrawWeaponIcon_caller["DrawWeaponIcon"]
    DrawWeaponIcon_caller --> GetDatabase
    TxdStoreFindCB_caller["TxdStoreFindCB"]
    TxdStoreFindCB_caller --> GetDatabase
    SetupLayoutObjects_caller["SetupLayoutObjects"]
    SetupLayoutObjects_caller --> GetDatabase
    LoadAllTextureDBs_caller["LoadAllTextureDBs"]
    LoadAllTextureDBs_caller --> GetDatabase
    SetCurrentTxd_caller["SetCurrentTxd"]
    SetCurrentTxd_caller --> GetDatabase
    DrawCrossHairs_caller["DrawCrossHairs"]
    DrawCrossHairs_caller --> GetDatabase
    RadioSelection_caller["RadioSelection"]
    RadioSelection_caller --> GetDatabase
    pluginSpecMatStreamReadCB_caller["pluginSpecMatStreamReadCB"]
    pluginSpecMatStreamReadCB_caller --> GetDatabase
    LoadSplashes_caller["LoadSplashes"]
    LoadSplashes_caller --> GetDatabase
    SetupSteeringMode_caller["SetupSteeringMode"]
    SetupSteeringMode_caller --> GetDatabase
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> GetDatabase
    StreamRadarSections_caller["StreamRadarSections"]
    StreamRadarSections_caller --> GetDatabase
    LoadTextureDB_caller["LoadTextureDB"]
    LoadTextureDB_caller --> GetDatabase
    GetDatabase_callee["GetDatabase"]
    GetDatabase -->|"call"| GetDatabase_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `MobileMenu` | `0x45729c` |
| `Unload` | `MobileMenu` | `0x4574ec` |
| `UnloadAllTextureDBs` | `CTouchInterface` | `0x471b0c` |
| `FindTextureCB` | `CVehicleModelInfo` | `0x55ded0` |
| `RequestMapSection` | `CRadar` | `0x628240` |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` |
| `DrawWeaponIcon` | `CWidgetPlayerInfo` | `0x47dc3c` |
| `TxdStoreFindCB` | `CTxdStore` | `0x7f8b54` |
| `SetupLayoutObjects` | `CTouchInterface` | `0x46ee5c` |
| `LoadAllTextureDBs` | `CTouchInterface` | `0x471ae0` |
| `SetCurrentTxd` | `CTxdStore` | `0x7f91ec` |
| `DrawCrossHairs` | `CHud` | `0x61c694` |
| `RadioSelection` | `AudioScreen::RadioSelection` | `0x46396c` |
| `pluginSpecMatStreamReadCB` | `CCustomCarEnvMapPipeline` | `0x48e768` |
| `LoadSplashes` | `CLoadingScreen` | `0x61ffc0` |
| `SetupSteeringMode` | `CTouchInterface` | `0x46f018` |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |
| `StreamRadarSections` | `CRadar` | `0x628340` |
| `LoadTextureDB` | `CTouchInterface` | `0x46ed14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x387af4` | `0x31f86c` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4639b0` | AudioScreen::RadioSelection::RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620064` | CLoadingScreen::LoadSplashes | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457504` | MobileMenu::Unload | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4572cc` | MobileMenu::Load | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d0f8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ef10` | CTouchInterface::SetupLayoutObjects | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f080` | CTouchInterface::SetupSteeringMode | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ed28` | CTouchInterface::LoadTextureDB | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471af0` | CTouchInterface::LoadAllTextureDBs | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471b00` | CTouchInterface::LoadAllTextureDBs | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471b1c` | CTouchInterface::UnloadAllTextureDBs | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471b2c` | CTouchInterface::UnloadAllTextureDBs | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dca4` | CWidgetPlayerInfo::DrawWeaponIcon | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e7bc` | CCustomCarEnvMapPipeline::pluginSpecMatStreamReadCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55dee8` | CVehicleModelInfo::FindTextureCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cb04` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6283f4` | CRadar::StreamRadarSections | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628294` | CRadar::RequestMapSection | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643878` | CClothesBuilder::GetClothesTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8b74` | CTxdStore::TxdStoreFindCB | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8b84` | CTxdStore::TxdStoreFindCB | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9234` | CTxdStore::SetCurrentTxd | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | TextureDatabaseRuntime::GetDatabase | TextureDatabaseRuntime | DATA | Yes | Yes |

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
