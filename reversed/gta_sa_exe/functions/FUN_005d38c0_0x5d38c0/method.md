# Function: `FUN_005d38c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d38c0` |
| **Signature** | `undefined FUN_005d38c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5d38c0\n0x5d38d7"]
    BB1["Block 1\n0x5d38d8\n0x5d38dd"]
    BB2["Block 2\n0x5d38df\n0x5d38e2"]
    BB3["Block 3\n0x5d38e4\n0x5d38e4"]
    BB4["Block 4\n0x5d38e5\n0x5d38e9"]
    BB5["Block 5\n0x5d38eb\n0x5d391d"]
    BB6["Block 6\n0x5d3920\n0x5d392e"]
    BB7["Block 7\n0x5d3930\n0x5d3938"]
    BB8["Block 8\n0x5d393a\n0x5d3960"]
    BB9["Block 9\n0x5d3963\n0x5d396d"]
    BB10["Block 10\n0x5d396f\n0x5d3980"]
    BB11["Block 11\n0x5d3984\n0x5d39a7"]
    BB12["Block 12\n0x5d39a9\n0x5d39ae"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB6
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d38c0 | 0x5d38d7 | 0 | 1 |
| 1 | 0x5d38d8 | 0x5d38dd | 2 | 2 |
| 2 | 0x5d38df | 0x5d38e2 | 1 | 2 |
| 3 | 0x5d38e4 | 0x5d38e4 | 1 | 1 |
| 4 | 0x5d38e5 | 0x5d38e9 | 3 | 2 |
| 5 | 0x5d38eb | 0x5d391d | 1 | 1 |
| 6 | 0x5d3920 | 0x5d392e | 2 | 2 |
| 7 | 0x5d3930 | 0x5d3938 | 1 | 2 |
| 8 | 0x5d393a | 0x5d3960 | 1 | 1 |
| 9 | 0x5d3963 | 0x5d396d | 3 | 2 |
| 10 | 0x5d396f | 0x5d3980 | 1 | 1 |
| 11 | 0x5d3984 | 0x5d39a7 | 2 | 2 |
| 12 | 0x5d39a9 | 0x5d39ae | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 14 |
| `iVar2` | local | 4 |
| `pcVar1` | local | 3 |
| `uStack_8` | local | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d38c0["FUN_005d38c0"]
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d38c0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d38c0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d38c0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d38c0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d38c0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d38c0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d38c0 -->|"call"| FUN_005d1270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d38f6` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3902` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d390e` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3941` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3957` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3976` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3992` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1538` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
