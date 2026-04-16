# Function: `SetBuffer`

> **Qualified Name:** `OALSource::SetBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b8a0` |
| **Signature** | `void SetBuffer(OALSource * this, OALBuffer * withBuffer)` |
| **Return Type** | `void` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b8a0` .. `0x31b8af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b8a0
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: void SetBuffer(OALSource * this, OALBuffer * withBuffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBuffer @ 0x43a57c | OALSource
 * TYPE: OALBuffer * | OALBuffer
 * TYPE: OALSource * | OALSource
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

void __thiscall OALSource::SetBuffer(OALSource *this,OALBuffer *withBuffer)

{
  SetBuffer(this,withBuffer);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b8ac` | **CALL** | `` | `(ram, 0x43a57c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31b8ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| withBuffer | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| withBuffer | OALBuffer * | 1 |
| this | OALSource * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b8a0 | — |
| stmt_0 | StmtNode | call | 0x31b8ac | 0 |
| expr_1 | ExprNode | None (ram, 0x43a57c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b8ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b8ac | (ram, 0x43a57c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x43a57c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31b8ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b8a0\n0x31b8ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b8a0 | 0x31b8ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b8a0\n0x31b8af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b8a0 | 0x31b8af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | withBuffer | OALBuffer * |
| parameter | this | OALSource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43a57c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBuffer["SetBuffer"]
    SetAudioBuffer_caller["SetAudioBuffer"]
    SetAudioBuffer_caller --> SetBuffer
    SetBuffer_callee["SetBuffer"]
    SetBuffer -->|"call"| SetBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAudioBuffer` | `CAEStaticChannel` | `0x585360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBuffer` | `OALSource` | `0x43a57c` | `0x31b8ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x585438` | CAEStaticChannel::SetAudioBuffer | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | OALSource::SetBuffer | OALSource | DATA | Yes | Yes |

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
