# Function: `GetFxQuality`

> **Qualified Name:** `Fx_c::GetFxQuality`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c770` |
| **Signature** | `FxQuality_e GetFxQuality(Fx_c * this)` |
| **Return Type** | `FxQuality_e` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c770` .. `0x31c77f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c770
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: FxQuality_e GetFxQuality(Fx_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFxQuality @ 0x536160 | Fx_c
 * TYPE: Fx_c * | Fx_c
 * TYPE: FxQuality_e | FxQuality_e
 */

FxQuality_e __thiscall Fx_c::GetFxQuality(Fx_c *this)

{
  FxQuality_e FVar1;
  
  FVar1 = GetFxQuality(this);
  return FVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c77c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x536160, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c77c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31c77c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| FVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| FVar1 | FxQuality_e | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c770 | — |
| stmt_0 | StmtNode | call | 0x31c77c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x536160, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c77c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31c77c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c77c | (register, 0x4000, 4) = (ram, 0x536160, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x536160, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c77c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31c77c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c770\n0x31c77c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c770 | 0x31c77c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c770\n0x31c77f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c770 | 0x31c77f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Fx_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x536160, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFxQuality["GetFxQuality"]
    CreateFxSystem_caller["CreateFxSystem"]
    CreateFxSystem_caller --> GetFxQuality
    CreateFxSystem_caller["CreateFxSystem"]
    CreateFxSystem_caller --> GetFxQuality
    VolumetricCloudsRender_caller["VolumetricCloudsRender"]
    VolumetricCloudsRender_caller --> GetFxQuality
    CreateBuffer_caller["CreateBuffer"]
    CreateBuffer_caller --> GetFxQuality
    ProcessPCMenuOptions_caller["ProcessPCMenuOptions"]
    ProcessPCMenuOptions_caller --> GetFxQuality
    Menu_SaveSettings_caller["Menu_SaveSettings"]
    Menu_SaveSettings_caller --> GetFxQuality
    AddParticle_caller["AddParticle"]
    AddParticle_caller --> GetFxQuality
    Render_caller["Render"]
    Render_caller --> GetFxQuality
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> GetFxQuality
    DrawTriPlants_caller["DrawTriPlants"]
    DrawTriPlants_caller --> GetFxQuality
    AddParticle_caller["AddParticle"]
    AddParticle_caller --> GetFxQuality
    GetFxQuality_callee["GetFxQuality"]
    GetFxQuality -->|"call"| GetFxQuality_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFxSystem` | `FxManager_c` | `0x53e5d4` |
| `CreateFxSystem` | `FxManager_c` | `0x53e3a8` |
| `VolumetricCloudsRender` | `CClouds` | `0x7c4974` |
| `CreateBuffer` | `CMirrors` | `0x7e8e6c` |
| `ProcessPCMenuOptions` | `CMenuManager` | `0x61b430` |
| `Menu_SaveSettings` | `—` | `0x467cc4` |
| `AddParticle` | `FxSystem_c` | `0x53f4ec` |
| `Render` | `CVehicle` | `0x7a5f88` |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |
| `DrawTriPlants` | `CGrassRenderer` | `0x48ef20` |
| `AddParticle` | `FxSystem_c` | `0x53f3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFxQuality` | `Fx_c` | `0x536160` | `0x31c77c` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x467d60` | Menu_SaveSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48efd4` | CGrassRenderer::DrawTriPlants | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e424` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e434` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e460` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e6cc` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e6dc` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e718` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f430` | FxSystem_c::AddParticle | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f448` | FxSystem_c::AddParticle | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f55c` | FxSystem_c::AddParticle | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f574` | FxSystem_c::AddParticle | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5fd0` | CVehicle::Render | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c49cc` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8ea8` | CMirrors::CreateBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615544` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b634` | CMenuManager::ProcessPCMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b868` | CMenuManager::ProcessPCMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b890` | CMenuManager::ProcessPCMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b8b8` | CMenuManager::ProcessPCMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | Fx_c::GetFxQuality | Fx_c | DATA | Yes | Yes |

## Class Context: `Fx_c`

```mermaid
classDiagram
    class Fx_c {
        FxSystem_c * m_fxSysBlood
        FxSystem_c * m_fxSysBoatSplash
        FxSystem_c * m_fxSysBubble
        FxSystem_c * m_fxSysDebris
        FxSystem_c * m_fxSysSmoke
        TriggerFootSplash()
        AddBlood()
        AddBulletImpact()
        Init()
        Exit()
    }
    note "No inheritance relations found"
```

