# Function: `FUN_00593340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x593340` |
| **Signature** | `undefined FUN_00593340(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x593340\n0x593380"]
    BB1["Block 1\n0x593382\n0x593382"]
    BB2["Block 2\n0x59338a\n0x59338c"]
    BB3["Block 3\n0x593392\n0x5933a0"]
    BB4["Block 4\n0x5933b4\n0x5933b9"]
    BB5["Block 5\n0x5933bb\n0x5933e2"]
    BB6["Block 6\n0x5933e4\n0x5933e7"]
    BB7["Block 7\n0x5933f1\n0x5933f4"]
    BB8["Block 8\n0x593413\n0x593416"]
    BB9["Block 9\n0x59342b\n0x59342d"]
    BB10["Block 10\n0x59342f\n0x593440"]
    BB11["Block 11\n0x593418\n0x593429"]
    BB12["Block 12\n0x5933f6\n0x593411"]
    BB13["Block 13\n0x593442\n0x593442"]
    BB14["Block 14\n0x5933e9\n0x5933ef"]
    BB15["Block 15\n0x593444\n0x593467"]
    BB16["Block 16\n0x59348a\n0x593490"]
    BB17["Block 17\n0x593492\n0x593496"]
    BB18["Block 18\n0x593498\n0x59349e"]
    BB19["Block 19\n0x5934a0\n0x5934a0"]
    BB20["Block 20\n0x5934a2\n0x5934a8"]
    BB21["Block 21\n0x5934aa\n0x5934aa"]
    BB22["Block 22\n0x5934ac\n0x5934b2"]
    BB23["Block 23\n0x5934b4\n0x5934b8"]
    BB24["Block 24\n0x5934ba\n0x5934c0"]
    BB25["Block 25\n0x5934c2\n0x5934cf"]
    BB26["Block 26\n0x593480\n0x593487"]
    BB27["Block 27\n0x593469\n0x593478"]
    BB28["Block 28\n0x59347e\n0x593487"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB28
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB28
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x593340 | 0x593380 | 0 | 2 |
| 1 | 0x593382 | 0x593382 | 1 | 1 |
| 2 | 0x59338a | 0x59338c | 2 | 2 |
| 3 | 0x593392 | 0x5933a0 | 1 | 2 |
| 4 | 0x5933b4 | 0x5933b9 | 2 | 2 |
| 5 | 0x5933bb | 0x5933e2 | 1 | 1 |
| 6 | 0x5933e4 | 0x5933e7 | 2 | 2 |
| 7 | 0x5933f1 | 0x5933f4 | 1 | 2 |
| 8 | 0x593413 | 0x593416 | 1 | 2 |
| 9 | 0x59342b | 0x59342d | 1 | 2 |
| 10 | 0x59342f | 0x593440 | 1 | 1 |
| 11 | 0x593418 | 0x593429 | 1 | 1 |
| 12 | 0x5933f6 | 0x593411 | 1 | 1 |
| 13 | 0x593442 | 0x593442 | 2 | 1 |
| 14 | 0x5933e9 | 0x5933ef | 1 | 1 |
| 15 | 0x593444 | 0x593467 | 4 | 2 |
| 16 | 0x59348a | 0x593490 | 1 | 2 |
| 17 | 0x593492 | 0x593496 | 1 | 1 |
| 18 | 0x593498 | 0x59349e | 2 | 2 |
| 19 | 0x5934a0 | 0x5934a0 | 1 | 1 |
| 20 | 0x5934a2 | 0x5934a8 | 2 | 2 |
| 21 | 0x5934aa | 0x5934aa | 1 | 1 |
| 22 | 0x5934ac | 0x5934b2 | 2 | 2 |
| 23 | 0x5934b4 | 0x5934b8 | 1 | 1 |
| 24 | 0x5934ba | 0x5934c0 | 2 | 2 |
| 25 | 0x5934c2 | 0x5934cf | 1 | 0 |
| 26 | 0x593480 | 0x593487 | 1 | 0 |
| 27 | 0x593469 | 0x593478 | 1 | 2 |
| 28 | 0x59347e | 0x593487 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 4 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uStack_4` | local | 7 |
| `uStack_8` | local | 7 |
| `uVar1` | local | 1 |
| `uVar3` | local | 9 |
| `uVar5` | local | 3 |
| `uVar6` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_12 | undefined4 * |
| parameter | param_11 | undefined4 * |
| parameter | param_10 | uint * |
| parameter | param_9 | uint * |
| parameter | param_8 | uint * |
| parameter | param_7 | uint |
| parameter | param_6 | uint |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x24, 4) |
| global_write | addr: (stack, 0x28, 4) |
| global_write | addr: (stack, 0x2c, 4) |
| global_write | addr: (stack, 0x30, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00593340["FUN_00593340"]
    FUN_00597740_caller["FUN_00597740"]
    FUN_00597740_caller --> FUN_00593340
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_00593340 -->|"call"| FUN_005911e0_callee
    _rand_callee["_rand"]
    FUN_00593340 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00593340 -->|"call"| FUN_00821b40_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00593340 -->|"call"| FUN_00592aa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00597740` | `—` | `0x597740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x593366` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5933bb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5933d9` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x593460` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5977da` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
