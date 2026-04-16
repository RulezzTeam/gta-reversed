# Function: `Register`

> **Qualified Name:** `TextureDatabaseRuntime::Register`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325820` |
| **Signature** | `void Register(TextureDatabaseRuntime * toRegister)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325820` .. `0x32582f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325820
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void Register(TextureDatabaseRuntime * toRegister)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Register @ 0x3865d8 | TextureDatabaseRuntime
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

void TextureDatabaseRuntime::Register(TextureDatabaseRuntime *toRegister)

{
  Register(toRegister);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32582c` | **CALL** | `` | `(ram, 0x3865d8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32582c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toRegister | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toRegister | TextureDatabaseRuntime * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325820 | — |
| stmt_0 | StmtNode | call | 0x32582c | 0 |
| expr_1 | ExprNode | None (ram, 0x3865d8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32582c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32582c | (ram, 0x3865d8, 8)((register, 0x4000, 8)) |  | (ram, 0x3865d8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32582c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325820\n0x32582c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325820 | 0x32582c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325820\n0x32582f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325820 | 0x32582f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toRegister | TextureDatabaseRuntime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3865d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Register["Register"]
    Load_caller["Load"]
    Load_caller --> Register
    FindTextureCB_caller["FindTextureCB"]
    FindTextureCB_caller --> Register
    RequestMapSection_caller["RequestMapSection"]
    RequestMapSection_caller --> Register
    GetClothesTexture_caller["GetClothesTexture"]
    GetClothesTexture_caller --> Register
    DrawWeaponIcon_caller["DrawWeaponIcon"]
    DrawWeaponIcon_caller --> Register
    TxdStoreFindCB_caller["TxdStoreFindCB"]
    TxdStoreFindCB_caller --> Register
    SetupLayoutObjects_caller["SetupLayoutObjects"]
    SetupLayoutObjects_caller --> Register
    LoadAllTextureDBs_caller["LoadAllTextureDBs"]
    LoadAllTextureDBs_caller --> Register
    SetCurrentTxd_caller["SetCurrentTxd"]
    SetCurrentTxd_caller --> Register
    DrawCrossHairs_caller["DrawCrossHairs"]
    DrawCrossHairs_caller --> Register
    RadioSelection_caller["RadioSelection"]
    RadioSelection_caller --> Register
    pluginSpecMatStreamReadCB_caller["pluginSpecMatStreamReadCB"]
    pluginSpecMatStreamReadCB_caller --> Register
    LoadSplashes_caller["LoadSplashes"]
    LoadSplashes_caller --> Register
    SetupSteeringMode_caller["SetupSteeringMode"]
    SetupSteeringMode_caller --> Register
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> Register
    PopCurrentTxd_caller["PopCurrentTxd"]
    PopCurrentTxd_caller --> Register
    StreamRadarSections_caller["StreamRadarSections"]
    StreamRadarSections_caller --> Register
    LoadTextureDB_caller["LoadTextureDB"]
    LoadTextureDB_caller --> Register
    Register_callee["Register"]
    Register -->|"call"| Register_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `MobileMenu` | `0x45729c` |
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
| `PopCurrentTxd` | `CTxdStore` | `0x7f92d4` |
| `StreamRadarSections` | `CRadar` | `0x628340` |
| `LoadTextureDB` | `CTouchInterface` | `0x46ed14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Register` | `TextureDatabaseRuntime` | `0x3865d8` | `0x32582c` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4639b4` | AudioScreen::RadioSelection::RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62006c` | CLoadingScreen::LoadSplashes | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4572e8` | MobileMenu::Load | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d100` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ef18` | CTouchInterface::SetupLayoutObjects | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f088` | CTouchInterface::SetupSteeringMode | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ed30` | CTouchInterface::LoadTextureDB | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471af4` | CTouchInterface::LoadAllTextureDBs | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dca8` | CWidgetPlayerInfo::DrawWeaponIcon | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e7c0` | CCustomCarEnvMapPipeline::pluginSpecMatStreamReadCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55deec` | CVehicleModelInfo::FindTextureCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cb08` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6283f8` | CRadar::StreamRadarSections | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628298` | CRadar::RequestMapSection | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643880` | CClothesBuilder::GetClothesTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8bc0` | CTxdStore::TxdStoreFindCB | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8c08` | CTxdStore::TxdStoreFindCB | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9270` | CTxdStore::SetCurrentTxd | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9324` | CTxdStore::PopCurrentTxd | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471b08` | CTouchInterface::LoadAllTextureDBs | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | TextureDatabaseRuntime::Register | TextureDatabaseRuntime | DATA | Yes | Yes |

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
