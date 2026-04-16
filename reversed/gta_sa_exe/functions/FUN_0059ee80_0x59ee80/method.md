# Function: `FUN_0059ee80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ee80` |
| **Signature** | `undefined FUN_0059ee80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ee80\n0x59eea7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ee80 | 0x59eea7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x74dbc0, 8) |
| call_arg | callee: (ram, 0x59f180, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059ee80["FUN_0059ee80"]
    FUN_00734820_callee["FUN_00734820"]
    FUN_0059ee80 -->|"call"| FUN_00734820_callee
    FUN_0074dbc0_callee["FUN_0074dbc0"]
    FUN_0059ee80 -->|"call"| FUN_0074dbc0_callee
    FUN_0059f180_callee["FUN_0059f180"]
    FUN_0059ee80 -->|"call"| FUN_0059f180_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734820` | `—` | `0x734820` | `0x59ee87` | No | No |  |
| `FUN_0074dbc0` | `—` | `0x74dbc0` | `0x59ee9c` | No | No |  |
| `FUN_0059f180` | `—` | `0x59f180` | `0x59eea7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866f28` | — | — | DATA | No | Yes |
