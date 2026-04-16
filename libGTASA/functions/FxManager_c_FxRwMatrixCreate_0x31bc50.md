# Function: `FxRwMatrixCreate`

> **Qualified Name:** `FxManager_c::FxRwMatrixCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bc50` |
| **Signature** | `RwMatrix * FxRwMatrixCreate(FxManager_c * this)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bc50` .. `0x31bc5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bc50
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: RwMatrix * FxRwMatrixCreate(FxManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxRwMatrixCreate @ 0x53e844 | FxManager_c
 * TYPE: FxManager_c * | FxManager_c
 * TYPE: RwMatrix * | RwMatrix
 */

RwMatrix * __thiscall FxManager_c::FxRwMatrixCreate(FxManager_c *this)

{
  RwMatrix *pRVar1;
  
  pRVar1 = FxRwMatrixCreate(this);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bc5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x53e844, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31bc5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | FxManager_c * | (register, 0x4000, 8) |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bc50 | — |
| stmt_0 | StmtNode | call | 0x31bc5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x53e844, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bc5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bc5c | (register, 0x4000, 8) = (ram, 0x53e844, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x53e844, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31bc5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bc50\n0x31bc5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bc50 | 0x31bc5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bc50\n0x31bc5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bc50 | 0x31bc5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53e844, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FxRwMatrixCreate["FxRwMatrixCreate"]
    GetBoundingBox_caller["GetBoundingBox"]
    GetBoundingBox_caller --> FxRwMatrixCreate
    RenderHeatHaze_caller["RenderHeatHaze"]
    RenderHeatHaze_caller --> FxRwMatrixCreate
    TriggerTankFire_caller["TriggerTankFire"]
    TriggerTankFire_caller --> FxRwMatrixCreate
    AddParticle_caller["AddParticle"]
    AddParticle_caller --> FxRwMatrixCreate
    Render_caller["Render"]
    Render_caller --> FxRwMatrixCreate
    Update_caller["Update"]
    Update_caller --> FxRwMatrixCreate
    TriggerGunshot_caller["TriggerGunshot"]
    TriggerGunshot_caller --> FxRwMatrixCreate
    RotateVecIntoVec_caller["RotateVecIntoVec"]
    RotateVecIntoVec_caller --> FxRwMatrixCreate
    AddParticle_caller["AddParticle"]
    AddParticle_caller --> FxRwMatrixCreate
    CreateParticles_caller["CreateParticles"]
    CreateParticles_caller --> FxRwMatrixCreate
    GetBoundingSphereWld_caller["GetBoundingSphereWld"]
    GetBoundingSphereWld_caller --> FxRwMatrixCreate
    FxRwMatrixCreate_callee["FxRwMatrixCreate"]
    FxRwMatrixCreate -->|"call"| FxRwMatrixCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBoundingBox` | `FxSystem_c` | `0x540420` |
| `RenderHeatHaze` | `FxEmitterBP_c` | `0x5383ec` |
| `TriggerTankFire` | `Fx_c` | `0x5368a0` |
| `AddParticle` | `FxEmitter_c` | `0x5398dc` |
| `Render` | `FxEmitterBP_c` | `0x537530` |
| `Update` | `FxSystem_c` | `0x53fa20` |
| `TriggerGunshot` | `Fx_c` | `0x536594` |
| `RotateVecIntoVec` | `—` | `0x536ea0` |
| `AddParticle` | `FxEmitter_c` | `0x539018` |
| `CreateParticles` | `FxEmitter_c` | `0x538d64` |
| `GetBoundingSphereWld` | `FxSystem_c` | `0x53f94c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxRwMatrixCreate` | `FxManager_c` | `0x53e844` | `0x31bc5c` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5366a4` | Fx_c::TriggerGunshot | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53691c` | Fx_c::TriggerTankFire | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536f4c` | RotateVecIntoVec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537800` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537954` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5385bc` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538638` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538eb0` | FxEmitter_c::CreateParticles | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538ebc` | FxEmitter_c::CreateParticles | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538f24` | FxEmitter_c::CreateParticles | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539090` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53909c` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5390a8` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539148` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539954` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539960` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53996c` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539a1c` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f974` | FxSystem_c::GetBoundingSphereWld | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53fa80` | FxSystem_c::Update | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54058c` | FxSystem_c::GetBoundingBox | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | FxManager_c::FxRwMatrixCreate | FxManager_c | DATA | Yes | Yes |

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

