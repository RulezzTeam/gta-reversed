# Function: `_strcmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115ce50` |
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
    BB0["Block 0\n0x115ce50\n0x115ce5e"]
    BB1["Block 1\n0x115ce9c\n0x115cea2"]
    BB2["Block 2\n0x115cea4\n0x115ceab"]
    BB3["Block 3\n0x115cead\n0x115ceb2"]
    BB4["Block 4\n0x115ce90\n0x115ce92"]
    BB5["Block 5\n0x115ceb4\n0x115ceba"]
    BB6["Block 6\n0x115cebc\n0x115cec4"]
    BB7["Block 7\n0x115cec6\n0x115cec8"]
    BB8["Block 8\n0x115ce90\n0x115ce92"]
    BB9["Block 9\n0x115ceca\n0x115cecd"]
    BB10["Block 10\n0x115cecf\n0x115ced1"]
    BB11["Block 11\n0x115ce90\n0x115ce92"]
    BB12["Block 12\n0x115ced3\n0x115ced6"]
    BB13["Block 13\n0x115ce60\n0x115ce64"]
    BB14["Block 14\n0x115ce66\n0x115ce68"]
    BB15["Block 15\n0x115ce90\n0x115ce92"]
    BB16["Block 16\n0x115ce6a\n0x115ce6d"]
    BB17["Block 17\n0x115ce6f\n0x115ce71"]
    BB18["Block 18\n0x115ce90\n0x115ce92"]
    BB19["Block 19\n0x115ce73\n0x115ce79"]
    BB20["Block 20\n0x115ce7b\n0x115ce7d"]
    BB21["Block 21\n0x115ce90\n0x115ce92"]
    BB22["Block 22\n0x115ce7f\n0x115ce82"]
    BB23["Block 23\n0x115ce94\n0x115ce9b"]
    BB24["Block 24\n0x115ce84\n0x115ce8c"]
    BB25["Block 25\n0x115ce90\n0x115ce92"]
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
| 0 | 0x115ce50 | 0x115ce5e | 0 | 2 |
| 1 | 0x115ce9c | 0x115cea2 | 1 | 2 |
| 2 | 0x115cea4 | 0x115ceab | 1 | 2 |
| 3 | 0x115cead | 0x115ceb2 | 1 | 2 |
| 4 | 0x115ce90 | 0x115ce92 | 1 | 0 |
| 5 | 0x115ceb4 | 0x115ceba | 1 | 2 |
| 6 | 0x115cebc | 0x115cec4 | 2 | 2 |
| 7 | 0x115cec6 | 0x115cec8 | 1 | 2 |
| 8 | 0x115ce90 | 0x115ce92 | 1 | 0 |
| 9 | 0x115ceca | 0x115cecd | 1 | 2 |
| 10 | 0x115cecf | 0x115ced1 | 1 | 2 |
| 11 | 0x115ce90 | 0x115ce92 | 1 | 0 |
| 12 | 0x115ced3 | 0x115ced6 | 1 | 1 |
| 13 | 0x115ce60 | 0x115ce64 | 4 | 2 |
| 14 | 0x115ce66 | 0x115ce68 | 1 | 2 |
| 15 | 0x115ce90 | 0x115ce92 | 1 | 0 |
| 16 | 0x115ce6a | 0x115ce6d | 1 | 2 |
| 17 | 0x115ce6f | 0x115ce71 | 1 | 2 |
| 18 | 0x115ce90 | 0x115ce92 | 1 | 0 |
| 19 | 0x115ce73 | 0x115ce79 | 1 | 2 |
| 20 | 0x115ce7b | 0x115ce7d | 1 | 2 |
| 21 | 0x115ce90 | 0x115ce92 | 1 | 0 |
| 22 | 0x115ce7f | 0x115ce82 | 1 | 2 |
| 23 | 0x115ce94 | 0x115ce9b | 7 | 0 |
| 24 | 0x115ce84 | 0x115ce8c | 1 | 2 |
| 25 | 0x115ce90 | 0x115ce92 | 1 | 0 |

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
    FUN_01089790_caller["FUN_01089790"]
    FUN_01089790_caller --> _strcmp
    FUN_01096660_caller["FUN_01096660"]
    FUN_01096660_caller --> _strcmp
    FUN_011371b0_caller["FUN_011371b0"]
    FUN_011371b0_caller --> _strcmp
    FUN_011695e0_caller["FUN_011695e0"]
    FUN_011695e0_caller --> _strcmp
    __tzset_caller["__tzset"]
    __tzset_caller --> _strcmp
    TypeMatch_caller["TypeMatch"]
    TypeMatch_caller --> _strcmp
    FUN_01169c90_caller["FUN_01169c90"]
    FUN_01169c90_caller --> _strcmp
    FUN_01136a90_caller["FUN_01136a90"]
    FUN_01136a90_caller --> _strcmp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01089790` | `—` | `0x1089790` |
| `FUN_01096660` | `—` | `0x1096660` |
| `FUN_011371b0` | `—` | `0x11371b0` |
| `FUN_011695e0` | `—` | `0x11695e0` |
| `__tzset` | `—` | `0x12aaf26` |
| `TypeMatch` | `—` | `0x115f26d` |
| `FUN_01169c90` | `—` | `0x1169c90` |
| `FUN_01136a90` | `—` | `0x1136a90` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1169639` | FUN_011695e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169cde` | FUN_01169c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10898e0` | FUN_01089790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10967d9` | FUN_01096660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136b91` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136fdd` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11374b8` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f288` | TypeMatch | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aaf75` | __tzset | — | UNCONDITIONAL_CALL | Yes | Yes |
