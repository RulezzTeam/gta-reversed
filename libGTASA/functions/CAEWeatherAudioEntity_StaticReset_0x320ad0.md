# Function: `StaticReset`

> **Qualified Name:** `CAEWeatherAudioEntity::StaticReset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320ad0` |
| **Signature** | `void StaticReset(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeatherAudioEntity` |
| **Class** | `CAEWeatherAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320ad0` .. `0x320adf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320ad0
 * Qualified namespace: CAEWeatherAudioEntity
 * Class / struct (namespace): CAEWeatherAudioEntity
 * Signature: void StaticReset(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StaticReset @ 0x5994a0 | CAEWeatherAudioEntity
 */

void CAEWeatherAudioEntity::StaticReset(void)

{
  StaticReset();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320adc` | **CALL** | `` | `(ram, 0x5994a0, 8)` | Direct function call |
| 1 | `0x320adc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320ad0 | — |
| stmt_0 | StmtNode | call | 0x320adc | 0 |
| expr_1 | ExprNode | None (ram, 0x5994a0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320adc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320adc | (ram, 0x5994a0, 8)() |  | (ram, 0x5994a0, 8) | inferred |
| 1 | 0x320adc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320ad0\n0x320adc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320ad0 | 0x320adc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320ad0\n0x320adf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320ad0 | 0x320adf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5994a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StaticReset["StaticReset"]
    Reset_caller["Reset"]
    Reset_caller --> StaticReset
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> StaticReset
    ResetSoundEffects_caller["ResetSoundEffects"]
    ResetSoundEffects_caller --> StaticReset
    StaticReset_callee["StaticReset"]
    StaticReset -->|"call"| StaticReset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAudioEngine` | `0x59ae1c` |
| `Shutdown` | `CAudioEngine` | `0x59b180` |
| `ResetSoundEffects` | `CAudioEngine` | `0x59b0c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StaticReset` | `CAEWeatherAudioEntity` | `0x5994a0` | `0x320adc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59af58` | CAudioEngine::Reset | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b130` | CAudioEngine::ResetSoundEffects | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b254` | CAudioEngine::Shutdown | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAEWeatherAudioEntity::StaticReset | CAEWeatherAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEWeatherAudioEntity`

```mermaid
classDiagram
    class CAEWeatherAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Service()
        AddAudioEvent()
        StaticReset()
        StaticReset()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f8f0`
