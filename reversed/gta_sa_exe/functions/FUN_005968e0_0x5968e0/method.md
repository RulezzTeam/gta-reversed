# Function: `FUN_005968e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5968e0` |
| **Signature** | `undefined FUN_005968e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5968e0\n0x5968f0"]
    BB1["Block 1\n0x5968f2\n0x596901"]
    BB2["Block 2\n0x596903\n0x59690b"]
    BB3["Block 3\n0x59690d\n0x59690f"]
    BB4["Block 4\n0x596914\n0x59691c"]
    BB5["Block 5\n0x59691e\n0x596920"]
    BB6["Block 6\n0x596925\n0x596928"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5968e0 | 0x5968f0 | 0 | 2 |
| 1 | 0x5968f2 | 0x596901 | 1 | 2 |
| 2 | 0x596903 | 0x59690b | 2 | 2 |
| 3 | 0x59690d | 0x59690f | 1 | 1 |
| 4 | 0x596914 | 0x59691c | 2 | 2 |
| 5 | 0x59691e | 0x596920 | 2 | 1 |
| 6 | 0x596925 | 0x596928 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x595200, 8) |
| call_arg | callee: (ram, 0x595590, 8) |
| call_arg | callee: (ram, 0x596890, 8) |
| call_arg | callee: (ram, 0x596830, 8) |
| call_arg | callee: (ram, 0x5950d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005968e0["FUN_005968e0"]
    FUN_00598f50_caller["FUN_00598f50"]
    FUN_00598f50_caller --> FUN_005968e0
    FUN_00595200_callee["FUN_00595200"]
    FUN_005968e0 -->|"call"| FUN_00595200_callee
    FUN_00595590_callee["FUN_00595590"]
    FUN_005968e0 -->|"call"| FUN_00595590_callee
    FUN_00596890_callee["FUN_00596890"]
    FUN_005968e0 -->|"call"| FUN_00596890_callee
    FUN_00596830_callee["FUN_00596830"]
    FUN_005968e0 -->|"call"| FUN_00596830_callee
    FUN_005950d0_callee["FUN_005950d0"]
    FUN_005968e0 -->|"call"| FUN_005950d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00598f50` | `—` | `0x598f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00595200` | `—` | `0x595200` | `0x5968e3` | No | No |  |
| `FUN_00595590` | `—` | `0x595590` | `0x5968f4` | No | No |  |
| `FUN_00596890` | `—` | `0x596890` | `0x59690f` | No | No |  |
| `FUN_00596830` | `—` | `0x596830` | `0x596920` | No | No |  |
| `FUN_005950d0` | `—` | `0x5950d0` | `0x596928` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5991f6` | FUN_00598f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
