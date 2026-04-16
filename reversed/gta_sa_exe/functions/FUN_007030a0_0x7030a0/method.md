# Function: `FUN_007030a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7030a0` |
| **Signature** | `undefined FUN_007030a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7030a0\n0x7030e9"]
    BB1["Block 1\n0x7030f0\n0x7030fb"]
    BB2["Block 2\n0x70310b\n0x703124"]
    BB3["Block 3\n0x7030fd\n0x703107"]
    BB4["Block 4\n0x703128\n0x70312e"]
    BB5["Block 5\n0x703130\n0x703132"]
    BB6["Block 6\n0x703134\n0x703141"]
    BB7["Block 7\n0x703145\n0x703148"]
    BB8["Block 8\n0x70349f\n0x7034a5"]
    BB9["Block 9\n0x70314e\n0x70317a"]
    BB10["Block 10\n0x70317c\n0x7031e2"]
    BB11["Block 11\n0x7031e6\n0x703244"]
    BB12["Block 12\n0x703250\n0x703256"]
    BB13["Block 13\n0x703258\n0x7032a0"]
    BB14["Block 14\n0x7032a8\n0x7032aa"]
    BB15["Block 15\n0x7032ac\n0x7032f4"]
    BB16["Block 16\n0x7032fc\n0x70343e"]
    BB17["Block 17\n0x703444\n0x70349a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7030a0 | 0x7030e9 | 0 | 1 |
| 1 | 0x7030f0 | 0x7030fb | 2 | 2 |
| 2 | 0x70310b | 0x703124 | 1 | 1 |
| 3 | 0x7030fd | 0x703107 | 1 | 2 |
| 4 | 0x703128 | 0x70312e | 2 | 2 |
| 5 | 0x703130 | 0x703132 | 1 | 2 |
| 6 | 0x703134 | 0x703141 | 2 | 1 |
| 7 | 0x703145 | 0x703148 | 2 | 2 |
| 8 | 0x70349f | 0x7034a5 | 1 | 0 |
| 9 | 0x70314e | 0x70317a | 1 | 2 |
| 10 | 0x70317c | 0x7031e2 | 1 | 1 |
| 11 | 0x7031e6 | 0x703244 | 2 | 2 |
| 12 | 0x703250 | 0x703256 | 2 | 2 |
| 13 | 0x703258 | 0x7032a0 | 1 | 1 |
| 14 | 0x7032a8 | 0x7032aa | 2 | 2 |
| 15 | 0x7032ac | 0x7032f4 | 1 | 1 |
| 16 | 0x7032fc | 0x70343e | 2 | 2 |
| 17 | 0x703444 | 0x70349a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 5 |
| `fStack_14` | local | 9 |
| `fStack_18` | local | 7 |
| `fStack_1c` | local | 7 |
| `fStack_20` | local | 7 |
| `fStack_24` | local | 7 |
| `fStack_28` | local | 9 |
| `fStack_2c` | local | 6 |
| `fStack_30` | local | 6 |
| `fStack_4` | local | 10 |
| `fStack_8` | local | 10 |
| `fStack_c` | local | 5 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar1` | local | 1 |
| `iVar4` | local | 6 |
| `iVar6` | local | 5 |
| `param_1` | param | 1 |
| `pfVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x700cc0, 8) |
| call_arg | callee: (ram, 0x700d70, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x700ec0, 8) |
| call_arg | callee: (ram, 0x700e00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007030a0["FUN_007030a0"]
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_007030a0
    thunk_FUN_00409aaa_callee["thunk_FUN_00409aaa"]
    FUN_007030a0 -->|"call"| thunk_FUN_00409aaa_callee
    FUN_00700d70_callee["FUN_00700d70"]
    FUN_007030a0 -->|"call"| FUN_00700d70_callee
    _rand_callee["_rand"]
    FUN_007030a0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_007030a0 -->|"call"| _rand_callee
    FUN_00700ec0_callee["FUN_00700ec0"]
    FUN_007030a0 -->|"call"| FUN_00700ec0_callee
    FUN_00700e00_callee["FUN_00700e00"]
    FUN_007030a0 -->|"call"| FUN_00700e00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007046e0` | `—` | `0x7046e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00409aaa` | `—` | `0x700cc0` | `0x70314e` | No | Yes | FUN_00409aaa |
| `FUN_00700d70` | `—` | `0x700d70` | `0x703153` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x7031a0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x7031bb` | No | No |  |
| `FUN_00700ec0` | `—` | `0x700ec0` | `0x7033d5` | No | No |  |
| `FUN_00700e00` | `—` | `0x700e00` | `0x70349a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x704e8a` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
