# Function: `FUN_00613180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x613180` |
| **Signature** | `undefined FUN_00613180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x613180\n0x613195"]
    BB1["Block 1\n0x613197\n0x61319e"]
    BB2["Block 2\n0x6131a0\n0x6131a7"]
    BB3["Block 3\n0x6131b5\n0x6131ba"]
    BB4["Block 4\n0x6131a9\n0x6131b3"]
    BB5["Block 5\n0x6131bf\n0x6131f0"]
    BB6["Block 6\n0x6131f2\n0x613212"]
    BB7["Block 7\n0x613214\n0x613218"]
    BB8["Block 8\n0x61321a\n0x613235"]
    BB9["Block 9\n0x613237\n0x61323a"]
    BB10["Block 10\n0x613252\n0x613259"]
    BB11["Block 11\n0x61323c\n0x61323e"]
    BB12["Block 12\n0x613240\n0x613243"]
    BB13["Block 13\n0x613252\n0x613259"]
    BB14["Block 14\n0x613245\n0x613259"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x613180 | 0x613195 | 0 | 2 |
| 1 | 0x613197 | 0x61319e | 1 | 2 |
| 2 | 0x6131a0 | 0x6131a7 | 1 | 2 |
| 3 | 0x6131b5 | 0x6131ba | 1 | 1 |
| 4 | 0x6131a9 | 0x6131b3 | 1 | 1 |
| 5 | 0x6131bf | 0x6131f0 | 4 | 2 |
| 6 | 0x6131f2 | 0x613212 | 1 | 1 |
| 7 | 0x613214 | 0x613218 | 2 | 2 |
| 8 | 0x61321a | 0x613235 | 1 | 2 |
| 9 | 0x613237 | 0x61323a | 1 | 2 |
| 10 | 0x613252 | 0x613259 | 1 | 0 |
| 11 | 0x61323c | 0x61323e | 1 | 2 |
| 12 | 0x613240 | 0x613243 | 2 | 2 |
| 13 | 0x613252 | 0x613259 | 1 | 0 |
| 14 | 0x613245 | 0x613259 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 4 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x612f90, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x612f90, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00613180["FUN_00613180"]
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_00613180
    _rand_callee["_rand"]
    FUN_00613180 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00613180 -->|"call"| _rand_callee
    FUN_00612f90_callee["FUN_00612f90"]
    FUN_00613180 -->|"call"| FUN_00612f90_callee
    FUN_00612f90_callee["FUN_00612f90"]
    FUN_00613180 -->|"call"| FUN_00612f90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00614720` | `—` | `0x614720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x613197` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6131a0` | No | No |  |
| `FUN_00612f90` | `—` | `0x612f90` | `0x6131db` | No | No |  |
| `FUN_00612f90` | `—` | `0x612f90` | `0x61320a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x614a70` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
