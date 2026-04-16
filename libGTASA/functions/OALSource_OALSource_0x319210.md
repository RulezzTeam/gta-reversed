# Function: `OALSource`

> **Qualified Name:** `OALSource::OALSource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319210` |
| **Signature** | `void OALSource(OALSource * this)` |
| **Return Type** | `void` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319210` .. `0x31921f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319210
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: void OALSource(OALSource * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OALSource @ 0x43a0f0 | OALSource
 * TYPE: OALSource * | OALSource
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

void __thiscall OALSource::OALSource(OALSource *this)

{
  OALSource(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31921c` | **CALL** | `` | `(ram, 0x43a0f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31921c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | OALSource * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319210 | — |
| stmt_0 | StmtNode | call | 0x31921c | 0 |
| expr_1 | ExprNode | None (ram, 0x43a0f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31921c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31921c | (ram, 0x43a0f0, 8)((register, 0x4000, 8)) |  | (ram, 0x43a0f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31921c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319210\n0x31921c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319210 | 0x31921c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319210\n0x31921f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319210 | 0x31921f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALSource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43a0f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OALSource["OALSource"]
    SetAudioData_caller["SetAudioData"]
    SetAudioData_caller --> OALSource
    SetAudioBuffer_caller["SetAudioBuffer"]
    SetAudioBuffer_caller --> OALSource
    Initialise_caller["Initialise"]
    Initialise_caller --> OALSource
    OALSource_callee["OALSource"]
    OALSource -->|"call"| OALSource_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAudioData` | `CAEStaticChannel` | `0x5850c0` |
| `SetAudioBuffer` | `CAEStaticChannel` | `0x585360` |
| `Initialise` | `CAEStreamingChannel` | `0x585bbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OALSource` | `OALSource` | `0x43a0f0` | `0x31921c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5851b4` | CAEStaticChannel::SetAudioData | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585414` | CAEStaticChannel::SetAudioBuffer | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585bec` | CAEStreamingChannel::Initialise | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | OALSource::OALSource | OALSource | DATA | Yes | Yes |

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
