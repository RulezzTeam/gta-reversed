# Function: `_strcmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8263c0` |
| **Signature** | `int _strcmp(char * _Str1, char * _Str2)` |
| **Return Type** | `int` |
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
    BB0["Block 0\n0x8263c0\n0x8263ce"]
    BB1["Block 1\n0x82640c\n0x826412"]
    BB2["Block 2\n0x826414\n0x82641b"]
    BB3["Block 3\n0x82641d\n0x826422"]
    BB4["Block 4\n0x826400\n0x826402"]
    BB5["Block 5\n0x826424\n0x82642a"]
    BB6["Block 6\n0x82642c\n0x826434"]
    BB7["Block 7\n0x826436\n0x826438"]
    BB8["Block 8\n0x826400\n0x826402"]
    BB9["Block 9\n0x82643a\n0x82643d"]
    BB10["Block 10\n0x82643f\n0x826441"]
    BB11["Block 11\n0x826400\n0x826402"]
    BB12["Block 12\n0x826443\n0x826446"]
    BB13["Block 13\n0x8263d0\n0x8263d4"]
    BB14["Block 14\n0x8263d6\n0x8263d8"]
    BB15["Block 15\n0x826400\n0x826402"]
    BB16["Block 16\n0x8263da\n0x8263dd"]
    BB17["Block 17\n0x8263df\n0x8263e1"]
    BB18["Block 18\n0x826400\n0x826402"]
    BB19["Block 19\n0x8263e3\n0x8263e9"]
    BB20["Block 20\n0x8263eb\n0x8263ed"]
    BB21["Block 21\n0x826400\n0x826402"]
    BB22["Block 22\n0x8263ef\n0x8263f2"]
    BB23["Block 23\n0x826404\n0x82640b"]
    BB24["Block 24\n0x8263f4\n0x8263fc"]
    BB25["Block 25\n0x826400\n0x826402"]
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
| 0 | 0x8263c0 | 0x8263ce | 0 | 2 |
| 1 | 0x82640c | 0x826412 | 1 | 2 |
| 2 | 0x826414 | 0x82641b | 1 | 2 |
| 3 | 0x82641d | 0x826422 | 1 | 2 |
| 4 | 0x826400 | 0x826402 | 1 | 0 |
| 5 | 0x826424 | 0x82642a | 1 | 2 |
| 6 | 0x82642c | 0x826434 | 2 | 2 |
| 7 | 0x826436 | 0x826438 | 1 | 2 |
| 8 | 0x826400 | 0x826402 | 1 | 0 |
| 9 | 0x82643a | 0x82643d | 1 | 2 |
| 10 | 0x82643f | 0x826441 | 1 | 2 |
| 11 | 0x826400 | 0x826402 | 1 | 0 |
| 12 | 0x826443 | 0x826446 | 1 | 1 |
| 13 | 0x8263d0 | 0x8263d4 | 4 | 2 |
| 14 | 0x8263d6 | 0x8263d8 | 1 | 2 |
| 15 | 0x826400 | 0x826402 | 1 | 0 |
| 16 | 0x8263da | 0x8263dd | 1 | 2 |
| 17 | 0x8263df | 0x8263e1 | 1 | 2 |
| 18 | 0x826400 | 0x826402 | 1 | 0 |
| 19 | 0x8263e3 | 0x8263e9 | 1 | 2 |
| 20 | 0x8263eb | 0x8263ed | 1 | 2 |
| 21 | 0x826400 | 0x826402 | 1 | 0 |
| 22 | 0x8263ef | 0x8263f2 | 1 | 2 |
| 23 | 0x826404 | 0x82640b | 7 | 0 |
| 24 | 0x8263f4 | 0x8263fc | 1 | 2 |
| 25 | 0x826400 | 0x826402 | 1 | 0 |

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
    FUN_0082567c_caller["FUN_0082567c"]
    FUN_0082567c_caller --> _strcmp
    FUN_0082589a_caller["FUN_0082589a"]
    FUN_0082589a_caller --> _strcmp
    FUN_00830660_caller["FUN_00830660"]
    FUN_00830660_caller --> _strcmp
    FUN_0083537e_caller["FUN_0083537e"]
    FUN_0083537e_caller --> _strcmp
    FUN_00825550_caller["FUN_00825550"]
    FUN_00825550_caller --> _strcmp
    FUN_00825491_caller["FUN_00825491"]
    FUN_00825491_caller --> _strcmp
    TypeMatch_caller["TypeMatch"]
    TypeMatch_caller --> _strcmp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082567c` | `—` | `0x82567c` |
| `FUN_0082589a` | `—` | `0x82589a` |
| `FUN_00830660` | `—` | `0x830660` |
| `FUN_0083537e` | `—` | `0x83537e` |
| `FUN_00825550` | `—` | `0x825550` |
| `FUN_00825491` | `—` | `0x825491` |
| `TypeMatch` | `—` | `0x826f2d` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x825a17` | FUN_0082589a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8254fa` | FUN_00825491 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8255b9` | FUN_00825550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8255cb` | FUN_00825550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8256c4` | FUN_0082567c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830683` | FUN_00830660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830694` | FUN_00830660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826f48` | TypeMatch | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8353d6` | FUN_0083537e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a2d2` | FUN_0080a240 | — | DATA | No | Yes |
| `0x82301c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
