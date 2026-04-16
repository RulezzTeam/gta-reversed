# Function: `FUN_005da6a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5da6a0` |
| **Signature** | `undefined FUN_005da6a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5da6a0\n0x5da6a7"]
    BB1["Block 1\n0x5da6fd\n0x5da730"]
    BB2["Block 2\n0x5da6a9\n0x5da6fb"]
    BB3["Block 3\n0x5da733\n0x5da754"]
    BB4["Block 4\n0x5da776\n0x5da78b"]
    BB5["Block 5\n0x5da756\n0x5da775"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5da6a0 | 0x5da6a7 | 0 | 2 |
| 1 | 0x5da6fd | 0x5da730 | 1 | 1 |
| 2 | 0x5da6a9 | 0x5da6fb | 1 | 1 |
| 3 | 0x5da733 | 0x5da754 | 2 | 2 |
| 4 | 0x5da776 | 0x5da78b | 1 | 0 |
| 5 | 0x5da756 | 0x5da775 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | byte |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fde70, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fde70, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7f9ff0, 8) |
| call_arg | callee: (ram, 0x7f9fb0, 8) |
| call_arg | callee: (ram, 0x7fa320, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7fa360, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005da6a0["FUN_005da6a0"]
    FUN_007fde70_callee["FUN_007fde70"]
    FUN_005da6a0 -->|"call"| FUN_007fde70_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_005da6a0 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_005da6a0 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_005da6a0 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_005da6a0 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_005da6a0 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_005da6a0 -->|"call"| FUN_007fc340_callee
    FUN_007fde70_callee["FUN_007fde70"]
    FUN_005da6a0 -->|"call"| FUN_007fde70_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_005da6a0 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_005da6a0 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_005da6a0 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_005da6a0 -->|"call"| FUN_007fc340_callee
    FUN_007f9ff0_callee["FUN_007f9ff0"]
    FUN_005da6a0 -->|"call"| FUN_007f9ff0_callee
    FUN_007f9fb0_callee["FUN_007f9fb0"]
    FUN_005da6a0 -->|"call"| FUN_007f9fb0_callee
    FUN_007fa320_callee["FUN_007fa320"]
    FUN_005da6a0 -->|"call"| FUN_007fa320_callee
    FUN_007fa360_callee["FUN_007fa360"]
    FUN_005da6a0 -->|"call"| FUN_007fa360_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x5da6ae` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x5da6b9` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x5da6c4` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x5da6cf` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x5da6da` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x5da6e5` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x5da6f3` | No | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x5da6ff` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x5da70a` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x5da715` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x5da720` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x5da72b` | No | No |  |
| `FUN_007f9ff0` | `—` | `0x7f9ff0` | `0x5da736` | No | No |  |
| `FUN_007f9fb0` | `—` | `0x7f9fb0` | `0x5da743` | No | No |  |
| `FUN_007fa320` | `—` | `0x7fa320` | `0x5da76c` | No | No |  |
| `FUN_007fa360` | `—` | `0x7fa360` | `0x5da782` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d66f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7a41` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9eeb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
