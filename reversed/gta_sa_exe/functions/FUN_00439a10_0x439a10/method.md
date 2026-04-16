# Function: `FUN_00439a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x439a10` |
| **Signature** | `undefined FUN_00439a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x439a10\n0x439a1c"]
    BB1["Block 1\n0x439a1e\n0x439a21"]
    BB2["Block 2\n0x439a23\n0x439a23"]
    BB3["Block 3\n0x439a28\n0x439a2f"]
    BB4["Block 4\n0x439a31\n0x439a34"]
    BB5["Block 5\n0x439a36\n0x439a36"]
    BB6["Block 6\n0x439a3d\n0x439a44"]
    BB7["Block 7\n0x439a46\n0x439a49"]
    BB8["Block 8\n0x439a4b\n0x439a4b"]
    BB9["Block 9\n0x439a52\n0x439a59"]
    BB10["Block 10\n0x439a5b\n0x439a5e"]
    BB11["Block 11\n0x439a60\n0x439a60"]
    BB12["Block 12\n0x439a65\n0x439a6c"]
    BB13["Block 13\n0x439a6e\n0x439a71"]
    BB14["Block 14\n0x439a79\n0x439a7a"]
    BB15["Block 15\n0x439a73\n0x439a74"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x439a10 | 0x439a1c | 0 | 2 |
| 1 | 0x439a1e | 0x439a21 | 1 | 2 |
| 2 | 0x439a23 | 0x439a23 | 1 | 1 |
| 3 | 0x439a28 | 0x439a2f | 3 | 2 |
| 4 | 0x439a31 | 0x439a34 | 1 | 2 |
| 5 | 0x439a36 | 0x439a36 | 1 | 1 |
| 6 | 0x439a3d | 0x439a44 | 3 | 2 |
| 7 | 0x439a46 | 0x439a49 | 1 | 2 |
| 8 | 0x439a4b | 0x439a4b | 1 | 1 |
| 9 | 0x439a52 | 0x439a59 | 3 | 2 |
| 10 | 0x439a5b | 0x439a5e | 1 | 2 |
| 11 | 0x439a60 | 0x439a60 | 1 | 1 |
| 12 | 0x439a65 | 0x439a6c | 3 | 2 |
| 13 | 0x439a6e | 0x439a71 | 1 | 2 |
| 14 | 0x439a79 | 0x439a7a | 2 | 0 |
| 15 | 0x439a73 | 0x439a74 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x439230, 8) |
| call_arg | callee: (ram, 0x439720, 8) |
| call_arg | callee: (ram, 0x439f60, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00439a10["FUN_00439a10"]
    FUN_00439720_caller["FUN_00439720"]
    FUN_00439720_caller --> FUN_00439a10
    FUN_00439236_caller["FUN_00439236"]
    FUN_00439236_caller --> FUN_00439a10
    thunk_FUN_00439236_callee["thunk_FUN_00439236"]
    FUN_00439a10 -->|"call"| thunk_FUN_00439236_callee
    FUN_00439720_callee["FUN_00439720"]
    FUN_00439a10 -->|"call"| FUN_00439720_callee
    FUN_00439f60_callee["FUN_00439f60"]
    FUN_00439a10 -->|"call"| FUN_00439f60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00439720` | `—` | `0x439720` |
| `FUN_00439236` | `—` | `0x439236` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00439236` | `—` | `0x439230` | `0x439a23` | No | Yes | FUN_00439236 |
| `FUN_00439720` | `—` | `0x439720` | `0x439a60` | No | No |  |
| `FUN_00439f60` | `—` | `0x439f60` | `0x439a74` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43934e` | FUN_00439236 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439856` | FUN_00439720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4394c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4394f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x969159` | — | FUN_00439a10 | — | READ | Yes | Yes |
