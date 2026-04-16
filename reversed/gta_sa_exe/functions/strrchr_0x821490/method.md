# Function: `_strrchr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821490` |
| **Signature** | `char * _strrchr(char * _Str, int _Ch)` |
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
 _strrchr

Library: Visual Studio
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | char * | stack[4] |
| 1 | _Ch | int | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x821490\n0x821499"]
    BB1["Block 1\n0x82149c\n0x82149c"]
    BB2["Block 2\n0x82149c\n0x82149c"]
    BB3["Block 3\n0x82149e\n0x8214a9"]
    BB4["Block 4\n0x8214aa\n0x8214aa"]
    BB5["Block 5\n0x8214aa\n0x8214aa"]
    BB6["Block 6\n0x8214ac\n0x8214b1"]
    BB7["Block 7\n0x8214b3\n0x8214b5"]
    BB8["Block 8\n0x8214b9\n0x8214bc"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821490 | 0x821499 | 0 | 1 |
| 1 | 0x82149c | 0x82149c | 2 | 2 |
| 2 | 0x82149c | 0x82149c | 1 | 2 |
| 3 | 0x82149e | 0x8214a9 | 2 | 1 |
| 4 | 0x8214aa | 0x8214aa | 2 | 2 |
| 5 | 0x8214aa | 0x8214aa | 1 | 2 |
| 6 | 0x8214ac | 0x8214b1 | 2 | 2 |
| 7 | 0x8214b3 | 0x8214b5 | 1 | 1 |
| 8 | 0x8214b9 | 0x8214bc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Ch` | param | 1 |
| `_Str` | param | 4 |
| `cVar1` | local | 2 |
| `iVar2` | local | 7 |
| `pcVar3` | local | 6 |
| `pcVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str | char * |
| parameter | _Ch | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _strrchr["_strrchr"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> _strrchr
    FUN_00404de0_caller["FUN_00404de0"]
    FUN_00404de0_caller --> _strrchr
    FUN_005b8030_caller["FUN_005b8030"]
    FUN_005b8030_caller --> _strrchr
    FUN_005b3680_caller["FUN_005b3680"]
    FUN_005b3680_caller --> _strrchr
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |
| `FUN_00404de0` | `—` | `0x404de0` |
| `FUN_005b8030` | `—` | `0x5b8030` |
| `FUN_005b3680` | `—` | `0x5b3680` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b90d1` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3688` | FUN_005b3680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404df1` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b80c4` | FUN_005b8030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404d7b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
