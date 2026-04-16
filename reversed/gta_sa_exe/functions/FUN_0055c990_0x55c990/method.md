# Function: `FUN_0055c990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55c990` |
| **Signature** | `undefined FUN_0055c990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x55c990\n0x55c9ca"]
    BB1["Block 1\n0x55c9cc\n0x55c9cc"]
    BB2["Block 2\n0x55c9d2\n0x55c9e5"]
    BB3["Block 3\n0x55ca14\n0x55ca2b"]
    BB4["Block 4\n0x55c9e7\n0x55ca12"]
    BB5["Block 5\n0x55ca31\n0x55ca37"]
    BB6["Block 6\n0x55ca39\n0x55ca46"]
    BB7["Block 7\n0x55ca48\n0x55ca48"]
    BB8["Block 8\n0x55ca4e\n0x55ca61"]
    BB9["Block 9\n0x55ca63\n0x55ca95"]
    BB10["Block 10\n0x55ca96\n0x55caad"]
    BB11["Block 11\n0x55cab3\n0x55cab4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55c990 | 0x55c9ca | 0 | 2 |
| 1 | 0x55c9cc | 0x55c9cc | 1 | 1 |
| 2 | 0x55c9d2 | 0x55c9e5 | 2 | 2 |
| 3 | 0x55ca14 | 0x55ca2b | 1 | 1 |
| 4 | 0x55c9e7 | 0x55ca12 | 1 | 1 |
| 5 | 0x55ca31 | 0x55ca37 | 2 | 2 |
| 6 | 0x55ca39 | 0x55ca46 | 1 | 2 |
| 7 | 0x55ca48 | 0x55ca48 | 1 | 1 |
| 8 | 0x55ca4e | 0x55ca61 | 2 | 2 |
| 9 | 0x55ca63 | 0x55ca95 | 1 | 0 |
| 10 | 0x55ca96 | 0x55caad | 1 | 1 |
| 11 | 0x55cab3 | 0x55cab4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 6 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x55c470, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x55b980, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x55b980, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055c990["FUN_0055c990"]
    FUN_0068a178_caller["FUN_0068a178"]
    FUN_0068a178_caller --> FUN_0055c990
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055c990 -->|"call"| FUN_00821b40_callee
    FUN_0055c470_callee["FUN_0055c470"]
    FUN_0055c990 -->|"call"| FUN_0055c470_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0055c990 -->|"call"| FUN_0055c180_callee
    FUN_0055b980_callee["FUN_0055b980"]
    FUN_0055c990 -->|"call"| FUN_0055b980_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055c990 -->|"call"| FUN_00821b40_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0055c990 -->|"call"| FUN_0055c180_callee
    FUN_0055b980_callee["FUN_0055b980"]
    FUN_0055c990 -->|"call"| FUN_0055b980_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055c990 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068a178` | `—` | `0x68a178` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55c9af` | No | No |  |
| `FUN_0055c470` | `—` | `0x55c470` | `0x55c9b5` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x55c9fa` | No | No |  |
| `FUN_0055b980` | `—` | `0x55b980` | `0x55ca0a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55ca26` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x55ca79` | No | No |  |
| `FUN_0055b980` | `—` | `0x55b980` | `0x55ca8c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55caa8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68a1a7` | FUN_0068a178 | — | UNCONDITIONAL_CALL | Yes | Yes |
