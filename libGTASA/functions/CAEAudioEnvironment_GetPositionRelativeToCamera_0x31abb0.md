# Function: `GetPositionRelativeToCamera`

> **Qualified Name:** `CAEAudioEnvironment::GetPositionRelativeToCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31abb0` |
| **Signature** | `void GetPositionRelativeToCamera(CVector * pRelativePosition, CVector * pOriginalPosition)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioEnvironment` |
| **Class** | `CAEAudioEnvironment` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31abb0` .. `0x31abbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31abb0
 * Qualified namespace: CAEAudioEnvironment
 * Class / struct (namespace): CAEAudioEnvironment
 * Signature: void GetPositionRelativeToCamera(CVector * pRelativePosition, CVector * pOriginalPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPositionRelativeToCamera @ 0x56c2e0 | CAEAudioEnvironment
 * TYPE: CVector * | CVector
 */

void CAEAudioEnvironment::GetPositionRelativeToCamera
               (CVector *pRelativePosition,CVector *pOriginalPosition)

{
  GetPositionRelativeToCamera(pRelativePosition,pOriginalPosition);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31abbc` | **CALL** | `` | `(ram, 0x56c2e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31abbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pOriginalPosition | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRelativePosition | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pOriginalPosition | CVector * | 1 |
| pRelativePosition | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31abb0 | — |
| stmt_0 | StmtNode | call | 0x31abbc | 0 |
| expr_1 | ExprNode | None (ram, 0x56c2e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31abbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31abbc | (ram, 0x56c2e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x56c2e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31abbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31abb0\n0x31abbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31abb0 | 0x31abbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31abb0\n0x31abbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31abb0 | 0x31abbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pOriginalPosition | CVector * |
| parameter | pRelativePosition | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56c2e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetPositionRelativeToCamera["GetPositionRelativeToCamera"]
    UpdateRadioVolumes_caller["UpdateRadioVolumes"]
    UpdateRadioVolumes_caller --> GetPositionRelativeToCamera
    UpdateAmbienceTrackAndVolume_caller["UpdateAmbienceTrackAndVolume"]
    UpdateAmbienceTrackAndVolume_caller --> GetPositionRelativeToCamera
    Service_caller["Service"]
    Service_caller --> GetPositionRelativeToCamera
    CalculateVolume_caller["CalculateVolume"]
    CalculateVolume_caller --> GetPositionRelativeToCamera
    GetRelativePosition_caller["GetRelativePosition"]
    GetRelativePosition_caller --> GetPositionRelativeToCamera
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> GetPositionRelativeToCamera
    GetPositionRelativeToCamera_callee["GetPositionRelativeToCamera"]
    GetPositionRelativeToCamera -->|"call"| GetPositionRelativeToCamera_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateRadioVolumes` | `CAERadioTrackManager` | `0x57d280` |
| `UpdateAmbienceTrackAndVolume` | `CAEAmbienceTrackManager` | `0x56b2fc` |
| `Service` | `CAESoundManager` | `0x583e18` |
| `CalculateVolume` | `CAESound` | `0x583c08` |
| `GetRelativePosition` | `CAESound` | `0x583c90` |
| `AddAudioEvent` | `CAEExplosionAudioEntity` | `0x57087c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x56c2e0` | `0x31abbc` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x570a14` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d454` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d4d0` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583c30` | CAESound::CalculateVolume | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584298` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58470c` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584900` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583ca4` | CAESound::GetRelativePosition | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b518` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b560` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b5a8` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAEAudioEnvironment::GetPositionRelativeToCamera | CAEAudioEnvironment | DATA | Yes | Yes |

## Class Context: `CAEAudioEnvironment`

```mermaid
classDiagram
    class CAEAudioEnvironment {
        undefined ?
        GetPositionRelativeToCamera()
        GetPositionRelativeToCamera()
        GetDistanceAttenuation()
        GetDopplerRelativeFrequency()
        GetDirectionalMikeAttenuation()
    }
    note "No inheritance relations found"
```

