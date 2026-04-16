# Function: `_strlen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1467d0c` |
| **Signature** | `size_t _strlen(char * _Str)` |
| **Return Type** | `typedef size_t uint` |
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
 _strlen

Library: Visual Studio
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x1467d0c\n0x1467d16"]
    BB1["Block 1\n0x1467d16\n0x1467d16"]
    BB2["Block 2\n0x1467d18\n0x1467d1f"]
    BB3["Block 3\n0x1467d3c\n0x1467d52"]
    BB4["Block 4\n0x1467d54\n0x1467d59"]
    BB5["Block 5\n0x1467d8d\n0x1467d96"]
    BB6["Block 6\n0x1467d5b\n0x1467d5d"]
    BB7["Block 7\n0x1467d83\n0x1467d8c"]
    BB8["Block 8\n0x1467d5f\n0x1467d64"]
    BB9["Block 9\n0x1467d79\n0x1467d82"]
    BB10["Block 10\n0x1467d66\n0x1467d6b"]
    BB11["Block 11\n0x1467d6f\n0x1467d78"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1467d0c | 0x1467d16 | 0 | 1 |
| 1 | 0x1467d16 | 0x1467d16 | 2 | 2 |
| 2 | 0x1467d18 | 0x1467d1f | 1 | 2 |
| 3 | 0x1467d3c | 0x1467d52 | 3 | 2 |
| 4 | 0x1467d54 | 0x1467d59 | 1 | 2 |
| 5 | 0x1467d8d | 0x1467d96 | 1 | 0 |
| 6 | 0x1467d5b | 0x1467d5d | 1 | 2 |
| 7 | 0x1467d83 | 0x1467d8c | 1 | 0 |
| 8 | 0x1467d5f | 0x1467d64 | 1 | 2 |
| 9 | 0x1467d79 | 0x1467d82 | 1 | 0 |
| 10 | 0x1467d66 | 0x1467d6b | 1 | 2 |
| 11 | 0x1467d6f | 0x1467d78 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | param | 1 |
| `puVar2` | local | 9 |
| `puVar3` | local | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _strlen["_strlen"]
    FUN_0145effc_caller["FUN_0145effc"]
    FUN_0145effc_caller --> _strlen
    __shift_caller["__shift"]
    __shift_caller --> _strlen
    FUN_014579cc_caller["FUN_014579cc"]
    FUN_014579cc_caller --> _strlen
    __strdup_caller["__strdup"]
    __strdup_caller --> _strlen
    FUN_0145820c_caller["FUN_0145820c"]
    FUN_0145820c_caller --> _strlen
    __tzset_caller["__tzset"]
    __tzset_caller --> _strlen
    FUN_014587cc_caller["FUN_014587cc"]
    FUN_014587cc_caller --> _strlen
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> _strlen
    FUN_0145d83c_caller["FUN_0145d83c"]
    FUN_0145d83c_caller --> _strlen
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> _strlen
    exception_caller["exception"]
    exception_caller --> _strlen
    _getenv_caller["_getenv"]
    _getenv_caller --> _strlen
    exception_caller["exception"]
    exception_caller --> _strlen
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> _strlen
    FUN_014578fc_caller["FUN_014578fc"]
    FUN_014578fc_caller --> _strlen
    FUN_0146597c_caller["FUN_0146597c"]
    FUN_0146597c_caller --> _strlen
    ___crtsetenv_caller["___crtsetenv"]
    ___crtsetenv_caller --> _strlen
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145effc` | `—` | `0x145effc` |
| `__shift` | `—` | `0x146db6f` |
| `FUN_014579cc` | `—` | `0x14579cc` |
| `__strdup` | `—` | `0x14719d3` |
| `FUN_0145820c` | `—` | `0x145820c` |
| `__tzset` | `—` | `0x146f067` |
| `FUN_014587cc` | `—` | `0x14587cc` |
| `___security_error_handler` | `—` | `0x146f67a` |
| `FUN_0145d83c` | `—` | `0x145d83c` |
| `__NMSG_WRITE` | `—` | `0x146c5b3` |
| `exception` | `exception` | `0x14690df` |
| `_getenv` | `—` | `0x1470659` |
| `exception` | `exception` | `0x146911c` |
| `___convertcp` | `—` | `0x146ebdd` |
| `FUN_014578fc` | `—` | `0x14578fc` |
| `FUN_0146597c` | `—` | `0x146597c` |
| `___crtsetenv` | `—` | `0x14717fe` |
| `FUN_0145f71c` | `—` | `0x145f71c` |
| `FUN_0145849c` | `—` | `0x145849c` |
| `FUN_0146588c` | `—` | `0x146588c` |
| `FUN_0146681c` | `—` | `0x146681c` |
| `FUN_01458c3c` | `—` | `0x1458c3c` |
| `length` | `—` | `0x145b80c` |
| `FUN_01471d5c` | `—` | `0x1471d5c` |
| `__fptostr` | `—` | `0x1470085` |
| `FUN_01465ccc` | `—` | `0x1465ccc` |
| `FUN_01471a6c` | `—` | `0x1471a6c` |
| `FUN_0145910c` | `—` | `0x145910c` |
| `FUN_0145974c` | `—` | `0x145974c` |

## Reference Graph

**Incoming:** 46 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1457929` | FUN_014578fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ec52` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f721` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f732` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f755` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457a0e` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457a57` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457a73` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457b6c` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14584ea` | FUN_0145849c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458562` | FUN_0145849c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458e4c` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458e81` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14582ff` | FUN_0145820c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145924a` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14597bd` | FUN_0145974c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14597d9` | FUN_0145974c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145b813` | length | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d847` | FUN_0145d83c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14658e0` | FUN_0146588c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14658fc` | FUN_0146588c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465d14` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14668ad` | FUN_0146681c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14659b4` | FUN_0146597c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14659d0` | FUN_0146597c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14690ef` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1469137` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f0d6` | __tzset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1470697` | _getenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14706a2` | _getenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x147195d` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c654` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c663` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c683` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c690` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c6f6` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14719dd` | __strdup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471d98` | FUN_01471d5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471a79` | FUN_01471a6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471ae5` | FUN_01471a6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145881a` | FUN_014587cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458892` | FUN_014587cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f100` | FUN_0145effc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f736` | FUN_0145f71c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146db77` | __shift | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14700e6` | __fptostr | — | UNCONDITIONAL_CALL | Yes | Yes |
