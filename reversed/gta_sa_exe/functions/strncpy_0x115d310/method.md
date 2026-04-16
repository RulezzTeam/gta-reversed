# Function: `_strncpy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115d310` |
| **Signature** | `char * _strncpy(char * _Dest, char * _Source, size_t _Count)` |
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
 _strncpy

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Dest | char * | stack[4] |
| 1 | _Source | char * | stack[8] |
| 2 | _Count | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x115d310\n0x115d317"]
    BB1["Block 1\n0x115d3af\n0x115d3b4"]
    BB2["Block 2\n0x115d31d\n0x115d32f"]
    BB3["Block 3\n0x115d33c\n0x115d349"]
    BB4["Block 4\n0x115d376\n0x115d37d"]
    BB5["Block 5\n0x115d34b\n0x115d34d"]
    BB6["Block 6\n0x115d384\n0x115d384"]
    BB7["Block 7\n0x115d39c\n0x115d3a1"]
    BB8["Block 8\n0x115d386\n0x115d38e"]
    BB9["Block 9\n0x115d42c\n0x115d433"]
    BB10["Block 10\n0x115d34f\n0x115d355"]
    BB11["Block 11\n0x115d357\n0x115d35c"]
    BB12["Block 12\n0x115d331\n0x115d334"]
    BB13["Block 13\n0x115d3bf\n0x115d3d7"]
    BB14["Block 14\n0x115d3d9\n0x115d3db"]
    BB15["Block 15\n0x115d409\n0x115d40b"]
    BB16["Block 16\n0x115d3dd\n0x115d3df"]
    BB17["Block 17\n0x115d3ff\n0x115d407"]
    BB18["Block 18\n0x115d3e1\n0x115d3e7"]
    BB19["Block 19\n0x115d3f5\n0x115d3fd"]
    BB20["Block 20\n0x115d3e9\n0x115d3ef"]
    BB21["Block 21\n0x115d3f1\n0x115d3f3"]
    BB22["Block 22\n0x115d415\n0x115d415"]
    BB23["Block 23\n0x115d423\n0x115d426"]
    BB24["Block 24\n0x115d42c\n0x115d433"]
    BB25["Block 25\n0x115d419\n0x115d421"]
    BB26["Block 26\n0x115d3b5\n0x115d3bd"]
    BB27["Block 27\n0x115d35c\n0x115d35c"]
    BB28["Block 28\n0x115d35e\n0x115d361"]
    BB29["Block 29\n0x115d376\n0x115d37d"]
    BB30["Block 30\n0x115d363\n0x115d36f"]
    BB31["Block 31\n0x115d3a8\n0x115d3ab"]
    BB32["Block 32\n0x115d3a3\n0x115d3a5"]
    BB33["Block 33\n0x115d3af\n0x115d3b4"]
    BB34["Block 34\n0x115d371\n0x115d374"]
    BB35["Block 35\n0x115d376\n0x115d37d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB33
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB35
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB25
    BB7 -->|"branch true"| BB32
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB3
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB27
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB22
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB32
    BB25 -->|"fallthrough"| BB22
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB13
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB35
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB31
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115d310 | 0x115d317 | 0 | 2 |
| 1 | 0x115d3af | 0x115d3b4 | 1 | 0 |
| 2 | 0x115d31d | 0x115d32f | 1 | 2 |
| 3 | 0x115d33c | 0x115d349 | 2 | 2 |
| 4 | 0x115d376 | 0x115d37d | 1 | 0 |
| 5 | 0x115d34b | 0x115d34d | 1 | 2 |
| 6 | 0x115d384 | 0x115d384 | 2 | 2 |
| 7 | 0x115d39c | 0x115d3a1 | 1 | 2 |
| 8 | 0x115d386 | 0x115d38e | 1 | 2 |
| 9 | 0x115d42c | 0x115d433 | 1 | 0 |
| 10 | 0x115d34f | 0x115d355 | 1 | 2 |
| 11 | 0x115d357 | 0x115d35c | 1 | 1 |
| 12 | 0x115d331 | 0x115d334 | 1 | 2 |
| 13 | 0x115d3bf | 0x115d3d7 | 2 | 2 |
| 14 | 0x115d3d9 | 0x115d3db | 1 | 2 |
| 15 | 0x115d409 | 0x115d40b | 1 | 1 |
| 16 | 0x115d3dd | 0x115d3df | 1 | 2 |
| 17 | 0x115d3ff | 0x115d407 | 1 | 1 |
| 18 | 0x115d3e1 | 0x115d3e7 | 1 | 2 |
| 19 | 0x115d3f5 | 0x115d3fd | 1 | 1 |
| 20 | 0x115d3e9 | 0x115d3ef | 1 | 2 |
| 21 | 0x115d3f1 | 0x115d3f3 | 1 | 1 |
| 22 | 0x115d415 | 0x115d415 | 5 | 2 |
| 23 | 0x115d423 | 0x115d426 | 1 | 2 |
| 24 | 0x115d42c | 0x115d433 | 1 | 0 |
| 25 | 0x115d419 | 0x115d421 | 2 | 1 |
| 26 | 0x115d3b5 | 0x115d3bd | 2 | 1 |
| 27 | 0x115d35c | 0x115d35c | 2 | 2 |
| 28 | 0x115d35e | 0x115d361 | 1 | 2 |
| 29 | 0x115d376 | 0x115d37d | 1 | 0 |
| 30 | 0x115d363 | 0x115d36f | 3 | 2 |
| 31 | 0x115d3a8 | 0x115d3ab | 2 | 2 |
| 32 | 0x115d3a3 | 0x115d3a5 | 3 | 1 |
| 33 | 0x115d3af | 0x115d3b4 | 1 | 0 |
| 34 | 0x115d371 | 0x115d374 | 1 | 2 |
| 35 | 0x115d376 | 0x115d37d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Count` | param | 16 |
| `_Dest` | param | 1 |
| `_Source` | param | 8 |
| `cVar3` | local | 5 |
| `puVar5` | local | 18 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar4` | local | 10 |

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
| global_write | addr: (unique, 0x100000b8, 4) |
| global_write | addr: (unique, 0x100000f4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100000c8, 4) |
| global_write | addr: (unique, 0x10000100, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _strncpy["_strncpy"]
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> _strncpy
    __assert_caller["__assert"]
    __assert_caller --> _strncpy
    FUN_011371b0_caller["FUN_011371b0"]
    FUN_011371b0_caller --> _strncpy
    FUN_01095130_caller["FUN_01095130"]
    FUN_01095130_caller --> _strncpy
    FUN_01140b60_caller["FUN_01140b60"]
    FUN_01140b60_caller --> _strncpy
    FUN_01094590_caller["FUN_01094590"]
    FUN_01094590_caller --> _strncpy
    __tzset_caller["__tzset"]
    __tzset_caller --> _strncpy
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> _strncpy
    FUN_01095350_caller["FUN_01095350"]
    FUN_01095350_caller --> _strncpy
    FUN_011567f0_caller["FUN_011567f0"]
    FUN_011567f0_caller --> _strncpy
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__NMSG_WRITE` | `—` | `0x115fd84` |
| `__assert` | `—` | `0x12aa950` |
| `FUN_011371b0` | `—` | `0x11371b0` |
| `FUN_01095130` | `—` | `0x1095130` |
| `FUN_01140b60` | `—` | `0x1140b60` |
| `FUN_01094590` | `—` | `0x1094590` |
| `__tzset` | `—` | `0x12aaf26` |
| `___security_error_handler` | `—` | `0x116310b` |
| `FUN_01095350` | `—` | `0x1095350` |
| `FUN_011567f0` | `—` | `0x11567f0` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11631dd` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1094631` | FUN_01094590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095214` | FUN_01095130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10954f7` | FUN_01095350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137352` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140c06` | FUN_01140b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11568d4` | FUN_011567f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fe4b` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aaa20` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aafc0` | __tzset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ab06a` | __tzset | — | UNCONDITIONAL_CALL | Yes | Yes |
