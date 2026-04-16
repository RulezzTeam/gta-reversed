# Function: `_strncat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ac070` |
| **Signature** | `char * _strncat(char * _Dest, char * _Source, size_t _Count)` |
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
 _strncat

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Dest | char * | stack[4] |
| 1 | _Source | char * | stack[8] |
| 2 | _Count | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x12ac070\n0x12ac077"]
    BB1["Block 1\n0x12ac134\n0x12ac139"]
    BB2["Block 2\n0x12ac089\n0x12ac089"]
    BB3["Block 3\n0x12ac09c\n0x12ac0b2"]
    BB4["Block 4\n0x12ac0b4\n0x12ac0b9"]
    BB5["Block 5\n0x12ac0bb\n0x12ac0bd"]
    BB6["Block 6\n0x12ac0d7\n0x12ac0da"]
    BB7["Block 7\n0x12ac0bf\n0x12ac0c4"]
    BB8["Block 8\n0x12ac0d2\n0x12ac0d5"]
    BB9["Block 9\n0x12ac0c6\n0x12ac0cb"]
    BB10["Block 10\n0x12ac08b\n0x12ac092"]
    BB11["Block 11\n0x12ac0cd\n0x12ac0d0"]
    BB12["Block 12\n0x12ac0df\n0x12ac0e9"]
    BB13["Block 13\n0x12ac0f4\n0x12ac0fb"]
    BB14["Block 14\n0x12ac0fd\n0x12ac105"]
    BB15["Block 15\n0x12ac107\n0x12ac10d"]
    BB16["Block 16\n0x12ac10f\n0x12ac114"]
    BB17["Block 17\n0x12ac0eb\n0x12ac0f0"]
    BB18["Block 18\n0x12ac0f0\n0x12ac0f0"]
    BB19["Block 19\n0x12ac14e\n0x12ac166"]
    BB20["Block 20\n0x12ac168\n0x12ac16a"]
    BB21["Block 21\n0x12ac13a\n0x12ac143"]
    BB22["Block 22\n0x12ac16c\n0x12ac16e"]
    BB23["Block 23\n0x12ac19a\n0x12ac1a4"]
    BB24["Block 24\n0x12ac170\n0x12ac176"]
    BB25["Block 25\n0x12ac18a\n0x12ac199"]
    BB26["Block 26\n0x12ac178\n0x12ac17e"]
    BB27["Block 27\n0x12ac180\n0x12ac189"]
    BB28["Block 28\n0x12ac144\n0x12ac14c"]
    BB29["Block 29\n0x12ac116\n0x12ac11b"]
    BB30["Block 30\n0x12ac11b\n0x12ac11b"]
    BB31["Block 31\n0x12ac11d\n0x12ac129"]
    BB32["Block 32\n0x12ac134\n0x12ac139"]
    BB33["Block 33\n0x12ac12b\n0x12ac12e"]
    BB34["Block 34\n0x12ac130\n0x12ac139"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB32
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB3
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB34
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB29
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB18
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12ac070 | 0x12ac077 | 0 | 2 |
| 1 | 0x12ac134 | 0x12ac139 | 1 | 0 |
| 2 | 0x12ac089 | 0x12ac089 | 2 | 2 |
| 3 | 0x12ac09c | 0x12ac0b2 | 3 | 2 |
| 4 | 0x12ac0b4 | 0x12ac0b9 | 1 | 2 |
| 5 | 0x12ac0bb | 0x12ac0bd | 1 | 2 |
| 6 | 0x12ac0d7 | 0x12ac0da | 1 | 1 |
| 7 | 0x12ac0bf | 0x12ac0c4 | 1 | 2 |
| 8 | 0x12ac0d2 | 0x12ac0d5 | 1 | 1 |
| 9 | 0x12ac0c6 | 0x12ac0cb | 1 | 2 |
| 10 | 0x12ac08b | 0x12ac092 | 1 | 2 |
| 11 | 0x12ac0cd | 0x12ac0d0 | 2 | 1 |
| 12 | 0x12ac0df | 0x12ac0e9 | 4 | 2 |
| 13 | 0x12ac0f4 | 0x12ac0fb | 2 | 2 |
| 14 | 0x12ac0fd | 0x12ac105 | 1 | 2 |
| 15 | 0x12ac107 | 0x12ac10d | 1 | 2 |
| 16 | 0x12ac10f | 0x12ac114 | 1 | 1 |
| 17 | 0x12ac0eb | 0x12ac0f0 | 1 | 1 |
| 18 | 0x12ac0f0 | 0x12ac0f0 | 3 | 2 |
| 19 | 0x12ac14e | 0x12ac166 | 1 | 2 |
| 20 | 0x12ac168 | 0x12ac16a | 1 | 2 |
| 21 | 0x12ac13a | 0x12ac143 | 2 | 0 |
| 22 | 0x12ac16c | 0x12ac16e | 1 | 2 |
| 23 | 0x12ac19a | 0x12ac1a4 | 1 | 0 |
| 24 | 0x12ac170 | 0x12ac176 | 1 | 2 |
| 25 | 0x12ac18a | 0x12ac199 | 1 | 0 |
| 26 | 0x12ac178 | 0x12ac17e | 1 | 2 |
| 27 | 0x12ac180 | 0x12ac189 | 1 | 0 |
| 28 | 0x12ac144 | 0x12ac14c | 2 | 1 |
| 29 | 0x12ac116 | 0x12ac11b | 1 | 1 |
| 30 | 0x12ac11b | 0x12ac11b | 2 | 2 |
| 31 | 0x12ac11d | 0x12ac129 | 1 | 2 |
| 32 | 0x12ac134 | 0x12ac139 | 1 | 0 |
| 33 | 0x12ac12b | 0x12ac12e | 1 | 1 |
| 34 | 0x12ac130 | 0x12ac139 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Count` | param | 4 |
| `_Dest` | param | 1 |
| `_Source` | param | 7 |
| `bVar1` | local | 1 |
| `puVar5` | local | 9 |
| `puVar6` | local | 13 |
| `uVar2` | local | 1 |
| `uVar3` | local | 5 |
| `uVar4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Dest | char * |
| parameter | _Source | char * |
| parameter | _Count | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000e9, 4) |
| global_write | addr: (unique, 0x10000129, 4) |
| global_write | addr: (unique, 0x10000135, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000109, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000007f, 4) |
| global_write | addr: (unique, 0x1000007f, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000111, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000010d, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _strncat["_strncat"]
    __assert_caller["__assert"]
    __assert_caller --> _strncat
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__assert` | `—` | `0x12aa950` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12aaab5` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aaaec` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aab27` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aab4a` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aac33` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
