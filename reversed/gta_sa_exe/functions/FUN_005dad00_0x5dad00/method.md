# Function: `FUN_005dad00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dad00` |
| **Signature** | `undefined FUN_005dad00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5dad00\n0x5dad11"]
    BB1["Block 1\n0x5dad17\n0x5dad2d"]
    BB2["Block 2\n0x5dad30\n0x5dad74"]
    BB3["Block 3\n0x5dad82\n0x5dad8e"]
    BB4["Block 4\n0x5dad76\n0x5dad80"]
    BB5["Block 5\n0x5dad92\n0x5dadad"]
    BB6["Block 6\n0x5dadb3\n0x5dade5"]
    BB7["Block 7\n0x5daded\n0x5dae5d"]
    BB8["Block 8\n0x5dae61\n0x5daee0"]
    BB9["Block 9\n0x5daee0\n0x5daee0"]
    BB10["Block 10\n0x5daef0\n0x5daf89"]
    BB11["Block 11\n0x5daf9f\n0x5db03f"]
    BB12["Block 12\n0x5daf8b\n0x5daf9a"]
    BB13["Block 13\n0x5db042\n0x5db046"]
    BB14["Block 14\n0x5db04c\n0x5db078"]
    BB15["Block 15\n0x5db082\n0x5db08a"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB9
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dad00 | 0x5dad11 | 0 | 2 |
| 1 | 0x5dad17 | 0x5dad2d | 1 | 1 |
| 2 | 0x5dad30 | 0x5dad74 | 2 | 2 |
| 3 | 0x5dad82 | 0x5dad8e | 1 | 1 |
| 4 | 0x5dad76 | 0x5dad80 | 1 | 1 |
| 5 | 0x5dad92 | 0x5dadad | 2 | 2 |
| 6 | 0x5dadb3 | 0x5dade5 | 1 | 2 |
| 7 | 0x5daded | 0x5dae5d | 1 | 1 |
| 8 | 0x5dae61 | 0x5daee0 | 2 | 1 |
| 9 | 0x5daee0 | 0x5daee0 | 2 | 2 |
| 10 | 0x5daef0 | 0x5daf89 | 1 | 2 |
| 11 | 0x5daf9f | 0x5db03f | 1 | 1 |
| 12 | 0x5daf8b | 0x5daf9a | 1 | 1 |
| 13 | 0x5db042 | 0x5db046 | 2 | 1 |
| 14 | 0x5db04c | 0x5db078 | 2 | 2 |
| 15 | 0x5db082 | 0x5db08a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 3 |
| `fStack_10` | local | 28 |
| `fStack_14` | local | 28 |
| `fStack_18` | local | 28 |
| `fStack_1c` | local | 31 |
| `fStack_20` | local | 32 |
| `fStack_28` | local | 3 |
| `fStack_4` | local | 27 |
| `fStack_8` | local | 27 |
| `fStack_c` | local | 27 |
| `fVar2` | local | 7 |
| `fVar4` | local | 8 |
| `fVar5` | local | 1 |
| `iStack_2c` | local | 3 |
| `iStack_30` | local | 3 |
| `iStack_34` | local | 3 |
| `iVar3` | local | 1 |
| `iVar7` | local | 2 |
| `iVar9` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar1` | local | 1 |
| `uStack_38` | local | 1 |
| `uVar8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49ea50, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b11, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x74c790, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x5dab00, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x7f0e30, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f18a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005dad00["FUN_005dad00"]
    FUN_005db0ce_caller["FUN_005db0ce"]
    FUN_005db0ce_caller --> FUN_005dad00
    FUN_0049ea50_callee["FUN_0049ea50"]
    FUN_005dad00 -->|"call"| FUN_0049ea50_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005dad00 -->|"call"| FUN_00821b40_callee
    FUN_00821b11_callee["FUN_00821b11"]
    FUN_005dad00 -->|"call"| FUN_00821b11_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005dad00 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005dad00 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005dad00 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005dad00 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005dad00 -->|"call"| FUN_00821b40_callee
    FUN_0074c790_callee["FUN_0074c790"]
    FUN_005dad00 -->|"call"| FUN_0074c790_callee
    _rand_callee["_rand"]
    FUN_005dad00 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_005dad00 -->|"call"| _rand_callee
    FUN_005dab00_callee["FUN_005dab00"]
    FUN_005dad00 -->|"call"| FUN_005dab00_callee
    _rand_callee["_rand"]
    FUN_005dad00 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_005dad00 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_005dad00 -->|"call"| _rand_callee
    FUN_007f0e30_callee["FUN_007f0e30"]
    FUN_005dad00 -->|"call"| FUN_007f0e30_callee
    _rand_callee["_rand"]
    FUN_005dad00 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005db0ce` | `—` | `0x5db0ce` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x5dad6c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5dadc7` | No | No |  |
| `FUN_00821b11` | `—` | `0x821b11` | `0x5dadcd` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5dae0c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5dae14` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5dae36` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5dae58` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5dae82` | No | No |  |
| `FUN_0074c790` | `—` | `0x74c790` | `0x5daed2` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5daef0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5daf07` | No | No |  |
| `FUN_005dab00` | `—` | `0x5dab00` | `0x5daf38` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5daf8b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5daf90` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5daf95` | No | No |  |
| `FUN_007f0e30` | `—` | `0x7f0e30` | `0x5dafa7` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5dafb3` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5dafe0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5db007` | No | No |  |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x5db036` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5db03c` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5db10f` | FUN_005db0ce | — | UNCONDITIONAL_CALL | Yes | Yes |
