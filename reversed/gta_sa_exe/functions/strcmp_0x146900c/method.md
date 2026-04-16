# Function: `_strcmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146900c` |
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
    BB0["Block 0\n0x146900c\n0x146901a"]
    BB1["Block 1\n0x1469058\n0x146905e"]
    BB2["Block 2\n0x1469060\n0x1469067"]
    BB3["Block 3\n0x1469069\n0x146906e"]
    BB4["Block 4\n0x146904c\n0x146904e"]
    BB5["Block 5\n0x1469070\n0x1469076"]
    BB6["Block 6\n0x1469078\n0x1469080"]
    BB7["Block 7\n0x1469082\n0x1469084"]
    BB8["Block 8\n0x146904c\n0x146904e"]
    BB9["Block 9\n0x1469086\n0x1469089"]
    BB10["Block 10\n0x146908b\n0x146908d"]
    BB11["Block 11\n0x146904c\n0x146904e"]
    BB12["Block 12\n0x146908f\n0x1469092"]
    BB13["Block 13\n0x146901c\n0x1469020"]
    BB14["Block 14\n0x1469022\n0x1469024"]
    BB15["Block 15\n0x146904c\n0x146904e"]
    BB16["Block 16\n0x1469026\n0x1469029"]
    BB17["Block 17\n0x146902b\n0x146902d"]
    BB18["Block 18\n0x146904c\n0x146904e"]
    BB19["Block 19\n0x146902f\n0x1469035"]
    BB20["Block 20\n0x1469037\n0x1469039"]
    BB21["Block 21\n0x146904c\n0x146904e"]
    BB22["Block 22\n0x146903b\n0x146903e"]
    BB23["Block 23\n0x1469050\n0x1469057"]
    BB24["Block 24\n0x1469040\n0x1469048"]
    BB25["Block 25\n0x146904c\n0x146904e"]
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
| 0 | 0x146900c | 0x146901a | 0 | 2 |
| 1 | 0x1469058 | 0x146905e | 1 | 2 |
| 2 | 0x1469060 | 0x1469067 | 1 | 2 |
| 3 | 0x1469069 | 0x146906e | 1 | 2 |
| 4 | 0x146904c | 0x146904e | 1 | 0 |
| 5 | 0x1469070 | 0x1469076 | 1 | 2 |
| 6 | 0x1469078 | 0x1469080 | 2 | 2 |
| 7 | 0x1469082 | 0x1469084 | 1 | 2 |
| 8 | 0x146904c | 0x146904e | 1 | 0 |
| 9 | 0x1469086 | 0x1469089 | 1 | 2 |
| 10 | 0x146908b | 0x146908d | 1 | 2 |
| 11 | 0x146904c | 0x146904e | 1 | 0 |
| 12 | 0x146908f | 0x1469092 | 1 | 1 |
| 13 | 0x146901c | 0x1469020 | 4 | 2 |
| 14 | 0x1469022 | 0x1469024 | 1 | 2 |
| 15 | 0x146904c | 0x146904e | 1 | 0 |
| 16 | 0x1469026 | 0x1469029 | 1 | 2 |
| 17 | 0x146902b | 0x146902d | 1 | 2 |
| 18 | 0x146904c | 0x146904e | 1 | 0 |
| 19 | 0x146902f | 0x1469035 | 1 | 2 |
| 20 | 0x1469037 | 0x1469039 | 1 | 2 |
| 21 | 0x146904c | 0x146904e | 1 | 0 |
| 22 | 0x146903b | 0x146903e | 1 | 2 |
| 23 | 0x1469050 | 0x1469057 | 7 | 0 |
| 24 | 0x1469040 | 0x1469048 | 1 | 2 |
| 25 | 0x146904c | 0x146904e | 1 | 0 |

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
| parameter | _Str2 | char * |
| parameter | _Str1 | char * |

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
    FUN_0145e64c_caller["FUN_0145e64c"]
    FUN_0145e64c_caller --> _strcmp
    FUN_0146691c_caller["FUN_0146691c"]
    FUN_0146691c_caller --> _strcmp
    FUN_014599cc_caller["FUN_014599cc"]
    FUN_014599cc_caller --> _strcmp
    __tzset_caller["__tzset"]
    __tzset_caller --> _strcmp
    FUN_0146703c_caller["FUN_0146703c"]
    FUN_0146703c_caller --> _strcmp
    TypeMatch_caller["TypeMatch"]
    TypeMatch_caller --> _strcmp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145e64c` | `—` | `0x145e64c` |
| `FUN_0146691c` | `—` | `0x146691c` |
| `FUN_014599cc` | `—` | `0x14599cc` |
| `__tzset` | `—` | `0x146f067` |
| `FUN_0146703c` | `—` | `0x146703c` |
| `TypeMatch` | `—` | `0x146baec` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1459b1f` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459b3b` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e7c5` | FUN_0145e64c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466a1d` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466e69` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467344` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f0b6` | __tzset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146bb07` | TypeMatch | — | UNCONDITIONAL_CALL | Yes | Yes |
