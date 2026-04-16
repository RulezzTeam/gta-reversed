# Function: `GetVolume`

> **Qualified Name:** `OALSource::GetVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e080` |
| **Signature** | `float GetVolume(OALSource * this)` |
| **Return Type** | `float` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e080` .. `0x31e08f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e080
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: float GetVolume(OALSource * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVolume @ 0x43a874 | OALSource
 * TYPE: float | float
 * TYPE: OALSource * | OALSource
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

float __thiscall OALSource::GetVolume(OALSource *this)

{
  float fVar1;
  
  fVar1 = GetVolume(this);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e08c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x43a874, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e08c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | OALSource * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e080 | — |
| stmt_0 | StmtNode | call | 0x31e08c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x43a874, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e08c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e08c | (register, 0x5000, 4) = (ram, 0x43a874, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x43a874, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e08c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e080\n0x31e08c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e080 | 0x31e08c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e080\n0x31e08f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e080 | 0x31e08f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALSource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43a874, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetVolume["GetVolume"]
    RequestFade_caller["RequestFade"]
    RequestFade_caller --> GetVolume
    Service_caller["Service"]
    Service_caller --> GetVolume
    GetVolume_callee["GetVolume"]
    GetVolume -->|"call"| GetVolume_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestFade` | `CAESmoothFadeThread` | `0x582d08` |
| `Service` | `CAESmoothFadeThread` | `0x58302c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVolume` | `OALSource` | `0x43a874` | `0x31e08c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x582d7c` | CAESmoothFadeThread::RequestFade | CAESmoothFadeThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583090` | CAESmoothFadeThread::Service | CAESmoothFadeThread | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | OALSource::GetVolume | OALSource | DATA | Yes | Yes |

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
