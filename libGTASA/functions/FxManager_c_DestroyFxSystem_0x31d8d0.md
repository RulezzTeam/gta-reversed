# Function: `DestroyFxSystem`

> **Qualified Name:** `FxManager_c::DestroyFxSystem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d8d0` |
| **Signature** | `void DestroyFxSystem(FxManager_c * this, FxSystem_c * fxSysPtr)` |
| **Return Type** | `void` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d8d0` .. `0x31d8df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d8d0
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: void DestroyFxSystem(FxManager_c * this, FxSystem_c * fxSysPtr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DestroyFxSystem @ 0x53e090 | FxManager_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: FxManager_c * | FxManager_c
 */

void __thiscall FxManager_c::DestroyFxSystem(FxManager_c *this,FxSystem_c *fxSysPtr)

{
  DestroyFxSystem(this,fxSysPtr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d8dc` | **CALL** | `` | `(ram, 0x53e090, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31d8dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fxSysPtr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fxSysPtr | FxSystem_c * | 1 |
| this | FxManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d8d0 | — |
| stmt_0 | StmtNode | call | 0x31d8dc | 0 |
| expr_1 | ExprNode | None (ram, 0x53e090, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d8dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d8dc | (ram, 0x53e090, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x53e090, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31d8dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d8d0\n0x31d8dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d8d0 | 0x31d8dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d8d0\n0x31d8df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d8d0 | 0x31d8df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fxSysPtr | FxSystem_c * |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53e090, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DestroyFxSystem["DestroyFxSystem"]
    _CPlane_caller["~CPlane"]
    _CPlane_caller --> DestroyFxSystem
    RemoveAllProjectiles_caller["RemoveAllProjectiles"]
    RemoveAllProjectiles_caller --> DestroyFxSystem
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> DestroyFxSystem
    _CHeli_caller["~CHeli"]
    _CHeli_caller --> DestroyFxSystem
    ExitStaticSystems_caller["ExitStaticSystems"]
    ExitStaticSystems_caller --> DestroyFxSystem
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> DestroyFxSystem
    RemoveWeaponModel_caller["RemoveWeaponModel"]
    RemoveWeaponModel_caller --> DestroyFxSystem
    Exit_caller["Exit"]
    Exit_caller --> DestroyFxSystem
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> DestroyFxSystem
    _CVehicle_caller["~CVehicle"]
    _CVehicle_caller --> DestroyFxSystem
    RemoveFXSystem_caller["RemoveFXSystem"]
    RemoveFXSystem_caller --> DestroyFxSystem
    ExitEntitySystems_caller["ExitEntitySystems"]
    ExitEntitySystems_caller --> DestroyFxSystem
    DeleteCutsceneData_overlay_caller["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay_caller --> DestroyFxSystem
    DestroyFxSystem_callee["DestroyFxSystem"]
    DestroyFxSystem -->|"call"| DestroyFxSystem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPlane` | `CPlane` | `0x799298` |
| `RemoveAllProjectiles` | `CProjectileInfo` | `0x800068` |
| `Shutdown` | `CProjectileInfo` | `0x7fe4b4` |
| `~CHeli` | `CHeli` | `0x7938a8` |
| `ExitStaticSystems` | `Fx_c` | `0x533e5c` |
| `ProcessControl` | `CPed` | `0x698730` |
| `RemoveWeaponModel` | `CPed` | `0x69b2b4` |
| `Exit` | `Fx_c` | `0x533d70` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `~CVehicle` | `CVehicle` | `0x7a5420` |
| `RemoveFXSystem` | `CProjectileInfo` | `0x7fe468` |
| `ExitEntitySystems` | `Fx_c` | `0x533df4` |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x64fcf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DestroyFxSystem` | `FxManager_c` | `0x53e090` | `0x31d8dc` | No | No |  |

## Reference Graph

**Incoming:** 31 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69b2f4` | CPed::RemoveWeaponModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533db4` | Fx_c::Exit | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533e7c` | Fx_c::ExitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533e88` | Fx_c::ExitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533e94` | Fx_c::ExitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533ea0` | Fx_c::ExitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533eac` | Fx_c::ExitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533eb8` | Fx_c::ExitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533ec4` | Fx_c::ExitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533ed0` | Fx_c::ExitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533edc` | Fx_c::ExitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533ee8` | Fx_c::ExitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533ef4` | Fx_c::ExitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533f00` | Fx_c::ExitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533f0c` | Fx_c::ExitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533f18` | Fx_c::ExitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533f24` | Fx_c::ExitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533f30` | Fx_c::ExitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533e30` | Fx_c::ExitEntitySystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fe14` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69884c` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79390c` | CHeli::~CHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7992fc` | CPlane::~CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5574` | CVehicle::~CVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a558c` | CVehicle::~CVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a55a4` | CVehicle::~CVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe494` | CProjectileInfo::RemoveFXSystem | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe4e4` | CProjectileInfo::Shutdown | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8000cc` | CProjectileInfo::RemoveAllProjectiles | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533f44` | Fx_c::ExitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508540` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | FxManager_c::DestroyFxSystem | FxManager_c | DATA | Yes | Yes |

## Class Context: `FxManager_c`

```mermaid
classDiagram
    class FxManager_c {
        List_c m_fxSystemBPList
        List_c m_fxSystemList
        FxEmitterPrt_c * m_emitterParticles
        List_c m_emitterParticleList
        int32 m_txdIndex
        DestroyAllFxSystems()
        LoadFxProject()
        SetWindData()
        CreateFxSystem()
        FxRwMatrixCreate()
    }
    note "No inheritance relations found"
```

