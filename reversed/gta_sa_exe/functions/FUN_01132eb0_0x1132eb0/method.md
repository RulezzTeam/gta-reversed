# Function: `FUN_01132eb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1132eb0` |
| **Signature** | `undefined FUN_01132eb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1132eb0\n0x1132ee0"]
    BB1["Block 1\n0x1132eeb\n0x1132ef1"]
    BB2["Block 2\n0x1132f15\n0x1132f32"]
    BB3["Block 3\n0x1132ee2\n0x1132f13"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1132eb0 | 0x1132ee0 | 0 | 1 |
| 1 | 0x1132eeb | 0x1132ef1 | 2 | 2 |
| 2 | 0x1132f15 | 0x1132f32 | 1 | 0 |
| 3 | 0x1132ee2 | 0x1132f13 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_14` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1132e50, 8) |
| call_arg | callee: (ram, 0x115d944, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01132eb0["FUN_01132eb0"]
    FUN_011331d0_caller["FUN_011331d0"]
    FUN_011331d0_caller --> FUN_01132eb0
    FUN_01132e50_callee["FUN_01132e50"]
    FUN_01132eb0 -->|"call"| FUN_01132e50_callee
    FUN_0115d944_callee["FUN_0115d944"]
    FUN_01132eb0 -->|"call"| FUN_0115d944_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011331d0` | `—` | `0x11331d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01132e50` | `—` | `0x1132e50` | `0x1132ebe` | No | No |  |
| `FUN_0115d944` | `—` | `0x115d944` | `0x1132f27` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113336b` | FUN_011331d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
