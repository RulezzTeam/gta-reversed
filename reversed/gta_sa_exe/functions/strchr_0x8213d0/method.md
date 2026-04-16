# Function: `_strchr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8213d0` |
| **Signature** | `char * _strchr(char * _Str, int _Val)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _strchr

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | char * | stack[4] |
| 1 | _Val | int | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x8213d0\n0x8213e6"]
    BB1["Block 1\n0x8213e6\n0x8213e6"]
    BB2["Block 2\n0x8213fd\n0x821406"]
    BB3["Block 3\n0x821408\n0x82142c"]
    BB4["Block 4\n0x82142e\n0x821433"]
    BB5["Block 5\n0x821435\n0x82143a"]
    BB6["Block 6\n0x821446\n0x821449"]
    BB7["Block 7\n0x82143c\n0x821442"]
    BB8["Block 8\n0x821446\n0x821449"]
    BB9["Block 9\n0x82144a\n0x82144f"]
    BB10["Block 10\n0x821487\n0x82148d"]
    BB11["Block 11\n0x821451\n0x821453"]
    BB12["Block 12\n0x821446\n0x821449"]
    BB13["Block 13\n0x821455\n0x821457"]
    BB14["Block 14\n0x821480\n0x821486"]
    BB15["Block 15\n0x821459\n0x82145b"]
    BB16["Block 16\n0x821446\n0x821449"]
    BB17["Block 17\n0x82145d\n0x821462"]
    BB18["Block 18\n0x821479\n0x82147f"]
    BB19["Block 19\n0x821464\n0x821466"]
    BB20["Block 20\n0x821446\n0x821449"]
    BB21["Block 21\n0x821468\n0x82146a"]
    BB22["Block 22\n0x821472\n0x821478"]
    BB23["Block 23\n0x82146c\n0x82146e"]
    BB24["Block 24\n0x821446\n0x821449"]
    BB25["Block 25\n0x8213e8\n0x8213ef"]
    BB26["Block 26\n0x8213c0\n0x8213c4"]
    BB27["Block 27\n0x8213f1\n0x8213f3"]
    BB28["Block 28\n0x821446\n0x821449"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB25
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB3
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB28
    BB7 -->|"branch false"| BB3
    BB7 -->|"branch true"| BB28
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB28
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB28
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB28
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB3
    BB23 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB1
    BB27 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8213d0 | 0x8213e6 | 0 | 1 |
| 1 | 0x8213e6 | 0x8213e6 | 2 | 2 |
| 2 | 0x8213fd | 0x821406 | 1 | 1 |
| 3 | 0x821408 | 0x82142c | 4 | 2 |
| 4 | 0x82142e | 0x821433 | 1 | 2 |
| 5 | 0x821435 | 0x82143a | 1 | 2 |
| 6 | 0x821446 | 0x821449 | 1 | 0 |
| 7 | 0x82143c | 0x821442 | 1 | 2 |
| 8 | 0x821446 | 0x821449 | 1 | 0 |
| 9 | 0x82144a | 0x82144f | 1 | 2 |
| 10 | 0x821487 | 0x82148d | 1 | 0 |
| 11 | 0x821451 | 0x821453 | 1 | 2 |
| 12 | 0x821446 | 0x821449 | 1 | 0 |
| 13 | 0x821455 | 0x821457 | 1 | 2 |
| 14 | 0x821480 | 0x821486 | 1 | 0 |
| 15 | 0x821459 | 0x82145b | 1 | 2 |
| 16 | 0x821446 | 0x821449 | 1 | 0 |
| 17 | 0x82145d | 0x821462 | 1 | 2 |
| 18 | 0x821479 | 0x82147f | 1 | 0 |
| 19 | 0x821464 | 0x821466 | 1 | 2 |
| 20 | 0x821446 | 0x821449 | 1 | 0 |
| 21 | 0x821468 | 0x82146a | 1 | 2 |
| 22 | 0x821472 | 0x821478 | 1 | 0 |
| 23 | 0x82146c | 0x82146e | 1 | 2 |
| 24 | 0x821446 | 0x821449 | 1 | 0 |
| 25 | 0x8213e8 | 0x8213ef | 1 | 2 |
| 26 | 0x8213c0 | 0x8213c4 | 1 | 0 |
| 27 | 0x8213f1 | 0x8213f3 | 1 | 2 |
| 28 | 0x821446 | 0x821449 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | param | 9 |
| `_Val` | param | 1 |
| `cVar2` | local | 3 |
| `puVar5` | local | 1 |
| `uVar1` | local | 3 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str | char * |
| parameter | _Val | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(unique, 0x1000009d |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(unique, 0x1000006d |

## Call Graph

```mermaid
flowchart LR
    _strchr["_strchr"]
    FUN_005b6170_caller["FUN_005b6170"]
    FUN_005b6170_caller --> _strchr
    __mbschr_caller["__mbschr"]
    __mbschr_caller --> _strchr
    FUN_00404de0_caller["FUN_00404de0"]
    FUN_00404de0_caller --> _strchr
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b6170` | `—` | `0x5b6170` |
| `__mbschr` | `—` | `0x836697` |
| `FUN_00404de0` | `—` | `0x404de0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x404e04` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6208` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8366b6` | __mbschr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404d8c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
