# Function: `TransformPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323900` |
| **Signature** | `void TransformPoint(RwV3d * result, CSimpleTransform * t, RwV3d * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323900` .. `0x32390f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323900
 * Signature: void TransformPoint(RwV3d * result, CSimpleTransform * t, RwV3d * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TransformPoint @ 0x5eb7e0 | (global)
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwV3d * | RwV3d
 */

void TransformPoint(RwV3d *result,CSimpleTransform *t,RwV3d *v)

{
  TransformPoint(result,t,v);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32390c` | **CALL** | `` | `(ram, 0x5eb7e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32390c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| t | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| result | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| v | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| t | CSimpleTransform * | 1 |
| result | RwV3d * | 1 |
| v | RwV3d * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323900 | — |
| stmt_0 | StmtNode | call | 0x32390c | 0 |
| expr_1 | ExprNode | None (ram, 0x5eb7e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32390c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32390c | (ram, 0x5eb7e0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x5eb7e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32390c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323900\n0x32390c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323900 | 0x32390c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323900\n0x32390f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323900 | 0x32390f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | t | CSimpleTransform * |
| parameter | result | RwV3d * |
| parameter | v | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5eb7e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TransformPoint["TransformPoint"]
    GetIsOnScreen_caller["GetIsOnScreen"]
    GetIsOnScreen_caller --> TransformPoint
    GetBoundRect_caller["GetBoundRect"]
    GetBoundRect_caller --> TransformPoint
    DestroyEffects_caller["DestroyEffects"]
    DestroyEffects_caller --> TransformPoint
    CreateEffects_caller["CreateEffects"]
    CreateEffects_caller --> TransformPoint
    GetIsTouching_caller["GetIsTouching"]
    GetIsTouching_caller --> TransformPoint
    ProcessLightsForEntity_caller["ProcessLightsForEntity"]
    ProcessLightsForEntity_caller --> TransformPoint
    GetBoundCentre_caller["GetBoundCentre"]
    GetBoundCentre_caller --> TransformPoint
    GetBoundCentre_caller["GetBoundCentre"]
    GetBoundCentre_caller --> TransformPoint
    _CalcDistanceSqrToEntity_caller["_CalcDistanceSqrToEntity"]
    _CalcDistanceSqrToEntity_caller --> TransformPoint
    GetIsBoundingBoxOnScreen_caller["GetIsBoundingBoxOnScreen"]
    GetIsBoundingBoxOnScreen_caller --> TransformPoint
    GetIsTouching_caller["GetIsTouching"]
    GetIsTouching_caller --> TransformPoint
    GetClosestAttractorOfType_caller["GetClosestAttractorOfType"]
    GetClosestAttractorOfType_caller --> TransformPoint
    UpdateAnim_caller["UpdateAnim"]
    UpdateAnim_caller --> TransformPoint
    AddEffect_caller["AddEffect"]
    AddEffect_caller --> TransformPoint
    IsVisible_caller["IsVisible"]
    IsVisible_caller --> TransformPoint
    TransformPoint_callee["TransformPoint"]
    TransformPoint -->|"call"| TransformPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetIsOnScreen` | `CEntity` | `0x5cbc98` |
| `GetBoundRect` | `CEntity` | `0x5cb824` |
| `DestroyEffects` | `CEntity` | `0x5cb0d0` |
| `CreateEffects` | `CEntity` | `0x5caaf0` |
| `GetIsTouching` | `CEntity` | `0x5cd1d4` |
| `ProcessLightsForEntity` | `CEntity` | `0x7c7904` |
| `GetBoundCentre` | `CEntity` | `0x5cb9f8` |
| `GetBoundCentre` | `CEntity` | `0x5cba6c` |
| `_CalcDistanceSqrToEntity` | `—` | `0x48fe84` |
| `GetIsBoundingBoxOnScreen` | `CEntity` | `0x5cd360` |
| `GetIsTouching` | `CEntity` | `0x5cd0b4` |
| `GetClosestAttractorOfType` | `CAttractorScanner` | `0x6b7298` |
| `UpdateAnim` | `CEntity` | `0x5cbb50` |
| `AddEffect` | `CAttractorScanner` | `0x6b6ccc` |
| `IsVisible` | `CEntity` | `0x5cd2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TransformPoint` | `—` | `0x5eb7e0` | `0x32390c` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48fee4` | _CalcDistanceSqrToEntity | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb8b0` | CEntity::GetBoundRect | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb910` | CEntity::GetBoundRect | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb970` | CEntity::GetBoundRect | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb9c0` | CEntity::GetBoundRect | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cba54` | CEntity::GetBoundCentre | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cbc28` | CEntity::UpdateAnim | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cbcf8` | CEntity::GetIsOnScreen | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd11c` | CEntity::GetIsTouching | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd164` | CEntity::GetIsTouching | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd244` | CEntity::GetIsTouching | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd328` | CEntity::IsVisible | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd4bc` | CEntity::GetIsBoundingBoxOnScreen | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6d88` | CAttractorScanner::AddEffect | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7414` | CAttractorScanner::GetClosestAttractorOfType | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7b54` | CEntity::ProcessLightsForEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7cec` | CEntity::ProcessLightsForEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cbae8` | CEntity::GetBoundCentre | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb1fc` | CEntity::DestroyEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cade8` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cae00` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cae94` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5caf1c` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb020` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb06c` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | TransformPoint | — | DATA | Yes | Yes |
