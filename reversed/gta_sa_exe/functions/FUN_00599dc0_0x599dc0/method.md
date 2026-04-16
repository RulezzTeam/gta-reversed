# Function: `FUN_00599dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x599dc0` |
| **Signature** | `undefined FUN_00599dc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x599dc0\n0x599dcc"]
    BB1["Block 1\n0x599dce\n0x599dd5"]
    BB2["Block 2\n0x599dd7\n0x599dd7"]
    BB3["Block 3\n0x599ddc\n0x599df7"]
    BB4["Block 4\n0x599df9\n0x599e01"]
    BB5["Block 5\n0x599e04\n0x599e36"]
    BB6["Block 6\n0x599e3c\n0x599e40"]
    BB7["Block 7\n0x599e46\n0x599e49"]
    BB8["Block 8\n0x599e4b\n0x599e4b"]
    BB9["Block 9\n0x599e4c\n0x599e54"]
    BB10["Block 10\n0x599e56\n0x599e5e"]
    BB11["Block 11\n0x599e60\n0x599e76"]
    BB12["Block 12\n0x599e79\n0x599e7c"]
    BB13["Block 13\n0x599e7e\n0x599e94"]
    BB14["Block 14\n0x599e97\n0x599e9c"]
    BB15["Block 15\n0x599e9e\n0x599eb2"]
    BB16["Block 16\n0x599eb5\n0x599ec9"]
    BB17["Block 17\n0x599ecc\n0x599ee1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x599dc0 | 0x599dcc | 0 | 2 |
| 1 | 0x599dce | 0x599dd5 | 1 | 2 |
| 2 | 0x599dd7 | 0x599dd7 | 2 | 1 |
| 3 | 0x599ddc | 0x599df7 | 2 | 2 |
| 4 | 0x599df9 | 0x599e01 | 1 | 0 |
| 5 | 0x599e04 | 0x599e36 | 1 | 2 |
| 6 | 0x599e3c | 0x599e40 | 1 | 2 |
| 7 | 0x599e46 | 0x599e49 | 1 | 2 |
| 8 | 0x599e4b | 0x599e4b | 1 | 1 |
| 9 | 0x599e4c | 0x599e54 | 4 | 2 |
| 10 | 0x599e56 | 0x599e5e | 1 | 2 |
| 11 | 0x599e60 | 0x599e76 | 1 | 0 |
| 12 | 0x599e79 | 0x599e7c | 1 | 2 |
| 13 | 0x599e7e | 0x599e94 | 1 | 0 |
| 14 | 0x599e97 | 0x599e9c | 1 | 2 |
| 15 | 0x599e9e | 0x599eb2 | 1 | 0 |
| 16 | 0x599eb5 | 0x599ec9 | 1 | 0 |
| 17 | 0x599ecc | 0x599ee1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x591920, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x599bb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x599bb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x599bb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x599bb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x599bb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00599dc0["FUN_00599dc0"]
    FUN_0059a1b0_caller["FUN_0059a1b0"]
    FUN_0059a1b0_caller --> FUN_00599dc0
    FUN_0059a590_caller["FUN_0059a590"]
    FUN_0059a590_caller --> FUN_00599dc0
    FUN_00591920_callee["FUN_00591920"]
    FUN_00599dc0 -->|"call"| FUN_00591920_callee
    _rand_callee["_rand"]
    FUN_00599dc0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00599dc0 -->|"call"| FUN_00821b40_callee
    FUN_00599bb0_callee["FUN_00599bb0"]
    FUN_00599dc0 -->|"call"| FUN_00599bb0_callee
    FUN_00599bb0_callee["FUN_00599bb0"]
    FUN_00599dc0 -->|"call"| FUN_00599bb0_callee
    FUN_00599bb0_callee["FUN_00599bb0"]
    FUN_00599dc0 -->|"call"| FUN_00599bb0_callee
    FUN_00599bb0_callee["FUN_00599bb0"]
    FUN_00599dc0 -->|"call"| FUN_00599bb0_callee
    FUN_00599bb0_callee["FUN_00599bb0"]
    FUN_00599dc0 -->|"call"| FUN_00599bb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059a1b0` | `—` | `0x59a1b0` |
| `FUN_0059a590` | `—` | `0x59a590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00591920` | `—` | `0x591920` | `0x599deb` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x599e05` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x599e23` | No | No |  |
| `FUN_00599bb0` | `—` | `0x599bb0` | `0x599e6b` | No | No |  |
| `FUN_00599bb0` | `—` | `0x599bb0` | `0x599e89` | No | No |  |
| `FUN_00599bb0` | `—` | `0x599bb0` | `0x599ea7` | No | No |  |
| `FUN_00599bb0` | `—` | `0x599bb0` | `0x599ebe` | No | No |  |
| `FUN_00599bb0` | `—` | `0x599bb0` | `0x599ed6` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59a22f` | FUN_0059a1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a2ac` | FUN_0059a1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a320` | FUN_0059a1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a68e` | FUN_0059a590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a6be` | FUN_0059a590 | — | UNCONDITIONAL_CALL | Yes | Yes |
