# Function: `GetTexture`

> **Qualified Name:** `TextureDatabaseRuntime::GetTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ce30` |
| **Signature** | `RwTexture * GetTexture(char * name)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ce30` .. `0x32ce3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ce30
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: RwTexture * GetTexture(char * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTexture @ 0x386718 | TextureDatabaseRuntime
 * TYPE: char * | char
 * TYPE: RwTexture * | RwTexture
 */

RwTexture * TextureDatabaseRuntime::GetTexture(char *name)

{
  RwTexture *pRVar1;
  
  pRVar1 = GetTexture(name);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ce3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x386718, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ce3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| name | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| name | char * | (register, 0x4000, 8) |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ce30 | — |
| stmt_0 | StmtNode | call | 0x32ce3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x386718, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ce3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ce3c | (register, 0x4000, 8) = (ram, 0x386718, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x386718, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ce3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ce30\n0x32ce3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ce30 | 0x32ce3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ce30\n0x32ce3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ce30 | 0x32ce3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x386718, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTexture["GetTexture"]
    Load_caller["Load"]
    Load_caller --> GetTexture
    FindTextureCB_caller["FindTextureCB"]
    FindTextureCB_caller --> GetTexture
    AddAllItems_caller["AddAllItems"]
    AddAllItems_caller --> GetTexture
    OnStartGame_caller["OnStartGame"]
    OnStartGame_caller --> GetTexture
    KeyboardControlsScreen_caller["KeyboardControlsScreen"]
    KeyboardControlsScreen_caller --> GetTexture
    RequestMapSection_caller["RequestMapSection"]
    RequestMapSection_caller --> GetTexture
    GetTexture_caller["GetTexture"]
    GetTexture_caller --> GetTexture
    GetClothesTexture_caller["GetClothesTexture"]
    GetClothesTexture_caller --> GetTexture
    TxdStoreFindCB_caller["TxdStoreFindCB"]
    TxdStoreFindCB_caller --> GetTexture
    SettingsScreen_caller["SettingsScreen"]
    SettingsScreen_caller --> GetTexture
    CharSelectScreen_caller["CharSelectScreen"]
    CharSelectScreen_caller --> GetTexture
    Update_caller["Update"]
    Update_caller --> GetTexture
    RadioSelection_caller["RadioSelection"]
    RadioSelection_caller --> GetTexture
    FlowScreen_caller["FlowScreen"]
    FlowScreen_caller --> GetTexture
    Update_caller["Update"]
    Update_caller --> GetTexture
    RwTextureRead_caller["RwTextureRead"]
    RwTextureRead_caller --> GetTexture
    StreamRadarSections_caller["StreamRadarSections"]
    StreamRadarSections_caller --> GetTexture
    StatsScreen_caller["StatsScreen"]
    StatsScreen_caller --> GetTexture
    MenuScreen_caller["MenuScreen"]
    MenuScreen_caller --> GetTexture
    GetTexture_callee["GetTexture"]
    GetTexture -->|"call"| GetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `MobileMenu` | `0x45729c` |
| `FindTextureCB` | `CVehicleModelInfo` | `0x55ded0` |
| `AddAllItems` | `MainMenuScreen` | `0x458010` |
| `OnStartGame` | `MainMenuScreen` | `0x45a31c` |
| `KeyboardControlsScreen` | `KeyboardControlsScreen` | `0x45c524` |
| `RequestMapSection` | `CRadar` | `0x628240` |
| `GetTexture` | `—` | `0x4531f4` |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` |
| `TxdStoreFindCB` | `CTxdStore` | `0x7f8b54` |
| `SettingsScreen` | `SettingsScreen` | `0x45a76c` |
| `CharSelectScreen` | `CharSelectScreen` | `0x45b124` |
| `Update` | `CharSelectScreen` | `0x45b510` |
| `RadioSelection` | `AudioScreen::RadioSelection` | `0x46396c` |
| `FlowScreen` | `FlowScreen` | `0x457e34` |
| `Update` | `FlowScreen` | `0x459b0c` |
| `RwTextureRead` | `—` | `0x3742c8` |
| `StreamRadarSections` | `CRadar` | `0x628340` |
| `StatsScreen` | `StatsScreen` | `0x464a80` |
| `MenuScreen` | `MenuScreen` | `0x45387c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTexture` | `TextureDatabaseRuntime` | `0x386718` | `0x32ce3c` | No | No |  |

## Reference Graph

**Incoming:** 54 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x457e7c` | FlowScreen::FlowScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457ef0` | FlowScreen::FlowScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457f3c` | FlowScreen::FlowScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457f90` | FlowScreen::FlowScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45803c` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4580dc` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4581a0` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458258` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458320` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4583dc` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4584c8` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458584` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45863c` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459fc8` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a3d4` | MainMenuScreen::OnStartGame | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a504` | MainMenuScreen::OnStartGame | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a5b8` | MainMenuScreen::OnStartGame | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a7a8` | SettingsScreen::SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a860` | SettingsScreen::SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a914` | SettingsScreen::SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a9c8` | SettingsScreen::SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45aa7c` | SettingsScreen::SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b16c` | CharSelectScreen::CharSelectScreen | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b1d0` | CharSelectScreen::CharSelectScreen | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b220` | CharSelectScreen::CharSelectScreen | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b5dc` | CharSelectScreen::Update | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c554` | KeyboardControlsScreen::KeyboardControlsScreen | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4639c0` | AudioScreen::RadioSelection::RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4639dc` | AudioScreen::RadioSelection::RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4639f8` | AudioScreen::RadioSelection::RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463a14` | AudioScreen::RadioSelection::RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463a30` | AudioScreen::RadioSelection::RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463a4c` | AudioScreen::RadioSelection::RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463a68` | AudioScreen::RadioSelection::RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463a84` | AudioScreen::RadioSelection::RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463aa0` | AudioScreen::RadioSelection::RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463abc` | AudioScreen::RadioSelection::RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463ad8` | AudioScreen::RadioSelection::RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464ab8` | StatsScreen::StatsScreen | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3742e0` | RwTextureRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4531fc` | GetTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4538ac` | MenuScreen::MenuScreen | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4572f4` | MobileMenu::Load | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457310` | MobileMenu::Load | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45732c` | MobileMenu::Load | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457348` | MobileMenu::Load | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457364` | MobileMenu::Load | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457380` | MobileMenu::Load | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628414` | CRadar::StreamRadarSections | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6282b8` | CRadar::RequestMapSection | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6438a8` | CClothesBuilder::GetClothesTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8bc8` | CTxdStore::TxdStoreFindCB | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8c10` | CTxdStore::TxdStoreFindCB | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55defc` | CVehicleModelInfo::FindTextureCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | TextureDatabaseRuntime::GetTexture | TextureDatabaseRuntime | DATA | Yes | Yes |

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
