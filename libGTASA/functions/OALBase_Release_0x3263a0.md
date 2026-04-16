# Function: `Release`

> **Qualified Name:** `OALBase::Release`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3263a0` |
| **Signature** | `void Release(OALBase * this)` |
| **Return Type** | `void` |
| **Namespace** | `OALBase` |
| **Class** | `OALBase` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3263a0` .. `0x3263af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3263a0
 * Qualified namespace: OALBase
 * Class / struct (namespace): OALBase
 * Signature: void Release(OALBase * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Release @ 0x43a974 | OALBase
 * TYPE: OALBase * | OALBase
 */

void __thiscall OALBase::Release(OALBase *this)

{
  Release(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3263ac` | **CALL** | `` | `(ram, 0x43a974, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3263ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | OALBase * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3263a0 | — |
| stmt_0 | StmtNode | call | 0x3263ac | 0 |
| expr_1 | ExprNode | None (ram, 0x43a974, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3263ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3263ac | (ram, 0x43a974, 8)((register, 0x4000, 8)) |  | (ram, 0x43a974, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3263ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3263a0\n0x3263ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3263a0 | 0x3263ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3263a0\n0x3263af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3263a0 | 0x3263af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALBase * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43a974, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Release["Release"]
    SetData_caller["SetData"]
    SetData_caller --> Release
    Service_caller["Service"]
    Service_caller --> Release
    Service_caller["Service"]
    Service_caller --> Release
    PrepareStream_caller["PrepareStream"]
    PrepareStream_caller --> Release
    _CAEStreamingChannel_caller["~CAEStreamingChannel"]
    _CAEStreamingChannel_caller --> Release
    SetBuffer_caller["SetBuffer"]
    SetBuffer_caller --> Release
    _CAEStaticChannel_caller["~CAEStaticChannel"]
    _CAEStaticChannel_caller --> Release
    Service_caller["Service"]
    Service_caller --> Release
    _CAEStaticChannel_caller["~CAEStaticChannel"]
    _CAEStaticChannel_caller --> Release
    _OALSource_caller["~OALSource"]
    _OALSource_caller --> Release
    UnqueueBuffers_caller["UnqueueBuffers"]
    UnqueueBuffers_caller --> Release
    SetAudioData_caller["SetAudioData"]
    SetAudioData_caller --> Release
    Stop_caller["Stop"]
    Stop_caller --> Release
    SetAudioBuffer_caller["SetAudioBuffer"]
    SetAudioBuffer_caller --> Release
    Release_callee["Release"]
    Release -->|"call"| Release_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetData` | `OALSource` | `0x43a47c` |
| `Service` | `CAEStreamingChannel` | `0x586240` |
| `Service` | `CAESmoothFadeThread` | `0x58302c` |
| `PrepareStream` | `CAEStreamingChannel` | `0x585c10` |
| `~CAEStreamingChannel` | `CAEStreamingChannel` | `0x585838` |
| `SetBuffer` | `OALSource` | `0x43a57c` |
| `~CAEStaticChannel` | `CAEStaticChannel` | `0x584fc0` |
| `Service` | `CAEStaticChannel` | `0x585558` |
| `~CAEStaticChannel` | `CAEStaticChannel` | `0x584f6c` |
| `~OALSource` | `OALSource` | `0x43a13c` |
| `UnqueueBuffers` | `OALSource` | `0x43a274` |
| `SetAudioData` | `CAEStaticChannel` | `0x5850c0` |
| `Stop` | `CAEStaticChannel` | `0x5856d0` |
| `SetAudioBuffer` | `CAEStaticChannel` | `0x585360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Release` | `OALBase` | `0x43a974` | `0x3263ac` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43a194` | OALSource::~OALSource | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a2d8` | OALSource::UnqueueBuffers | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a524` | OALSource::SetData | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a598` | OALSource::SetBuffer | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583118` | CAESmoothFadeThread::Service | CAESmoothFadeThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5831bc` | CAESmoothFadeThread::Service | CAESmoothFadeThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584fa8` | CAEStaticChannel::~CAEStaticChannel | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584ffc` | CAEStaticChannel::~CAEStaticChannel | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585120` | CAEStaticChannel::SetAudioData | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5853b0` | CAEStaticChannel::SetAudioBuffer | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5855d8` | CAEStaticChannel::Service | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585794` | CAEStaticChannel::Stop | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5858d4` | CAEStreamingChannel::~CAEStreamingChannel | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585dac` | CAEStreamingChannel::PrepareStream | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586508` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a578` | OALSource::SetData | OALSource | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | OALBase::Release | OALBase | DATA | Yes | Yes |

## Class Context: `OALBase`

```mermaid
classDiagram
    class OALBase {
        _func_int * * _vptr$OALBase
        uint refCount
        Release()
        Release()
        virtual ~OALBase()
        virtual ~OALBase()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924e80`
