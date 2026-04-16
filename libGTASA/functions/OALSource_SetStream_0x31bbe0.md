# Function: `SetStream`

> **Qualified Name:** `OALSource::SetStream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bbe0` |
| **Signature** | `void SetStream(OALSource * this)` |
| **Return Type** | `void` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bbe0` .. `0x31bbef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bbe0
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: void SetStream(OALSource * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetStream @ 0x43a650 | OALSource
 * TYPE: OALSource * | OALSource
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

void __thiscall OALSource::SetStream(OALSource *this)

{
  SetStream(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bbec` | **CALL** | `` | `(ram, 0x43a650, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31bbec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31bbe0 | — |
| stmt_0 | StmtNode | call | 0x31bbec | 0 |
| expr_1 | ExprNode | None (ram, 0x43a650, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bbec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bbec | (ram, 0x43a650, 8)((register, 0x4000, 8)) |  | (ram, 0x43a650, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31bbec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bbe0\n0x31bbec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bbe0 | 0x31bbec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bbe0\n0x31bbef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bbe0 | 0x31bbef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALSource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43a650, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetStream["SetStream"]
    Initialise_caller["Initialise"]
    Initialise_caller --> SetStream
    SetStream_callee["SetStream"]
    SetStream -->|"call"| SetStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEStreamingChannel` | `0x585bbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetStream` | `OALSource` | `0x43a650` | `0x31bbec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x585bf8` | CAEStreamingChannel::Initialise | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | OALSource::SetStream | OALSource | DATA | Yes | Yes |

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
