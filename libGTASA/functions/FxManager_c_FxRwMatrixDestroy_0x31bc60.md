# Function: `FxRwMatrixDestroy`

> **Qualified Name:** `FxManager_c::FxRwMatrixDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bc60` |
| **Signature** | `void FxRwMatrixDestroy(FxManager_c * this, RwMatrix * pTempMatrix)` |
| **Return Type** | `void` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bc60` .. `0x31bc6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bc60
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: void FxRwMatrixDestroy(FxManager_c * this, RwMatrix * pTempMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxRwMatrixDestroy @ 0x53e860 | FxManager_c
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: FxManager_c * | FxManager_c
 */

void __thiscall FxManager_c::FxRwMatrixDestroy(FxManager_c *this,RwMatrix *pTempMatrix)

{
  FxRwMatrixDestroy(this,pTempMatrix);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bc6c` | **CALL** | `` | `(ram, 0x53e860, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31bc6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTempMatrix | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTempMatrix | RwMatrix * | 1 |
| this | FxManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bc60 | — |
| stmt_0 | StmtNode | call | 0x31bc6c | 0 |
| expr_1 | ExprNode | None (ram, 0x53e860, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bc6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bc6c | (ram, 0x53e860, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x53e860, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31bc6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bc60\n0x31bc6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bc60 | 0x31bc6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bc60\n0x31bc6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bc60 | 0x31bc6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTempMatrix | RwMatrix * |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53e860, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxRwMatrixDestroy["FxRwMatrixDestroy"]
    GetBoundingBox_caller["GetBoundingBox"]
    GetBoundingBox_caller --> FxRwMatrixDestroy
    RenderHeatHaze_caller["RenderHeatHaze"]
    RenderHeatHaze_caller --> FxRwMatrixDestroy
    TriggerTankFire_caller["TriggerTankFire"]
    TriggerTankFire_caller --> FxRwMatrixDestroy
    AddParticle_caller["AddParticle"]
    AddParticle_caller --> FxRwMatrixDestroy
    Render_caller["Render"]
    Render_caller --> FxRwMatrixDestroy
    Update_caller["Update"]
    Update_caller --> FxRwMatrixDestroy
    TriggerGunshot_caller["TriggerGunshot"]
    TriggerGunshot_caller --> FxRwMatrixDestroy
    RotateVecIntoVec_caller["RotateVecIntoVec"]
    RotateVecIntoVec_caller --> FxRwMatrixDestroy
    AddParticle_caller["AddParticle"]
    AddParticle_caller --> FxRwMatrixDestroy
    CreateParticles_caller["CreateParticles"]
    CreateParticles_caller --> FxRwMatrixDestroy
    GetBoundingSphereWld_caller["GetBoundingSphereWld"]
    GetBoundingSphereWld_caller --> FxRwMatrixDestroy
    FxRwMatrixDestroy_callee["FxRwMatrixDestroy"]
    FxRwMatrixDestroy -->|"call"| FxRwMatrixDestroy_callee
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
| `FxRwMatrixDestroy` | `FxManager_c` | `0x53e860` | `0x31bc6c` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x536758` | Fx_c::TriggerGunshot | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53697c` | Fx_c::TriggerTankFire | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536fb4` | RotateVecIntoVec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537834` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537dc0` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5385f0` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538904` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538f54` | FxEmitter_c::CreateParticles | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538fe4` | FxEmitter_c::CreateParticles | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538ff0` | FxEmitter_c::CreateParticles | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539178` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5391cc` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5391d8` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5391e4` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539a4c` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539aa8` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539ab4` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539ac0` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53fa08` | FxSystem_c::GetBoundingSphereWld | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53faf0` | FxSystem_c::Update | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540618` | FxSystem_c::GetBoundingBox | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | FxManager_c::FxRwMatrixDestroy | FxManager_c | DATA | Yes | Yes |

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

