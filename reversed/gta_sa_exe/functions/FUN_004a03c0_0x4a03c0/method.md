# Function: `FUN_004a03c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a03c0` |
| **Signature** | `undefined FUN_004a03c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4a03c0\n0x4a03da"]
    BB1["Block 1\n0x4a03dc\n0x4a03ee"]
    BB2["Block 2\n0x4a03f4\n0x4a0409"]
    BB3["Block 3\n0x4a0410\n0x4a0410"]
    BB4["Block 4\n0x4a040b\n0x4a040e"]
    BB5["Block 5\n0x4a0415\n0x4a044a"]
    BB6["Block 6\n0x4a0604\n0x4a0608"]
    BB7["Block 7\n0x4a0450\n0x4a045b"]
    BB8["Block 8\n0x4a0470\n0x4a047b"]
    BB9["Block 9\n0x4a047d\n0x4a047f"]
    BB10["Block 10\n0x4a0481\n0x4a048e"]
    BB11["Block 11\n0x4a045d\n0x4a046e"]
    BB12["Block 12\n0x4a0491\n0x4a0491"]
    BB13["Block 13\n0x4a0497\n0x4a04cd"]
    BB14["Block 14\n0x4a04d0\n0x4a05f2"]
    BB15["Block 15\n0x4a05f8\n0x4a05ff"]
    BB16["Block 16\n0x4a0604\n0x4a0608"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a03c0 | 0x4a03da | 0 | 2 |
| 1 | 0x4a03dc | 0x4a03ee | 1 | 2 |
| 2 | 0x4a03f4 | 0x4a0409 | 2 | 2 |
| 3 | 0x4a0410 | 0x4a0410 | 1 | 1 |
| 4 | 0x4a040b | 0x4a040e | 1 | 1 |
| 5 | 0x4a0415 | 0x4a044a | 2 | 2 |
| 6 | 0x4a0604 | 0x4a0608 | 1 | 0 |
| 7 | 0x4a0450 | 0x4a045b | 1 | 2 |
| 8 | 0x4a0470 | 0x4a047b | 1 | 2 |
| 9 | 0x4a047d | 0x4a047f | 1 | 2 |
| 10 | 0x4a0481 | 0x4a048e | 2 | 1 |
| 11 | 0x4a045d | 0x4a046e | 1 | 1 |
| 12 | 0x4a0491 | 0x4a0491 | 2 | 2 |
| 13 | 0x4a0497 | 0x4a04cd | 2 | 1 |
| 14 | 0x4a04d0 | 0x4a05f2 | 2 | 2 |
| 15 | 0x4a05f8 | 0x4a05ff | 1 | 0 |
| 16 | 0x4a0604 | 0x4a0608 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_20` | local | 15 |
| `fStack_24` | local | 15 |
| `fStack_28` | local | 15 |
| `fStack_2c` | local | 15 |
| `fStack_30` | local | 16 |
| `fStack_34` | local | 16 |
| `fStack_c` | local | 15 |
| `fVar1` | local | 3 |
| `iVar3` | local | 6 |
| `iVar5` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_6` | param | 1 |
| `pfVar4` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | int |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a03c0["FUN_004a03c0"]
    FUN_006d2d50_caller["FUN_006d2d50"]
    FUN_006d2d50_caller --> FUN_004a03c0
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004a03c0 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004a03c0 -->|"call"| FUN_0056e210_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_004a03c0 -->|"call"| FUN_0056e0d0_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_004a03c0 -->|"call"| FUN_004ab290_callee
    _rand_callee["_rand"]
    FUN_004a03c0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_004a03c0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_004a03c0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_004a03c0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_004a03c0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_004a03c0 -->|"call"| _rand_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_004a03c0 -->|"call"| FUN_004aa440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d2d50` | `—` | `0x6d2d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4a03ca` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4a03de` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4a03f8` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x4a04bb` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a04d0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a0500` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a0528` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a0543` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a057a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a05a1` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x4a05ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d2e7d` | FUN_006d2d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
