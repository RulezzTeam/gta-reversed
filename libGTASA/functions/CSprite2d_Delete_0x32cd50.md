# Function: `Delete`

> **Qualified Name:** `CSprite2d::Delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cd50` |
| **Signature** | `void Delete(CSprite2d * this)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cd50` .. `0x32cd5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cd50
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void Delete(CSprite2d * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Delete @ 0x7eccb8 | CSprite2d
 * TYPE: CSprite2d * | CSprite2d
 */

void __thiscall CSprite2d::Delete(CSprite2d *this)

{
  Delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cd5c` | **CALL** | `` | `(ram, 0x7eccb8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32cd5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSprite2d * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cd50 | — |
| stmt_0 | StmtNode | call | 0x32cd5c | 0 |
| expr_1 | ExprNode | None (ram, 0x7eccb8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cd5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cd5c | (ram, 0x7eccb8, 8)((register, 0x4000, 8)) |  | (ram, 0x7eccb8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32cd5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cd50\n0x32cd5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cd50 | 0x32cd5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cd50\n0x32cd5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cd50 | 0x32cd5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSprite2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7eccb8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Delete["Delete"]
    RemoveScriptTextureDictionary_caller["RemoveScriptTextureDictionary"]
    RemoveScriptTextureDictionary_caller --> Delete
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Delete
    DoPCScreenChange_caller["DoPCScreenChange"]
    DoPCScreenChange_caller --> Delete
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> Delete
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Delete
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Delete
    UnloadTextures_caller["UnloadTextures"]
    UnloadTextures_caller --> Delete
    AddEFIGSFont_caller["AddEFIGSFont"]
    AddEFIGSFont_caller --> Delete
    Init_caller["Init"]
    Init_caller --> Delete
    SwapTexturesRound_caller["SwapTexturesRound"]
    SwapTexturesRound_caller --> Delete
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Delete
    Delete_callee["Delete"]
    Delete -->|"call"| Delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveScriptTextureDictionary` | `CTheScripts` | `0x4f0994` |
| `Shutdown` | `CLoadingScreen` | `0x620208` |
| `DoPCScreenChange` | `CLoadingScreen` | `0x620734` |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `Shutdown` | `CHud` | `0x61bee4` |
| `Shutdown` | `CRadar` | `0x623238` |
| `UnloadTextures` | `CMenuManager` | `0x6137b8` |
| `AddEFIGSFont` | `CFont` | `0x7cbdec` |
| `Init` | `CTheScripts` | `0x4f2ab0` |
| `SwapTexturesRound` | `CMenuManager` | `0x613cac` |
| `Shutdown` | `CFont` | `0x7cc824` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Delete` | `CSprite2d` | `0x7eccb8` | `0x32cd5c` | No | No |  |

## Reference Graph

**Incoming:** 55 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61befc` | CHud::Shutdown | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bf04` | CHud::Shutdown | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bf0c` | CHud::Shutdown | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bf14` | CHud::Shutdown | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bf1c` | CHud::Shutdown | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bf24` | CHud::Shutdown | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f09b0` | CTheScripts::RemoveScriptTextureDictionary | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f32e0` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6137f0` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6137f8` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613800` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613808` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613810` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613818` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613820` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613828` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613830` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613838` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613840` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613848` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613850` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613870` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613878` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613898` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6138a0` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6138a8` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6138b0` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6138b8` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6138c0` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6138c8` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6138d0` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613d00` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613d08` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613d10` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613d18` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613d20` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613d28` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613d30` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613d38` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613e00` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613e08` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620238` | CLoadingScreen::Shutdown | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620248` | CLoadingScreen::Shutdown | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6207d4` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6207e4` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623258` | CRadar::Shutdown | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc83c` | CFont::Shutdown | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc844` | CFont::Shutdown | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc864` | CFont::Shutdown | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc86c` | CFont::Shutdown | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc874` | CFont::Shutdown | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc87c` | CFont::Shutdown | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62336c` | CRadar::Shutdown | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbe54` | CFont::AddEFIGSFont | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f05c0` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CSprite2d::Delete | CSprite2d | DATA | Yes | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

