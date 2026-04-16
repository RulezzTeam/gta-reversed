# Function: `__make_time_t`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aad59` |
| **Signature** | `undefined __make_time_t(void)` |
| **Return Type** | `undefined` |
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
 __make_time_t

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x12aad59\n0x12aad67"]
    BB1["Block 1\n0x12aad69\n0x12aad70"]
    BB2["Block 2\n0x12aad72\n0x12aad77"]
    BB3["Block 3\n0x12aad79\n0x12aad7c"]
    BB4["Block 4\n0x12aad7e\n0x12aad8d"]
    BB5["Block 5\n0x12aad8f\n0x12aad95"]
    BB6["Block 6\n0x12aad96\n0x12aad99"]
    BB7["Block 7\n0x12aaddb\n0x12aade1"]
    BB8["Block 8\n0x12aad9b\n0x12aad9d"]
    BB9["Block 9\n0x12aaddb\n0x12aade1"]
    BB10["Block 10\n0x12aad9f\n0x12aadac"]
    BB11["Block 11\n0x12aadae\n0x12aadb1"]
    BB12["Block 12\n0x12aadb3\n0x12aadb3"]
    BB13["Block 13\n0x12aadb4\n0x12aadd1"]
    BB14["Block 14\n0x12aade2\n0x12aade4"]
    BB15["Block 15\n0x12aade6\n0x12aade8"]
    BB16["Block 16\n0x12aaddb\n0x12aade1"]
    BB17["Block 17\n0x12aadd3\n0x12aadd5"]
    BB18["Block 18\n0x12aadd7\n0x12aadd9"]
    BB19["Block 19\n0x12aaddb\n0x12aade1"]
    BB20["Block 20\n0x12aadea\n0x12aae09"]
    BB21["Block 21\n0x12aaddb\n0x12aade1"]
    BB22["Block 22\n0x12aae0b\n0x12aae13"]
    BB23["Block 23\n0x12aae1f\n0x12aae21"]
    BB24["Block 24\n0x12aae23\n0x12aae25"]
    BB25["Block 25\n0x12aaddb\n0x12aade1"]
    BB26["Block 26\n0x12aae15\n0x12aae17"]
    BB27["Block 27\n0x12aae19\n0x12aae1b"]
    BB28["Block 28\n0x12aaddb\n0x12aade1"]
    BB29["Block 29\n0x12aae27\n0x12aae45"]
    BB30["Block 30\n0x12aaddb\n0x12aade1"]
    BB31["Block 31\n0x12aae47\n0x12aae4f"]
    BB32["Block 32\n0x12aae5b\n0x12aae5d"]
    BB33["Block 33\n0x12aae5f\n0x12aae61"]
    BB34["Block 34\n0x12aaddb\n0x12aade1"]
    BB35["Block 35\n0x12aae51\n0x12aae53"]
    BB36["Block 36\n0x12aae55\n0x12aae57"]
    BB37["Block 37\n0x12aaddb\n0x12aade1"]
    BB38["Block 38\n0x12aae67\n0x12aae85"]
    BB39["Block 39\n0x12aaddb\n0x12aade1"]
    BB40["Block 40\n0x12aae8b\n0x12aae95"]
    BB41["Block 41\n0x12aaea5\n0x12aaea7"]
    BB42["Block 42\n0x12aaea9\n0x12aaeab"]
    BB43["Block 43\n0x12aaddb\n0x12aade1"]
    BB44["Block 44\n0x12aae97\n0x12aae99"]
    BB45["Block 45\n0x12aae9b\n0x12aae9d"]
    BB46["Block 46\n0x12aaddb\n0x12aade1"]
    BB47["Block 47\n0x12aaeb1\n0x12aaeb5"]
    BB48["Block 48\n0x12aaef8\n0x12aaefc"]
    BB49["Block 49\n0x12aaeb7\n0x12aaed0"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB29 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB38
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB47
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 11 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aad59 | 0x12aad67 | 0 | 2 |
| 1 | 0x12aad69 | 0x12aad70 | 1 | 2 |
| 2 | 0x12aad72 | 0x12aad77 | 1 | 2 |
| 3 | 0x12aad79 | 0x12aad7c | 1 | 2 |
| 4 | 0x12aad7e | 0x12aad8d | 2 | 2 |
| 5 | 0x12aad8f | 0x12aad95 | 1 | 1 |
| 6 | 0x12aad96 | 0x12aad99 | 2 | 2 |
| 7 | 0x12aaddb | 0x12aade1 | 1 | 0 |
| 8 | 0x12aad9b | 0x12aad9d | 1 | 2 |
| 9 | 0x12aaddb | 0x12aade1 | 1 | 0 |
| 10 | 0x12aad9f | 0x12aadac | 2 | 2 |
| 11 | 0x12aadae | 0x12aadb1 | 1 | 2 |
| 12 | 0x12aadb3 | 0x12aadb3 | 1 | 1 |
| 13 | 0x12aadb4 | 0x12aadd1 | 3 | 2 |
| 14 | 0x12aade2 | 0x12aade4 | 1 | 2 |
| 15 | 0x12aade6 | 0x12aade8 | 1 | 2 |
| 16 | 0x12aaddb | 0x12aade1 | 1 | 0 |
| 17 | 0x12aadd3 | 0x12aadd5 | 1 | 2 |
| 18 | 0x12aadd7 | 0x12aadd9 | 1 | 2 |
| 19 | 0x12aaddb | 0x12aade1 | 1 | 0 |
| 20 | 0x12aadea | 0x12aae09 | 4 | 2 |
| 21 | 0x12aaddb | 0x12aade1 | 1 | 0 |
| 22 | 0x12aae0b | 0x12aae13 | 1 | 2 |
| 23 | 0x12aae1f | 0x12aae21 | 1 | 2 |
| 24 | 0x12aae23 | 0x12aae25 | 1 | 2 |
| 25 | 0x12aaddb | 0x12aade1 | 1 | 0 |
| 26 | 0x12aae15 | 0x12aae17 | 1 | 2 |
| 27 | 0x12aae19 | 0x12aae1b | 1 | 2 |
| 28 | 0x12aaddb | 0x12aade1 | 1 | 0 |
| 29 | 0x12aae27 | 0x12aae45 | 4 | 2 |
| 30 | 0x12aaddb | 0x12aade1 | 1 | 0 |
| 31 | 0x12aae47 | 0x12aae4f | 1 | 2 |
| 32 | 0x12aae5b | 0x12aae5d | 1 | 2 |
| 33 | 0x12aae5f | 0x12aae61 | 1 | 2 |
| 34 | 0x12aaddb | 0x12aade1 | 1 | 0 |
| 35 | 0x12aae51 | 0x12aae53 | 1 | 2 |
| 36 | 0x12aae55 | 0x12aae57 | 1 | 2 |
| 37 | 0x12aaddb | 0x12aade1 | 1 | 0 |
| 38 | 0x12aae67 | 0x12aae85 | 4 | 2 |
| 39 | 0x12aaddb | 0x12aade1 | 1 | 0 |
| 40 | 0x12aae8b | 0x12aae95 | 1 | 2 |
| 41 | 0x12aaea5 | 0x12aaea7 | 1 | 2 |
| 42 | 0x12aaea9 | 0x12aaeab | 1 | 2 |
| 43 | 0x12aaddb | 0x12aade1 | 1 | 0 |
| 44 | 0x12aae97 | 0x12aae99 | 1 | 2 |
| 45 | 0x12aae9b | 0x12aae9d | 1 | 2 |
| 46 | 0x12aaddb | 0x12aade1 | 1 | 0 |
| 47 | 0x12aaeb1 | 0x12aaeb5 | 4 | 2 |
| 48 | 0x12aaef8 | 0x12aaefc | 1 | 1 |
| 49 | 0x12aaeb7 | 0x12aaed0 | 1 | 2 |
| 50 | 0x12aaddb | 0x12aade1 | 1 | 0 |
| 51 | 0x12aaed6 | 0x12aaedb | 1 | 2 |
| 52 | 0x12aaedd | 0x12aaedd | 1 | 2 |
| 53 | 0x12aaedf | 0x12aaee3 | 1 | 2 |
| 54 | 0x12aaee5 | 0x12aaef6 | 2 | 1 |
| 55 | 0x12aaf01 | 0x12aaf04 | 2 | 2 |
| 56 | 0x12aaf0a | 0x12aaf11 | 3 | 1 |
| 57 | 0x12aaf12 | 0x12aaf12 | 2 | 2 |
| 58 | 0x12aaf12 | 0x12aaf12 | 1 | 1 |
| 59 | 0x12aadde | 0x12aade1 | 1 | 0 |
| 60 | 0x12aaddb | 0x12aade1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 9 |
| `iVar1` | local | 3 |
| `iVar4` | local | 5 |
| `iVar5` | local | 11 |
| `in_EAX` | local | 4 |
| `param_1` | param | 1 |
| `ptVar2` | local | 8 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x12ab4be, 8) |
| call_arg | callee: (ram, 0x12ab4d3, 8) |
| call_arg | callee: (ram, 0x12ab4d3, 8) |
| call_arg | callee: (ram, 0x12ad054, 8) |
| global_write | addr: (register, 0x1c, 4) |

## Call Graph

```mermaid
flowchart LR
    __make_time_t["__make_time_t"]
    ___tzset_callee["___tzset"]
    __make_time_t -->|"call"| ___tzset_callee
    _localtime_callee["_localtime"]
    __make_time_t -->|"call"| _localtime_callee
    _localtime_callee["_localtime"]
    __make_time_t -->|"call"| _localtime_callee
    _gmtime_callee["_gmtime"]
    __make_time_t -->|"call"| _gmtime_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___tzset` | `—` | `0x12ab4be` | `0x12aaeb7` | No | No |  |
| `_localtime` | `—` | `0x12ab4d3` | `0x12aaec8` | No | No |  |
| `_localtime` | `—` | `0x12ab4d3` | `0x12aaef1` | No | No |  |
| `_gmtime` | `—` | `0x12ad054` | `0x12aaefc` | No | No |  |
