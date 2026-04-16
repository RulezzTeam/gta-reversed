# Function: `AudioSetHRTF`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329480` |
| **Signature** | `void AudioSetHRTF(ALCdevice * device, int value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329480` .. `0x32948f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329480
 * Signature: void AudioSetHRTF(ALCdevice * device, int value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AudioSetHRTF @ 0x3f8fe8 | (global)
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: int | int
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */

void AudioSetHRTF(ALCdevice *device,int value)

{
  AudioSetHRTF(device,value);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32948c` | **CALL** | `` | `(ram, 0x3f8fe8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32948c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| device | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| value | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |
| value | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329480 | — |
| stmt_0 | StmtNode | call | 0x32948c | 0 |
| expr_1 | ExprNode | None (ram, 0x3f8fe8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32948c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32948c | (ram, 0x3f8fe8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x3f8fe8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32948c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329480\n0x32948c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329480 | 0x32948c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329480\n0x32948f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329480 | 0x32948f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |
| parameter | value | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3f8fe8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AudioSetHRTF["AudioSetHRTF"]
    SetHRTF_caller["SetHRTF"]
    SetHRTF_caller --> AudioSetHRTF
    AudioSetHRTF_callee["AudioSetHRTF"]
    AudioSetHRTF -->|"call"| AudioSetHRTF_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetHRTF` | `CAEAudioHardware` | `0x56cab4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AudioSetHRTF` | `—` | `0x3f8fe8` | `0x32948c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56cabc` | CAEAudioHardware::SetHRTF | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | AudioSetHRTF | — | DATA | Yes | Yes |
