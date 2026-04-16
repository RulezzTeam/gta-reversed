# Function: `_strstr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x822650` |
| **Signature** | `char * _strstr(char * _Str, char * _SubStr)` |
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
 _strstr

Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | char * | stack[4] |
| 1 | _SubStr | char * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x822650\n0x82265f"]
    BB1["Block 1\n0x8226d0\n0x8226d5"]
    BB2["Block 2\n0x822661\n0x822666"]
    BB3["Block 3\n0x822668\n0x822675"]
    BB4["Block 4\n0x822675\n0x822675"]
    BB5["Block 5\n0x822679\n0x822679"]
    BB6["Block 6\n0x822688\n0x82268d"]
    BB7["Block 7\n0x82267b\n0x82267d"]
    BB8["Block 8\n0x82268e\n0x822695"]
    BB9["Block 9\n0x82269a\n0x82269f"]
    BB10["Block 10\n0x8226a1\n0x8226a8"]
    BB11["Block 11\n0x8226aa\n0x8226af"]
    BB12["Block 12\n0x8226c9\n0x8226cf"]
    BB13["Block 13\n0x8226b1\n0x8226b9"]
    BB14["Block 14\n0x8213e6\n0x8213e6"]
    BB15["Block 15\n0x8213fd\n0x821406"]
    BB16["Block 16\n0x821408\n0x82142c"]
    BB17["Block 17\n0x82142e\n0x821433"]
    BB18["Block 18\n0x821435\n0x82143a"]
    BB19["Block 19\n0x821446\n0x821449"]
    BB20["Block 20\n0x82143c\n0x821442"]
    BB21["Block 21\n0x821446\n0x821449"]
    BB22["Block 22\n0x82144a\n0x82144f"]
    BB23["Block 23\n0x821487\n0x82148d"]
    BB24["Block 24\n0x821451\n0x821453"]
    BB25["Block 25\n0x821446\n0x821449"]
    BB26["Block 26\n0x821455\n0x821457"]
    BB27["Block 27\n0x821480\n0x821486"]
    BB28["Block 28\n0x821459\n0x82145b"]
    BB29["Block 29\n0x821446\n0x821449"]
    BB30["Block 30\n0x82145d\n0x821462"]
    BB31["Block 31\n0x821479\n0x82147f"]
    BB32["Block 32\n0x821464\n0x821466"]
    BB33["Block 33\n0x821446\n0x821449"]
    BB34["Block 34\n0x821468\n0x82146a"]
    BB35["Block 35\n0x821472\n0x821478"]
    BB36["Block 36\n0x82146c\n0x82146e"]
    BB37["Block 37\n0x821446\n0x821449"]
    BB38["Block 38\n0x8213e8\n0x8213ef"]
    BB39["Block 39\n0x8213c0\n0x8213c4"]
    BB40["Block 40\n0x8213f1\n0x8213f3"]
    BB41["Block 41\n0x821446\n0x821449"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB14
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB4
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB3
    BB13 -->|"branch true"| BB9
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB38
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB22
    BB17 -->|"branch false"| BB16
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB41
    BB20 -->|"branch false"| BB16
    BB20 -->|"branch true"| BB41
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB41
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB41
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB41
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB16
    BB36 -->|"branch true"| BB41
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB14
    BB40 -->|"branch true"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x822650 | 0x82265f | 0 | 2 |
| 1 | 0x8226d0 | 0x8226d5 | 1 | 0 |
| 2 | 0x822661 | 0x822666 | 1 | 2 |
| 3 | 0x822668 | 0x822675 | 3 | 1 |
| 4 | 0x822675 | 0x822675 | 3 | 2 |
| 5 | 0x822679 | 0x822679 | 1 | 2 |
| 6 | 0x822688 | 0x82268d | 1 | 0 |
| 7 | 0x82267b | 0x82267d | 1 | 1 |
| 8 | 0x82268e | 0x822695 | 1 | 2 |
| 9 | 0x82269a | 0x82269f | 2 | 2 |
| 10 | 0x8226a1 | 0x8226a8 | 1 | 2 |
| 11 | 0x8226aa | 0x8226af | 1 | 2 |
| 12 | 0x8226c9 | 0x8226cf | 2 | 0 |
| 13 | 0x8226b1 | 0x8226b9 | 1 | 2 |
| 14 | 0x8213e6 | 0x8213e6 | 2 | 2 |
| 15 | 0x8213fd | 0x821406 | 1 | 1 |
| 16 | 0x821408 | 0x82142c | 4 | 2 |
| 17 | 0x82142e | 0x821433 | 1 | 2 |
| 18 | 0x821435 | 0x82143a | 1 | 2 |
| 19 | 0x821446 | 0x821449 | 1 | 0 |
| 20 | 0x82143c | 0x821442 | 1 | 2 |
| 21 | 0x821446 | 0x821449 | 1 | 0 |
| 22 | 0x82144a | 0x82144f | 1 | 2 |
| 23 | 0x821487 | 0x82148d | 1 | 0 |
| 24 | 0x821451 | 0x821453 | 1 | 2 |
| 25 | 0x821446 | 0x821449 | 1 | 0 |
| 26 | 0x821455 | 0x821457 | 1 | 2 |
| 27 | 0x821480 | 0x821486 | 1 | 0 |
| 28 | 0x821459 | 0x82145b | 1 | 2 |
| 29 | 0x821446 | 0x821449 | 1 | 0 |
| 30 | 0x82145d | 0x821462 | 1 | 2 |
| 31 | 0x821479 | 0x82147f | 1 | 0 |
| 32 | 0x821464 | 0x821466 | 1 | 2 |
| 33 | 0x821446 | 0x821449 | 1 | 0 |
| 34 | 0x821468 | 0x82146a | 1 | 2 |
| 35 | 0x821472 | 0x821478 | 1 | 0 |
| 36 | 0x82146c | 0x82146e | 1 | 2 |
| 37 | 0x821446 | 0x821449 | 1 | 0 |
| 38 | 0x8213e8 | 0x8213ef | 1 | 2 |
| 39 | 0x8213c0 | 0x8213c4 | 1 | 0 |
| 40 | 0x8213f1 | 0x8213f3 | 1 | 2 |
| 41 | 0x821446 | 0x821449 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | param | 12 |
| `_SubStr` | param | 1 |
| `cVar3` | local | 1 |
| `cVar5` | local | 7 |
| `pcVar1` | local | 1 |
| `pcVar10` | local | 3 |
| `pcVar2` | local | 1 |
| `pcVar8` | local | 3 |
| `puVar9` | local | 1 |
| `uVar4` | local | 3 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str | char * |
| parameter | _SubStr | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(unique, 0x100000da |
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
| return | ['(const, 0x0, 4)', '(unique, 0x100000aa |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _strstr["_strstr"]
    FUN_004c7720_caller["FUN_004c7720"]
    FUN_004c7720_caller --> _strstr
    FUN_004c7aa0_caller["FUN_004c7aa0"]
    FUN_004c7aa0_caller --> _strstr
    FUN_004c77e0_caller["FUN_004c77e0"]
    FUN_004c77e0_caller --> _strstr
    FUN_004c47e0_caller["FUN_004c47e0"]
    FUN_004c47e0_caller --> _strstr
    FUN_004c7870_caller["FUN_004c7870"]
    FUN_004c7870_caller --> _strstr
    FUN_004c79a0_caller["FUN_004c79a0"]
    FUN_004c79a0_caller --> _strstr
    FUN_004c7930_caller["FUN_004c7930"]
    FUN_004c7930_caller --> _strstr
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c7720` | `—` | `0x4c7720` |
| `FUN_004c7aa0` | `—` | `0x4c7aa0` |
| `FUN_004c77e0` | `—` | `0x4c77e0` |
| `FUN_004c47e0` | `—` | `0x4c47e0` |
| `FUN_004c7870` | `—` | `0x4c7870` |
| `FUN_004c79a0` | `—` | `0x4c79a0` |
| `FUN_004c7930` | `—` | `0x4c7930` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c4805` | FUN_004c47e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4824` | FUN_004c47e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a2c3` | FUN_0080a240 | — | DATA | No | Yes |
| `0x4c77f7` | FUN_004c77e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7738` | FUN_004c7720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7767` | FUN_004c7720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c78be` | FUN_004c7870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7944` | FUN_004c7930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c79e6` | FUN_004c79a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7ab4` | FUN_004c7aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
