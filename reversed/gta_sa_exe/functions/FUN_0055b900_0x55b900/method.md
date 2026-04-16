# Function: `FUN_0055b900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b900` |
| **Signature** | `undefined FUN_0055b900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x55b900\n0x55b908"]
    BB1["Block 1\n0x55b90a\n0x55b90f"]
    BB2["Block 2\n0x55b955\n0x55b966"]
    BB3["Block 3\n0x55b968\n0x55b97c"]
    BB4["Block 4\n0x55b97f\n0x55b97f"]
    BB5["Block 5\n0x55b911\n0x55b914"]
    BB6["Block 6\n0x55b97f\n0x55b97f"]
    BB7["Block 7\n0x55b916\n0x55b927"]
    BB8["Block 8\n0x55b929\n0x55b940"]
    BB9["Block 9\n0x55b942\n0x55b944"]
    BB10["Block 10\n0x55b94a\n0x55b950"]
    BB11["Block 11\n0x55b97f\n0x55b97f"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b900 | 0x55b908 | 0 | 2 |
| 1 | 0x55b90a | 0x55b90f | 1 | 2 |
| 2 | 0x55b955 | 0x55b966 | 1 | 2 |
| 3 | 0x55b968 | 0x55b97c | 1 | 0 |
| 4 | 0x55b97f | 0x55b97f | 1 | 0 |
| 5 | 0x55b911 | 0x55b914 | 1 | 2 |
| 6 | 0x55b97f | 0x55b97f | 1 | 0 |
| 7 | 0x55b916 | 0x55b927 | 2 | 2 |
| 8 | 0x55b929 | 0x55b940 | 1 | 2 |
| 9 | 0x55b942 | 0x55b944 | 1 | 1 |
| 10 | 0x55b94a | 0x55b950 | 2 | 0 |
| 11 | 0x55b97f | 0x55b97f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x559760, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x55c180, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055b900["FUN_0055b900"]
    FUN_0055c180_caller["FUN_0055c180"]
    FUN_0055c180_caller --> FUN_0055b900
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055b900 -->|"call"| FUN_00559760_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0055b900 -->|"call"| FUN_0055c180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055c180` | `—` | `0x55c180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00559760` | `—` | `0x559760` | `0x55b950` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x55b974` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55c1e4` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c272` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c355` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c3cc` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c3e0` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c3f6` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
