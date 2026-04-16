# Function: `GetDistanceAttenuation`

> **Qualified Name:** `CAEAudioEnvironment::GetDistanceAttenuation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322100` |
| **Signature** | `float GetDistanceAttenuation(float fDistance)` |
| **Return Type** | `float` |
| **Namespace** | `CAEAudioEnvironment` |
| **Class** | `CAEAudioEnvironment` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322100` .. `0x32210f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322100
 * Qualified namespace: CAEAudioEnvironment
 * Class / struct (namespace): CAEAudioEnvironment
 * Signature: float GetDistanceAttenuation(float fDistance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDistanceAttenuation @ 0x56c4d8 | CAEAudioEnvironment
 * TYPE: float | float
 */

float CAEAudioEnvironment::GetDistanceAttenuation(float fDistance)

{
  float fVar1;
  
  fVar1 = GetDistanceAttenuation(fDistance);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32210c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x56c4d8, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32210c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| fDistance | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fDistance | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fDistance | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322100 | — |
| stmt_0 | StmtNode | call | 0x32210c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x56c4d8, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32210c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32210c | (register, 0x5000, 4) = (ram, 0x56c4d8, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x56c4d8, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32210c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322100\n0x32210c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322100 | 0x32210c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322100\n0x32210f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322100 | 0x32210f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fDistance | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56c4d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetDistanceAttenuation["GetDistanceAttenuation"]
    UpdateAmbienceTrackAndVolume_caller["UpdateAmbienceTrackAndVolume"]
    UpdateAmbienceTrackAndVolume_caller --> GetDistanceAttenuation
    Service_caller["Service"]
    Service_caller --> GetDistanceAttenuation
    CalculateVolume_caller["CalculateVolume"]
    CalculateVolume_caller --> GetDistanceAttenuation
    PlayGunSounds_caller["PlayGunSounds"]
    PlayGunSounds_caller --> GetDistanceAttenuation
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> GetDistanceAttenuation
    GetDistanceAttenuation_callee["GetDistanceAttenuation"]
    GetDistanceAttenuation -->|"call"| GetDistanceAttenuation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateAmbienceTrackAndVolume` | `CAEAmbienceTrackManager` | `0x56b2fc` |
| `Service` | `CAESoundManager` | `0x583e18` |
| `CalculateVolume` | `CAESound` | `0x583c08` |
| `PlayGunSounds` | `CAEWeaponAudioEntity` | `0x597e98` |
| `AddAudioEvent` | `CAEExplosionAudioEntity` | `0x57087c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDistanceAttenuation` | `CAEAudioEnvironment` | `0x56c4d8` | `0x32210c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56b754` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570a38` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583c54` | CAESound::CalculateVolume | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5842c0` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5983f4` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598580` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5985a4` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b53c` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b584` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b5cc` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAEAudioEnvironment::GetDistanceAttenuation | CAEAudioEnvironment | DATA | Yes | Yes |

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

