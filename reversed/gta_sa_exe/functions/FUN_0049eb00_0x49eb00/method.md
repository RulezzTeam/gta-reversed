# Function: `FUN_0049eb00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49eb00` |
| **Signature** | `undefined FUN_0049eb00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x49eb00\n0x49eb11"]
    BB1["Block 1\n0x49eb17\n0x49eb1e"]
    BB2["Block 2\n0x49eb25\n0x49eb25"]
    BB3["Block 3\n0x49eb20\n0x49eb23"]
    BB4["Block 4\n0x49eb2a\n0x49eb60"]
    BB5["Block 5\n0x49eb66\n0x49eb95"]
    BB6["Block 6\n0x49eba0\n0x49ec98"]
    BB7["Block 7\n0x49eca2\n0x49ed57"]
    BB8["Block 8\n0x49ed59\n0x49eda9"]
    BB9["Block 9\n0x49edac\n0x49edaf"]
    BB10["Block 10\n0x49edb1\n0x49edfa"]
    BB11["Block 11\n0x49edfe\n0x49ee02"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49eb00 | 0x49eb11 | 0 | 2 |
| 1 | 0x49eb17 | 0x49eb1e | 1 | 2 |
| 2 | 0x49eb25 | 0x49eb25 | 1 | 1 |
| 3 | 0x49eb20 | 0x49eb23 | 1 | 1 |
| 4 | 0x49eb2a | 0x49eb60 | 2 | 2 |
| 5 | 0x49eb66 | 0x49eb95 | 1 | 2 |
| 6 | 0x49eba0 | 0x49ec98 | 2 | 2 |
| 7 | 0x49eca2 | 0x49ed57 | 2 | 2 |
| 8 | 0x49ed59 | 0x49eda9 | 1 | 0 |
| 9 | 0x49edac | 0x49edaf | 1 | 2 |
| 10 | 0x49edb1 | 0x49edfa | 1 | 1 |
| 11 | 0x49edfe | 0x49ee02 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fStack_20` | local | 18 |
| `fStack_24` | local | 18 |
| `fStack_28` | local | 18 |
| `fStack_2c` | local | 8 |
| `fStack_30` | local | 8 |
| `fStack_34` | local | 8 |
| `fStack_c` | local | 17 |
| `fVar1` | local | 3 |
| `iVar4` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `pfVar3` | local | 3 |
| `uVar5` | local | 4 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_4 | undefined4 |
| parameter | param_2 | float * |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56d230, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x706f60, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x706f60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049eb00["FUN_0049eb00"]
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> FUN_0049eb00
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_0049eb00
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_0049eb00
    FUN_0061cba0_caller["FUN_0061cba0"]
    FUN_0061cba0_caller --> FUN_0049eb00
    FUN_006daf07_caller["FUN_006daf07"]
    FUN_006daf07_caller --> FUN_0049eb00
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> FUN_0049eb00
    FUN_0056d230_callee["FUN_0056d230"]
    FUN_0049eb00 -->|"call"| FUN_0056d230_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_0049eb00 -->|"call"| FUN_004ab290_callee
    _rand_callee["_rand"]
    FUN_0049eb00 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049eb00 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049eb00 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049eb00 -->|"call"| _rand_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_0049eb00 -->|"call"| FUN_004aa440_callee
    _rand_callee["_rand"]
    FUN_0049eb00 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049eb00 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049eb00 -->|"call"| _rand_callee
    FUN_00706f60_callee["FUN_00706f60"]
    FUN_0049eb00 -->|"call"| FUN_00706f60_callee
    _rand_callee["_rand"]
    FUN_0049eb00 -->|"call"| _rand_callee
    FUN_00706f60_callee["FUN_00706f60"]
    FUN_0049eb00 -->|"call"| FUN_00706f60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_0061cba0` | `—` | `0x61cba0` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_007360d0` | `—` | `0x7360d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056d230` | `—` | `0x56d230` | `0x49eb0a` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x49eb86` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49eba0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49ebf1` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49ec1c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49ec47` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x49ec92` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49ecda` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49ed09` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49ed5e` | No | No |  |
| `FUN_00706f60` | `—` | `0x706f60` | `0x49ed9c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49edb6` | No | No |  |
| `FUN_00706f60` | `—` | `0x706f60` | `0x49edf5` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c08e0` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bade` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d068` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7228` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db402` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736374` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
