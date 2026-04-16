# Function: `ConvertFromBytesToMS`

> **Qualified Name:** `CAEAudioUtility::ConvertFromBytesToMS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3310c0` |
| **Signature** | `Int32 ConvertFromBytesToMS(UInt32 NumBytes, UInt32 SamplesPerSecond, UInt16 NumChannels)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CAEAudioUtility` |
| **Class** | `CAEAudioUtility` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3310c0` .. `0x3310cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3310c0
 * Qualified namespace: CAEAudioUtility
 * Class / struct (namespace): CAEAudioUtility
 * Signature: Int32 ConvertFromBytesToMS(UInt32 NumBytes, UInt32 SamplesPerSecond, UInt16 NumChannels)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertFromBytesToMS @ 0x56de98 | CAEAudioUtility
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

Int32 CAEAudioUtility::ConvertFromBytesToMS
                (UInt32 NumBytes,UInt32 SamplesPerSecond,UInt16 NumChannels)

{
  Int32 IVar1;
  
  IVar1 = ConvertFromBytesToMS(NumBytes,SamplesPerSecond,NumChannels);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3310cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x56de98, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3310cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3310cc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SamplesPerSecond | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| NumBytes | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 24 | 13 |
| NumChannels | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SamplesPerSecond | typedef UInt32 dword | 1 |
| NumBytes | typedef UInt32 dword | 1 |
| NumChannels | typedef UInt16 word | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| NumBytes | typedef UInt32 dword | (register, 0x4000, 4) |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3310c0 | — |
| stmt_0 | StmtNode | call | 0x3310cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x56de98, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3310cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3310cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3310cc | (register, 0x4000, 4) = (ram, 0x56de98, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 2)) | (register, 0x4000, 4) | (ram, 0x56de98, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3310cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3310cc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3310c0\n0x3310cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3310c0 | 0x3310cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3310c0\n0x3310cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3310c0 | 0x3310cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SamplesPerSecond | typedef UInt32 dword |
| parameter | NumBytes | typedef UInt32 dword |
| parameter | NumChannels | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56de98, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ConvertFromBytesToMS["ConvertFromBytesToMS"]
    ConvertFromBytesToMS_caller["ConvertFromBytesToMS"]
    ConvertFromBytesToMS_caller --> ConvertFromBytesToMS
    UpdateVirtualChannels_caller["UpdateVirtualChannels"]
    UpdateVirtualChannels_caller --> ConvertFromBytesToMS
    ConvertFromBytesToMS_callee["ConvertFromBytesToMS"]
    ConvertFromBytesToMS -->|"call"| ConvertFromBytesToMS_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertFromBytesToMS` | `CAEAudioChannel` | `0x56bfc4` |
| `UpdateVirtualChannels` | `CAEMP3BankLoader` | `0x438740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertFromBytesToMS` | `CAEAudioUtility` | `0x56de98` | `0x3310cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x438850` | CAEMP3BankLoader::UpdateVirtualChannels | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bfdc` | CAEAudioChannel::ConvertFromBytesToMS | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CAEAudioUtility::ConvertFromBytesToMS | CAEAudioUtility | DATA | Yes | Yes |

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

