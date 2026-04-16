# Function: `PauseOpenAL`

> **Qualified Name:** `CAEAudioHardware::PauseOpenAL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dd00` |
| **Signature** | `void PauseOpenAL(CAEAudioHardware * this, int value)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dd00` .. `0x32dd0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dd00
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void PauseOpenAL(CAEAudioHardware * this, int value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PauseOpenAL @ 0x56cac4 | CAEAudioHardware
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: int | int
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

void __thiscall CAEAudioHardware::PauseOpenAL(CAEAudioHardware *this,int value)

{
  PauseOpenAL(this,value);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dd0c` | **CALL** | `` | `(ram, 0x56cac4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32dd0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| value | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |
| value | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dd00 | — |
| stmt_0 | StmtNode | call | 0x32dd0c | 0 |
| expr_1 | ExprNode | None (ram, 0x56cac4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32dd0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dd0c | (ram, 0x56cac4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x56cac4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32dd0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dd00\n0x32dd0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dd00 | 0x32dd0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dd00\n0x32dd0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dd00 | 0x32dd0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |
| parameter | value | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56cac4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PauseOpenAL["PauseOpenAL"]
    OS_ApplicationEvent_caller["OS_ApplicationEvent"]
    OS_ApplicationEvent_caller --> PauseOpenAL
    PauseOpenAL_callee["PauseOpenAL"]
    PauseOpenAL -->|"call"| PauseOpenAL_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ApplicationEvent` | `—` | `0x80afec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PauseOpenAL` | `CAEAudioHardware` | `0x56cac4` | `0x32dd0c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80b068` | OS_ApplicationEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b0a0` | OS_ApplicationEvent | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAEAudioHardware::PauseOpenAL | CAEAudioHardware | DATA | Yes | Yes |

## Class Context: `CAEAudioHardware`

```mermaid
classDiagram
    class CAEAudioHardware {
        Bool8 m_bInitialised
        Bool8 m_bEffectsLoadingDisabled
        Bool8 m_bLoudestFrontendSoundWasSmoothDucking
        Bool8 m_bLoudestOverallSoundWasSmoothDucking
        Bool8 m_bHardwareMixing
        SetMusicMasterScalingFactor()
        SetMusicFaderScalingFactor()
        Service()
        IsSoundBankLoaded()
        PlaySound()
    }
    note "No inheritance relations found"
```

