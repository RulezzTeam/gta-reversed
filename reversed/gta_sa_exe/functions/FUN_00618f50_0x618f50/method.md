# Function: `FUN_00618f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x618f50` |
| **Signature** | `undefined FUN_00618f50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x618f50\n0x618f62"]
    BB1["Block 1\n0x618f6d\n0x618f6d"]
    BB2["Block 2\n0x618f75\n0x618feb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x618f50 | 0x618f62 | 0 | 2 |
| 1 | 0x618f6d | 0x618f6d | 1 | 1 |
| 2 | 0x618f75 | 0x618feb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x556b10, 8) |
| call_arg | callee: (ram, 0x455470, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4464c0, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x4414c0, 8) |
| global_write | addr: (unique, 0x1000009e, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x60a530, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x609f10, 8) |
| call_arg | callee: (ram, 0x53c500, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00618f50["FUN_00618f50"]
    FUN_00619060_caller["FUN_00619060"]
    FUN_00619060_caller --> FUN_00618f50
    FUN_00556b10_callee["FUN_00556b10"]
    FUN_00618f50 -->|"call"| FUN_00556b10_callee
    FUN_00455470_callee["FUN_00455470"]
    FUN_00618f50 -->|"call"| FUN_00455470_callee
    FUN_004464c0_callee["FUN_004464c0"]
    FUN_00618f50 -->|"call"| FUN_004464c0_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_00618f50 -->|"call"| FUN_0055c180_callee
    FUN_004414c0_callee["FUN_004414c0"]
    FUN_00618f50 -->|"call"| FUN_004414c0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00618f50 -->|"call"| FUN_0056e210_callee
    FUN_0060a530_callee["FUN_0060a530"]
    FUN_00618f50 -->|"call"| FUN_0060a530_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00618f50 -->|"call"| FUN_0056e210_callee
    FUN_00609f10_callee["FUN_00609f10"]
    FUN_00618f50 -->|"call"| FUN_00609f10_callee
    FUN_0053c500_callee["FUN_0053c500"]
    FUN_00618f50 -->|"call"| FUN_0053c500_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619060` | `—` | `0x619060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00556b10` | `—` | `0x556b10` | `0x618f51` | No | No |  |
| `FUN_00455470` | `—` | `0x455470` | `0x618f56` | No | No |  |
| `FUN_004464c0` | `—` | `0x4464c0` | `0x618f87` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x618f96` | No | No |  |
| `FUN_004414c0` | `—` | `0x4414c0` | `0x618fa0` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x618fbd` | No | No |  |
| `FUN_0060a530` | `—` | `0x60a530` | `0x618fc7` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x618fd0` | No | No |  |
| `FUN_00609f10` | `—` | `0x609f10` | `0x618fda` | No | No |  |
| `FUN_0053c500` | `—` | `0x53c500` | `0x618fe3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61907a` | FUN_00619060 | — | UNCONDITIONAL_CALL | Yes | Yes |
