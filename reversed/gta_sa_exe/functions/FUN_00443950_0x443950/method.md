# Function: `FUN_00443950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x443950` |
| **Signature** | `undefined FUN_00443950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x443950\n0x443959"]
    BB1["Block 1\n0x44395b\n0x443962"]
    BB2["Block 2\n0x4439bb\n0x4439bd"]
    BB3["Block 3\n0x443964\n0x44396b"]
    BB4["Block 4\n0x44396d\n0x443970"]
    BB5["Block 5\n0x443972\n0x44397a"]
    BB6["Block 6\n0x44397c\n0x443980"]
    BB7["Block 7\n0x4439bb\n0x4439bd"]
    BB8["Block 8\n0x443982\n0x44399f"]
    BB9["Block 9\n0x4439a1\n0x4439a4"]
    BB10["Block 10\n0x4439a6\n0x4439a8"]
    BB11["Block 11\n0x4439a9\n0x4439b5"]
    BB12["Block 12\n0x4439bb\n0x4439bd"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB8
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x443950 | 0x443959 | 0 | 2 |
| 1 | 0x44395b | 0x443962 | 1 | 2 |
| 2 | 0x4439bb | 0x4439bd | 1 | 0 |
| 3 | 0x443964 | 0x44396b | 2 | 2 |
| 4 | 0x44396d | 0x443970 | 1 | 2 |
| 5 | 0x443972 | 0x44397a | 2 | 2 |
| 6 | 0x44397c | 0x443980 | 1 | 2 |
| 7 | 0x4439bb | 0x4439bd | 1 | 0 |
| 8 | 0x443982 | 0x44399f | 2 | 2 |
| 9 | 0x4439a1 | 0x4439a4 | 1 | 2 |
| 10 | 0x4439a6 | 0x4439a8 | 1 | 0 |
| 11 | 0x4439a9 | 0x4439b5 | 2 | 1 |
| 12 | 0x4439bb | 0x4439bd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464d50, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00443950["FUN_00443950"]
    FUN_0043dcd0_caller["FUN_0043dcd0"]
    FUN_0043dcd0_caller --> FUN_00443950
    thunk_FUN_0156aa10_callee["thunk_FUN_0156aa10"]
    FUN_00443950 -->|"call"| thunk_FUN_0156aa10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043dcd0` | `—` | `0x43dcd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x44395b` | No | Yes | FUN_0156aa10 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43dee9` | FUN_0043dcd0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x96ab93` | — | FUN_00443950 | — | READ | Yes | Yes |
