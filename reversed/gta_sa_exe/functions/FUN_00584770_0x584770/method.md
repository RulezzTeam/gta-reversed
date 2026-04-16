# Function: `FUN_00584770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584770` |
| **Signature** | `undefined FUN_00584770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x584770\n0x58477d"]
    BB1["Block 1\n0x58481e\n0x58481e"]
    BB2["Block 2\n0x584805\n0x584810"]
    BB3["Block 3\n0x5847f0\n0x5847fb"]
    BB4["Block 4\n0x5847fd\n0x584804"]
    BB5["Block 5\n0x584823\n0x584825"]
    BB6["Block 6\n0x58482a\n0x58482a"]
    BB7["Block 7\n0x5847d3\n0x5847de"]
    BB8["Block 8\n0x5847e0\n0x5847e7"]
    BB9["Block 9\n0x5847e8\n0x5847ef"]
    BB10["Block 10\n0x5847be\n0x5847c9"]
    BB11["Block 11\n0x5847cb\n0x5847d2"]
    BB12["Block 12\n0x584816\n0x58481d"]
    BB13["Block 13\n0x5847a1\n0x5847ac"]
    BB14["Block 14\n0x5847ae\n0x5847b5"]
    BB15["Block 15\n0x5847b6\n0x5847bd"]
    BB16["Block 16\n0x584784\n0x58478f"]
    BB17["Block 17\n0x584799\n0x5847a0"]
    BB18["Block 18\n0x584791\n0x584798"]
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB6
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584770 | 0x58477d | 0 | 8 |
| 1 | 0x58481e | 0x58481e | 1 | 1 |
| 2 | 0x584805 | 0x584810 | 1 | 2 |
| 3 | 0x5847f0 | 0x5847fb | 1 | 2 |
| 4 | 0x5847fd | 0x584804 | 1 | 0 |
| 5 | 0x584823 | 0x584825 | 2 | 1 |
| 6 | 0x58482a | 0x58482a | 2 | 0 |
| 7 | 0x5847d3 | 0x5847de | 1 | 2 |
| 8 | 0x5847e0 | 0x5847e7 | 1 | 0 |
| 9 | 0x5847e8 | 0x5847ef | 1 | 0 |
| 10 | 0x5847be | 0x5847c9 | 1 | 2 |
| 11 | 0x5847cb | 0x5847d2 | 1 | 0 |
| 12 | 0x584816 | 0x58481d | 2 | 0 |
| 13 | 0x5847a1 | 0x5847ac | 1 | 2 |
| 14 | 0x5847ae | 0x5847b5 | 1 | 0 |
| 15 | 0x5847b6 | 0x5847bd | 1 | 0 |
| 16 | 0x584784 | 0x58478f | 1 | 2 |
| 17 | 0x584799 | 0x5847a0 | 1 | 0 |
| 18 | 0x584791 | 0x584798 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char |
| parameter | param_2 | char |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x58fd50, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x58fd50, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x58fd50, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x58fd50, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x58fd50, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x58fd50, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x58fd50, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x58fd50, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x58fd50, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x58fd50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00584770["FUN_00584770"]
    FUN_00587143_caller["FUN_00587143"]
    FUN_00587143_caller --> FUN_00584770
    FUN_00586d60_caller["FUN_00586d60"]
    FUN_00586d60_caller --> FUN_00584770
    FUN_00585bf0_caller["FUN_00585bf0"]
    FUN_00585bf0_caller --> FUN_00584770
    FUN_005859f6_caller["FUN_005859f6"]
    FUN_005859f6_caller --> FUN_00584770
    thunk_FUN_00401fa0_callee["thunk_FUN_00401fa0"]
    FUN_00584770 -->|"call"| thunk_FUN_00401fa0_callee
    thunk_FUN_00401fa0_callee["thunk_FUN_00401fa0"]
    FUN_00584770 -->|"call"| thunk_FUN_00401fa0_callee
    thunk_FUN_00401fa0_callee["thunk_FUN_00401fa0"]
    FUN_00584770 -->|"call"| thunk_FUN_00401fa0_callee
    thunk_FUN_00401fa0_callee["thunk_FUN_00401fa0"]
    FUN_00584770 -->|"call"| thunk_FUN_00401fa0_callee
    thunk_FUN_00401fa0_callee["thunk_FUN_00401fa0"]
    FUN_00584770 -->|"call"| thunk_FUN_00401fa0_callee
    thunk_FUN_00401fa0_callee["thunk_FUN_00401fa0"]
    FUN_00584770 -->|"call"| thunk_FUN_00401fa0_callee
    thunk_FUN_00401fa0_callee["thunk_FUN_00401fa0"]
    FUN_00584770 -->|"call"| thunk_FUN_00401fa0_callee
    thunk_FUN_00401fa0_callee["thunk_FUN_00401fa0"]
    FUN_00584770 -->|"call"| thunk_FUN_00401fa0_callee
    thunk_FUN_00401fa0_callee["thunk_FUN_00401fa0"]
    FUN_00584770 -->|"call"| thunk_FUN_00401fa0_callee
    thunk_FUN_00401fa0_callee["thunk_FUN_00401fa0"]
    FUN_00584770 -->|"call"| thunk_FUN_00401fa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00587143` | `—` | `0x587143` |
| `FUN_00586d60` | `—` | `0x586d60` |
| `FUN_00585bf0` | `—` | `0x585bf0` |
| `FUN_005859f6` | `—` | `0x5859f6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00401fa0` | `—` | `0x58fd50` | `0x584793` | No | Yes | FUN_00401fa0 |
| `thunk_FUN_00401fa0` | `—` | `0x58fd50` | `0x58479b` | No | Yes | FUN_00401fa0 |
| `thunk_FUN_00401fa0` | `—` | `0x58fd50` | `0x5847b0` | No | Yes | FUN_00401fa0 |
| `thunk_FUN_00401fa0` | `—` | `0x58fd50` | `0x5847b8` | No | Yes | FUN_00401fa0 |
| `thunk_FUN_00401fa0` | `—` | `0x58fd50` | `0x5847cd` | No | Yes | FUN_00401fa0 |
| `thunk_FUN_00401fa0` | `—` | `0x58fd50` | `0x5847e2` | No | Yes | FUN_00401fa0 |
| `thunk_FUN_00401fa0` | `—` | `0x58fd50` | `0x5847ea` | No | Yes | FUN_00401fa0 |
| `thunk_FUN_00401fa0` | `—` | `0x58fd50` | `0x5847ff` | No | Yes | FUN_00401fa0 |
| `thunk_FUN_00401fa0` | `—` | `0x58fd50` | `0x584818` | No | Yes | FUN_00401fa0 |
| `thunk_FUN_00401fa0` | `—` | `0x58fd50` | `0x584825` | No | Yes | FUN_00401fa0 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x585ac1` | FUN_005859f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586da7` | FUN_00586d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587160` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585c27` | FUN_00585bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
