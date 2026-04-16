# Function: `FUN_004c3790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c3790` |
| **Signature** | `undefined FUN_004c3790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3790\n0x4c379b"]
    BB1["Block 1\n0x4c379d\n0x4c37a1"]
    BB2["Block 2\n0x4c37a3\n0x4c37ab"]
    BB3["Block 3\n0x4c37ad\n0x4c37b1"]
    BB4["Block 4\n0x4c37b3\n0x4c37bb"]
    BB5["Block 5\n0x4c37bd\n0x4c37c1"]
    BB6["Block 6\n0x4c37c3\n0x4c37cb"]
    BB7["Block 7\n0x4c37cd\n0x4c37d1"]
    BB8["Block 8\n0x4c37d3\n0x4c37db"]
    BB9["Block 9\n0x4c37dd\n0x4c37e1"]
    BB10["Block 10\n0x4c37e3\n0x4c37eb"]
    BB11["Block 11\n0x4c37ed\n0x4c37f1"]
    BB12["Block 12\n0x4c37f3\n0x4c37fb"]
    BB13["Block 13\n0x4c37fd\n0x4c3801"]
    BB14["Block 14\n0x4c3803\n0x4c380b"]
    BB15["Block 15\n0x4c380d\n0x4c3813"]
    BB16["Block 16\n0x4c3816\n0x4c3818"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c3790 | 0x4c379b | 0 | 2 |
| 1 | 0x4c379d | 0x4c37a1 | 1 | 1 |
| 2 | 0x4c37a3 | 0x4c37ab | 2 | 2 |
| 3 | 0x4c37ad | 0x4c37b1 | 1 | 1 |
| 4 | 0x4c37b3 | 0x4c37bb | 2 | 2 |
| 5 | 0x4c37bd | 0x4c37c1 | 1 | 1 |
| 6 | 0x4c37c3 | 0x4c37cb | 2 | 2 |
| 7 | 0x4c37cd | 0x4c37d1 | 1 | 1 |
| 8 | 0x4c37d3 | 0x4c37db | 2 | 2 |
| 9 | 0x4c37dd | 0x4c37e1 | 1 | 1 |
| 10 | 0x4c37e3 | 0x4c37eb | 2 | 2 |
| 11 | 0x4c37ed | 0x4c37f1 | 1 | 1 |
| 12 | 0x4c37f3 | 0x4c37fb | 2 | 2 |
| 13 | 0x4c37fd | 0x4c3801 | 1 | 1 |
| 14 | 0x4c3803 | 0x4c380b | 2 | 2 |
| 15 | 0x4c380d | 0x4c3813 | 1 | 1 |
| 16 | 0x4c3816 | 0x4c3818 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c3790["FUN_004c3790"]
    FUN_004c4220_caller["FUN_004c4220"]
    FUN_004c4220_caller --> FUN_004c3790
    None_callee[""]
    FUN_004c3790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3790 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c4220` | `—` | `0x4c4220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c37a1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c37b1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c37c1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c37d1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c37e1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c37f1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c3801` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c3811` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c429f` | FUN_004c4220 | — | UNCONDITIONAL_CALL | Yes | Yes |
