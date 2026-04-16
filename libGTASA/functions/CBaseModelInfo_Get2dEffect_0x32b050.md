# Function: `Get2dEffect`

> **Qualified Name:** `CBaseModelInfo::Get2dEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b050` |
| **Signature** | `C2dEffect * Get2dEffect(CBaseModelInfo * this, int32 i)` |
| **Return Type** | `C2dEffect *` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b050` .. `0x32b05f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b050
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: C2dEffect * Get2dEffect(CBaseModelInfo * this, int32 i)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get2dEffect @ 0x55b5dc | CBaseModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: C2dEffect * | C2dEffect
 */

C2dEffect * __thiscall CBaseModelInfo::Get2dEffect(CBaseModelInfo *this,int32 i)

{
  C2dEffect *pCVar1;
  
  pCVar1 = Get2dEffect(this,i);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b05c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x55b5dc, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32b05c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| i | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| i | typedef int32 sdword | 1 |
| this | CBaseModelInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CBaseModelInfo * | (register, 0x4000, 8) |
| pCVar1 | C2dEffect * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b050 | — |
| stmt_0 | StmtNode | call | 0x32b05c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x55b5dc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32b05c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b05c | (register, 0x4000, 8) = (ram, 0x55b5dc, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x55b5dc, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32b05c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b050\n0x32b05c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b050 | 0x32b05c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b050\n0x32b05f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b050 | 0x32b05f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | i | typedef int32 sdword |
| parameter | this | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55b5dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Get2dEffect["Get2dEffect"]
    FUN_005cd008_caller["FUN_005cd008"]
    FUN_005cd008_caller --> Get2dEffect
    DisplayActualLight_caller["DisplayActualLight"]
    DisplayActualLight_caller --> Get2dEffect
    CreateEffects_caller["CreateEffects"]
    CreateEffects_caller --> Get2dEffect
    DestroyEffects_caller["DestroyEffects"]
    DestroyEffects_caller --> Get2dEffect
    AddSameGroupEffectInfos_caller["AddSameGroupEffectInfos"]
    AddSameGroupEffectInfos_caller --> Get2dEffect
    ProcessLightsForEntity_caller["ProcessLightsForEntity"]
    ProcessLightsForEntity_caller --> Get2dEffect
    ScanForAttractorsInPtrList_caller["ScanForAttractorsInPtrList"]
    ScanForAttractorsInPtrList_caller --> Get2dEffect
    IsEffectActive_caller["IsEffectActive"]
    IsEffectActive_caller --> Get2dEffect
    GetClosestAttractorOfType_caller["GetClosestAttractorOfType"]
    GetClosestAttractorOfType_caller --> Get2dEffect
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> Get2dEffect
    RenderEffects_caller["RenderEffects"]
    RenderEffects_caller --> Get2dEffect
    GetRandom2dEffect_caller["GetRandom2dEffect"]
    GetRandom2dEffect_caller --> Get2dEffect
    HasPreRenderEffects_caller["HasPreRenderEffects"]
    HasPreRenderEffects_caller --> Get2dEffect
    VisualiseAttractorsInPtrList_caller["VisualiseAttractorsInPtrList"]
    VisualiseAttractorsInPtrList_caller --> Get2dEffect
    FindCoverPointsForThisBuilding_caller["FindCoverPointsForThisBuilding"]
    FindCoverPointsForThisBuilding_caller --> Get2dEffect
    FindTriggerPointCoors_caller["FindTriggerPointCoors"]
    FindTriggerPointCoors_caller --> Get2dEffect
    GetVisibleEffects_caller["GetVisibleEffects"]
    GetVisibleEffects_caller --> Get2dEffect
    Get2dEffect_callee["Get2dEffect"]
    Get2dEffect -->|"call"| Get2dEffect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cd008` | `—` | `0x5cd008` |
| `DisplayActualLight` | `CTrafficLights` | `0x532c2c` |
| `CreateEffects` | `CEntity` | `0x5caaf0` |
| `DestroyEffects` | `CEntity` | `0x5cb0d0` |
| `AddSameGroupEffectInfos` | `InteriorManager_c` | `0x634c2c` |
| `ProcessLightsForEntity` | `CEntity` | `0x7c7904` |
| `ScanForAttractorsInPtrList` | `CAttractorScanner` | `0x6b6bdc` |
| `IsEffectActive` | `CEventAttractor` | `0x547c00` |
| `GetClosestAttractorOfType` | `CAttractorScanner` | `0x6b7298` |
| `AffectsPed` | `CEventAttractor` | `0x547c88` |
| `RenderEffects` | `CEntity` | `0x5cce98` |
| `GetRandom2dEffect` | `CEntity` | `0x5cedf8` |
| `HasPreRenderEffects` | `CEntity` | `0x5ca880` |
| `VisualiseAttractorsInPtrList` | `CPedDebugVisualiser` | `0x6a59fc` |
| `FindCoverPointsForThisBuilding` | `CCover` | `0x6d5f04` |
| `FindTriggerPointCoors` | `CEntity` | `0x5ce134` |
| `GetVisibleEffects` | `InteriorManager_c` | `0x633c84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get2dEffect` | `CBaseModelInfo` | `0x55b5dc` | `0x32b05c` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cd028` | FUN_005cd008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532e24` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547c3c` | CEventAttractor::IsEffectActive | CEventAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547d20` | CEventAttractor::AffectsPed | CEventAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5caacc` | CEntity::HasPreRenderEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cab98` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb134` | CEntity::DestroyEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccedc` | CEntity::RenderEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce17c` | CEntity::FindTriggerPointCoors | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cee60` | CEntity::GetRandom2dEffect | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633d88` | InteriorManager_c::GetVisibleEffects | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633ea8` | InteriorManager_c::GetVisibleEffects | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634c74` | InteriorManager_c::AddSameGroupEffectInfos | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5a70` | CPedDebugVisualiser::VisualiseAttractorsInPtrList | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6c60` | CAttractorScanner::ScanForAttractorsInPtrList | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b737c` | CAttractorScanner::GetClosestAttractorOfType | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5f60` | CCover::FindCoverPointsForThisBuilding | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7ac0` | CEntity::ProcessLightsForEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CBaseModelInfo::Get2dEffect | CBaseModelInfo | DATA | Yes | Yes |

## Class Context: `CBaseModelInfo`

```mermaid
classDiagram
    class CBaseModelInfo {
        _func_int * * _vptr$CBaseModelInfo
        uint32 m_hashKey
        char[21] m_modelName
        int16 m_numRefs
        int16 m_txdIndex
        SetColModel()
        Shutdown()
        Init2dEffects()
        RemoveRef()
        RemoveTexDictionaryRef()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f008`
