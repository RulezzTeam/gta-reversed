# Function: `GetRandomNumberInRange`

> **Qualified Name:** `CAEAudioUtility::GetRandomNumberInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329920` |
| **Signature** | `float GetRandomNumberInRange(float Min, float Max)` |
| **Return Type** | `float` |
| **Namespace** | `CAEAudioUtility` |
| **Class** | `CAEAudioUtility` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329920` .. `0x32992f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329920
 * Qualified namespace: CAEAudioUtility
 * Class / struct (namespace): CAEAudioUtility
 * Signature: float GetRandomNumberInRange(float Min, float Max)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomNumberInRange @ 0x56dc24 | CAEAudioUtility
 * TYPE: float | float
 */

float CAEAudioUtility::GetRandomNumberInRange(float Min,float Max)

{
  float fVar1;
  
  fVar1 = GetRandomNumberInRange(Min,Max);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32992c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x56dc24, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1 | `0x32992c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Max | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| Min | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Max | float | 1 |
| Min | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| Min | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329920 | — |
| stmt_0 | StmtNode | call | 0x32992c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x56dc24, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32992c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32992c | (register, 0x5000, 4) = (ram, 0x56dc24, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x56dc24, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 1 | 0x32992c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329920\n0x32992c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329920 | 0x32992c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329920\n0x32992f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329920 | 0x32992f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Max | float |
| parameter | Min | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56dc24, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetRandomNumberInRange["GetRandomNumberInRange"]
    ProcessDummyHeli_caller["ProcessDummyHeli"]
    ProcessDummyHeli_caller --> GetRandomNumberInRange
    ProcessAIHeli_caller["ProcessAIHeli"]
    ProcessAIHeli_caller --> GetRandomNumberInRange
    RequestNewSound_caller["RequestNewSound"]
    RequestNewSound_caller --> GetRandomNumberInRange
    CalculateFrequency_caller["CalculateFrequency"]
    CalculateFrequency_caller --> GetRandomNumberInRange
    NewVPSLentry_caller["NewVPSLentry"]
    NewVPSLentry_caller --> GetRandomNumberInRange
    PlayGunSounds_caller["PlayGunSounds"]
    PlayGunSounds_caller --> GetRandomNumberInRange
    ProcessPlayerHeli_caller["ProcessPlayerHeli"]
    ProcessPlayerHeli_caller --> GetRandomNumberInRange
    Service_caller["Service"]
    Service_caller --> GetRandomNumberInRange
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    GetRandomNumberInRange -->|"call"| GetRandomNumberInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessDummyHeli` | `CAEVehicleAudioEntity` | `0x593f48` |
| `ProcessAIHeli` | `CAEVehicleAudioEntity` | `0x593a10` |
| `RequestNewSound` | `CAESoundManager` | `0x584a2c` |
| `CalculateFrequency` | `CAESound` | `0x583848` |
| `NewVPSLentry` | `CAESound` | `0x5837d8` |
| `PlayGunSounds` | `CAEWeaponAudioEntity` | `0x597e98` |
| `ProcessPlayerHeli` | `CAEVehicleAudioEntity` | `0x593574` |
| `Service` | `CAEWeatherAudioEntity` | `0x5994f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x56dc24` | `0x32992c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58382c` | CAESound::NewVPSLentry | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583874` | CAESound::CalculateFrequency | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584aec` | CAESoundManager::RequestNewSound | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5937e0` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593bf0` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594128` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598150` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599960` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599ae0` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAEAudioUtility::GetRandomNumberInRange | CAEAudioUtility | DATA | Yes | Yes |

## Class Context: `CAEAudioUtility`

```mermaid
classDiagram
    class CAEAudioUtility {
        undefined ?
        GetRandomNumberInRange()
        GetPiecewiseLinear()
        GetCurrentTimeInMilliseconds()
        ConvertFromMSToBytes()
        GetRandomNumberInRange()
    }
    note "No inheritance relations found"
```

