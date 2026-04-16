# Function: `FUN_005db8a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5db8a0` |
| **Signature** | `undefined FUN_005db8a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5db8a0\n0x5db8ab"]
    BB1["Block 1\n0x5db8e2\n0x5db8e6"]
    BB2["Block 2\n0x5db8e8\n0x5db8ee"]
    BB3["Block 3\n0x5db8f0\n0x5db8f5"]
    BB4["Block 4\n0x5db908\n0x5db90d"]
    BB5["Block 5\n0x5db914\n0x5db91d"]
    BB6["Block 6\n0x5db90f\n0x5db912"]
    BB7["Block 7\n0x5db920\n0x5db937"]
    BB8["Block 8\n0x5db939\n0x5db939"]
    BB9["Block 9\n0x5db93c\n0x5db93e"]
    BB10["Block 10\n0x5db8f7\n0x5db8fc"]
    BB11["Block 11\n0x5db8ad\n0x5db8b4"]
    BB12["Block 12\n0x5db8b6\n0x5db8be"]
    BB13["Block 13\n0x5db8c0\n0x5db8c0"]
    BB14["Block 14\n0x5db8c5\n0x5db8cc"]
    BB15["Block 15\n0x5db8ce\n0x5db8d2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5db8a0 | 0x5db8ab | 0 | 2 |
| 1 | 0x5db8e2 | 0x5db8e6 | 1 | 2 |
| 2 | 0x5db8e8 | 0x5db8ee | 1 | 1 |
| 3 | 0x5db8f0 | 0x5db8f5 | 2 | 2 |
| 4 | 0x5db908 | 0x5db90d | 1 | 2 |
| 5 | 0x5db914 | 0x5db91d | 1 | 1 |
| 6 | 0x5db90f | 0x5db912 | 1 | 1 |
| 7 | 0x5db920 | 0x5db937 | 2 | 2 |
| 8 | 0x5db939 | 0x5db939 | 1 | 1 |
| 9 | 0x5db93c | 0x5db93e | 2 | 0 |
| 10 | 0x5db8f7 | 0x5db8fc | 1 | 0 |
| 11 | 0x5db8ad | 0x5db8b4 | 1 | 2 |
| 12 | 0x5db8b6 | 0x5db8be | 2 | 2 |
| 13 | 0x5db8c0 | 0x5db8c0 | 1 | 1 |
| 14 | 0x5db8c5 | 0x5db8cc | 2 | 2 |
| 15 | 0x5db8ce | 0x5db8d2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5db6d0, 8) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x40a085, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005db8a0["FUN_005db8a0"]
    FUN_005dc510_caller["FUN_005dc510"]
    FUN_005dc510_caller --> FUN_005db8a0
    FUN_005db940_caller["FUN_005db940"]
    FUN_005db940_caller --> FUN_005db8a0
    FUN_005db6d0_callee["FUN_005db6d0"]
    FUN_005db8a0 -->|"call"| FUN_005db6d0_callee
    _free_callee["_free"]
    FUN_005db8a0 -->|"call"| _free_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005db8a0 -->|"call"| FUN_00571a00_callee
    FUN_0040a085_callee["FUN_0040a085"]
    FUN_005db8a0 -->|"call"| FUN_0040a085_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dc510` | `—` | `0x5dc510` |
| `FUN_005db940` | `—` | `0x5db940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005db6d0` | `—` | `0x5db6d0` | `0x5db8c0` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x5db8d2` | No | Yes | _free |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5db8e9` | No | No |  |
| `FUN_0040a085` | `—` | `0x40a085` | `0x5db8fc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5db953` | FUN_005db940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc538` | FUN_005dc510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc58e` | FUN_005dc510 | — | UNCONDITIONAL_CALL | Yes | Yes |
