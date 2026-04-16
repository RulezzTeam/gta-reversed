# Function: `ConvertFromBytesToMS`

> **Qualified Name:** `CAEAudioChannel::ConvertFromBytesToMS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322fb0` |
| **Signature** | `Int16 ConvertFromBytesToMS(CAEAudioChannel * this, UInt32 dwBytes)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEAudioChannel` |
| **Class** | `CAEAudioChannel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322fb0` .. `0x322fbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322fb0
 * Qualified namespace: CAEAudioChannel
 * Class / struct (namespace): CAEAudioChannel
 * Signature: Int16 ConvertFromBytesToMS(CAEAudioChannel * this, UInt32 dwBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertFromBytesToMS @ 0x56bfc4 | CAEAudioChannel
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CAEAudioChannel * | CAEAudioChannel
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

Int16 __thiscall CAEAudioChannel::ConvertFromBytesToMS(CAEAudioChannel *this,UInt32 dwBytes)

{
  Int16 IVar1;
  
  IVar1 = ConvertFromBytesToMS(this,dwBytes);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322fbc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x56bfc4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x322fbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x322fbc` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dwBytes | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 2) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dwBytes | typedef UInt32 dword | 1 |
| this | CAEAudioChannel * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322fb0 | — |
| stmt_0 | StmtNode | call | 0x322fbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x56bfc4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x322fbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x322fbc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322fbc | (register, 0x4000, 2) = (ram, 0x56bfc4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 2) | (ram, 0x56bfc4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x322fbc | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x322fbc | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322fb0\n0x322fbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322fb0 | 0x322fbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322fb0\n0x322fbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322fb0 | 0x322fbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dwBytes | typedef UInt32 dword |
| parameter | this | CAEAudioChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56bfc4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ConvertFromBytesToMS["ConvertFromBytesToMS"]
    SetAudioData_caller["SetAudioData"]
    SetAudioData_caller --> ConvertFromBytesToMS
    GetLength_caller["GetLength"]
    GetLength_caller --> ConvertFromBytesToMS
    GetPlayTime_caller["GetPlayTime"]
    GetPlayTime_caller --> ConvertFromBytesToMS
    ConvertFromBytesToMS_callee["ConvertFromBytesToMS"]
    ConvertFromBytesToMS -->|"call"| ConvertFromBytesToMS_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAudioData` | `CAEStaticChannel` | `0x5850c0` |
| `GetLength` | `CAEStaticChannel` | `0x5856b4` |
| `GetPlayTime` | `CAEStaticChannel` | `0x585664` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertFromBytesToMS` | `CAEAudioChannel` | `0x56bfc4` | `0x322fbc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58529c` | CAEStaticChannel::SetAudioData | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585698` | CAEStaticChannel::GetPlayTime | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5856c0` | CAEStaticChannel::GetLength | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAEAudioChannel::ConvertFromBytesToMS | CAEAudioChannel | DATA | Yes | Yes |

## Class Context: `CAEAudioChannel`

```mermaid
classDiagram
    class CAEAudioChannel {
        _func_int * * _vptr$CAEAudioChannel
        OALSource * oalSource
        UInt32 m_dwTotalBufferBytes
        UInt32 m_dwFlags
        UInt32 m_dwBufSize
        SetOriginalFrequency()
        GetCurrentPlaybackPosition()
        ~CAEAudioChannel()
        IsBufferPlaying()
        ConvertFromBytesToMS()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f520`
