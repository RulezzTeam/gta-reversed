# Function: `_strcmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148ee5c` |
| **Signature** | `int _strcmp(char * _Str1, char * _Str2)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _strcmp

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str1 | char * | stack[4] |
| 1 | _Str2 | char * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x148ee5c\n0x148ee6a"]
    BB1["Block 1\n0x148eea8\n0x148eeae"]
    BB2["Block 2\n0x148eeb0\n0x148eeb7"]
    BB3["Block 3\n0x148eeb9\n0x148eebe"]
    BB4["Block 4\n0x148ee9c\n0x148ee9e"]
    BB5["Block 5\n0x148eec0\n0x148eec6"]
    BB6["Block 6\n0x148eec8\n0x148eed0"]
    BB7["Block 7\n0x148eed2\n0x148eed4"]
    BB8["Block 8\n0x148ee9c\n0x148ee9e"]
    BB9["Block 9\n0x148eed6\n0x148eed9"]
    BB10["Block 10\n0x148eedb\n0x148eedd"]
    BB11["Block 11\n0x148ee9c\n0x148ee9e"]
    BB12["Block 12\n0x148eedf\n0x148eee2"]
    BB13["Block 13\n0x148ee6c\n0x148ee70"]
    BB14["Block 14\n0x148ee72\n0x148ee74"]
    BB15["Block 15\n0x148ee9c\n0x148ee9e"]
    BB16["Block 16\n0x148ee76\n0x148ee79"]
    BB17["Block 17\n0x148ee7b\n0x148ee7d"]
    BB18["Block 18\n0x148ee9c\n0x148ee9e"]
    BB19["Block 19\n0x148ee7f\n0x148ee85"]
    BB20["Block 20\n0x148ee87\n0x148ee89"]
    BB21["Block 21\n0x148ee9c\n0x148ee9e"]
    BB22["Block 22\n0x148ee8b\n0x148ee8e"]
    BB23["Block 23\n0x148eea0\n0x148eea7"]
    BB24["Block 24\n0x148ee90\n0x148ee98"]
    BB25["Block 25\n0x148ee9c\n0x148ee9e"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB23
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB25
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB23
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB25
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB23
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB25
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB23
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB25
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB23
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB25
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB13
    BB24 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148ee5c | 0x148ee6a | 0 | 2 |
| 1 | 0x148eea8 | 0x148eeae | 1 | 2 |
| 2 | 0x148eeb0 | 0x148eeb7 | 1 | 2 |
| 3 | 0x148eeb9 | 0x148eebe | 1 | 2 |
| 4 | 0x148ee9c | 0x148ee9e | 1 | 0 |
| 5 | 0x148eec0 | 0x148eec6 | 1 | 2 |
| 6 | 0x148eec8 | 0x148eed0 | 2 | 2 |
| 7 | 0x148eed2 | 0x148eed4 | 1 | 2 |
| 8 | 0x148ee9c | 0x148ee9e | 1 | 0 |
| 9 | 0x148eed6 | 0x148eed9 | 1 | 2 |
| 10 | 0x148eedb | 0x148eedd | 1 | 2 |
| 11 | 0x148ee9c | 0x148ee9e | 1 | 0 |
| 12 | 0x148eedf | 0x148eee2 | 1 | 1 |
| 13 | 0x148ee6c | 0x148ee70 | 4 | 2 |
| 14 | 0x148ee72 | 0x148ee74 | 1 | 2 |
| 15 | 0x148ee9c | 0x148ee9e | 1 | 0 |
| 16 | 0x148ee76 | 0x148ee79 | 1 | 2 |
| 17 | 0x148ee7b | 0x148ee7d | 1 | 2 |
| 18 | 0x148ee9c | 0x148ee9e | 1 | 0 |
| 19 | 0x148ee7f | 0x148ee85 | 1 | 2 |
| 20 | 0x148ee87 | 0x148ee89 | 1 | 2 |
| 21 | 0x148ee9c | 0x148ee9e | 1 | 0 |
| 22 | 0x148ee8b | 0x148ee8e | 1 | 2 |
| 23 | 0x148eea0 | 0x148eea7 | 7 | 0 |
| 24 | 0x148ee90 | 0x148ee98 | 1 | 2 |
| 25 | 0x148ee9c | 0x148ee9e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str1` | param | 6 |
| `_Str2` | param | 6 |
| `bVar3` | local | 1 |
| `bVar4` | local | 6 |
| `bVar5` | local | 8 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str1 | char * |
| parameter | _Str2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _strcmp["_strcmp"]
    TypeMatch_caller["TypeMatch"]
    TypeMatch_caller --> _strcmp
    FUN_0148bacc_caller["FUN_0148bacc"]
    FUN_0148bacc_caller --> _strcmp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TypeMatch` | `—` | `0x148fdb0` |
| `FUN_0148bacc` | `—` | `0x148bacc` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148bb7a` | FUN_0148bacc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148bbed` | FUN_0148bacc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148fdcb` | TypeMatch | — | UNCONDITIONAL_CALL | Yes | Yes |
