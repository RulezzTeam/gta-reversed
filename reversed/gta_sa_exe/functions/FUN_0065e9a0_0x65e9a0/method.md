# Function: `FUN_0065e9a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65e9a0` |
| **Signature** | `undefined FUN_0065e9a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x65e9a0\n0x65e9a7"]
    BB1["Block 1\n0x65e9ad\n0x65e9b4"]
    BB2["Block 2\n0x65e9ba\n0x65e9c3"]
    BB3["Block 3\n0x65e9c9\n0x65e9cc"]
    BB4["Block 4\n0x65e9ce\n0x65e9d7"]
    BB5["Block 5\n0x65e9d9\n0x65e9dc"]
    BB6["Block 6\n0x65e9de\n0x65e9ea"]
    BB7["Block 7\n0x65e9ec\n0x65e9f5"]
    BB8["Block 8\n0x65e9f7\n0x65ea0f"]
    BB9["Block 9\n0x65ea10\n0x65ea13"]
    BB10["Block 10\n0x65ea15\n0x65ea2d"]
    BB11["Block 11\n0x65ea2e\n0x65ea31"]
    BB12["Block 12\n0x65ea33\n0x65ea44"]
    BB13["Block 13\n0x65ea4a\n0x65ea4b"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65e9a0 | 0x65e9a7 | 0 | 2 |
| 1 | 0x65e9ad | 0x65e9b4 | 1 | 2 |
| 2 | 0x65e9ba | 0x65e9c3 | 1 | 2 |
| 3 | 0x65e9c9 | 0x65e9cc | 1 | 2 |
| 4 | 0x65e9ce | 0x65e9d7 | 1 | 2 |
| 5 | 0x65e9d9 | 0x65e9dc | 1 | 2 |
| 6 | 0x65e9de | 0x65e9ea | 2 | 2 |
| 7 | 0x65e9ec | 0x65e9f5 | 2 | 2 |
| 8 | 0x65e9f7 | 0x65ea0f | 1 | 0 |
| 9 | 0x65ea10 | 0x65ea13 | 1 | 2 |
| 10 | 0x65ea15 | 0x65ea2d | 1 | 0 |
| 11 | 0x65ea2e | 0x65ea31 | 1 | 2 |
| 12 | 0x65ea33 | 0x65ea44 | 1 | 1 |
| 13 | 0x65ea4a | 0x65ea4b | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065e9a0["FUN_0065e9a0"]
    FUN_006269e0_caller["FUN_006269e0"]
    FUN_006269e0_caller --> FUN_0065e9a0
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0065e9a0 -->|"call"| FUN_0056e210_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0065e9a0 -->|"call"| FUN_005effe0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0065e9a0 -->|"call"| FUN_005effe0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0065e9a0 -->|"call"| FUN_005effe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006269e0` | `—` | `0x6269e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x65e9e0` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x65ea08` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x65ea26` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x65ea44` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x626a5b` | FUN_006269e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
