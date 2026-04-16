# Function: `SetData`

> **Qualified Name:** `OALSource::SetData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319b80` |
| **Signature** | `void SetData(OALSource * this, void * dataPtr, uint numBytes, uint freq, uint channels)` |
| **Return Type** | `void` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319b80` .. `0x319b8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319b80
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: void SetData(OALSource * this, void * dataPtr, uint numBytes, uint freq, uint channels)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetData @ 0x43a47c | OALSource
 * TYPE: uint | uint
 * TYPE: OALSource * | OALSource
 * TYPE: void * | void
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

void __thiscall
OALSource::SetData(OALSource *this,void *dataPtr,uint numBytes,uint freq,uint channels)

{
  SetData(this,dataPtr,numBytes,freq,channels);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319b8c` | **CALL** | `` | `(ram, 0x43a47c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x319b8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| channels | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| dataPtr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| numBytes | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| freq | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| channels | uint | 1 |
| this | OALSource * | 1 |
| dataPtr | void * | 1 |
| numBytes | uint | 1 |
| freq | uint | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319b80 | — |
| stmt_0 | StmtNode | call | 0x319b8c | 0 |
| expr_1 | ExprNode | None (ram, 0x43a47c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x319b8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319b8c | (ram, 0x43a47c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x43a47c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x319b8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319b80\n0x319b8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319b80 | 0x319b8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319b80\n0x319b8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319b80 | 0x319b8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | channels | uint |
| parameter | this | OALSource * |
| parameter | dataPtr | void * |
| parameter | numBytes | uint |
| parameter | freq | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43a47c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetData["SetData"]
    SetAudioData_caller["SetAudioData"]
    SetAudioData_caller --> SetData
    SetData_callee["SetData"]
    SetData -->|"call"| SetData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAudioData` | `CAEStaticChannel` | `0x5850c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetData` | `OALSource` | `0x43a47c` | `0x319b8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x585300` | CAEStaticChannel::SetAudioData | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | OALSource::SetData | OALSource | DATA | Yes | Yes |

## Class Context: `OALSource`

```mermaid
classDiagram
    class OALSource {
        OALBase super_OALBase
        ALuint sourceId
        OALSourceType type
        undefined ?
        undefined ?
        OALSource()
        SetData()
        SetBuffer()
        SetStream()
        Pause()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924e60`
