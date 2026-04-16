# Function: `_localtime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ab4d3` |
| **Signature** | `tm * _localtime(time_t * _Time)` |
| **Return Type** | `tm *` |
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
 _localtime

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Time | time_t * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x12ab4d3\n0x12ab4dd"]
    BB1["Block 1\n0x12ab4df\n0x12ab4e1"]
    BB2["Block 2\n0x12ab4e6\n0x12ab4f2"]
    BB3["Block 3\n0x12ab4f4\n0x12ab4f9"]
    BB4["Block 4\n0x12ab54c\n0x12ab55c"]
    BB5["Block 5\n0x12ab55e\n0x12ab567"]
    BB6["Block 6\n0x12ab586\n0x12ab58e"]
    BB7["Block 7\n0x12ab569\n0x12ab584"]
    BB8["Block 8\n0x12ab591\n0x12ab59e"]
    BB9["Block 9\n0x12ab5a0\n0x12ab5a4"]
    BB10["Block 10\n0x12ab5a7\n0x12ab5be"]
    BB11["Block 11\n0x12ab5c0\n0x12ab5c6"]
    BB12["Block 12\n0x12ab5c9\n0x12ab5e0"]
    BB13["Block 13\n0x12ab5e2\n0x12ab5e7"]
    BB14["Block 14\n0x12ab5ea\n0x12ab5fa"]
    BB15["Block 15\n0x12ab61b\n0x12ab61b"]
    BB16["Block 16\n0x12ab618\n0x12ab61a"]
    BB17["Block 17\n0x12ab61d\n0x12ab638"]
    BB18["Block 18\n0x12ab618\n0x12ab651"]
    BB19["Block 19\n0x12ab5fc\n0x12ab60d"]
    BB20["Block 20\n0x12ab610\n0x12ab613"]
    BB21["Block 21\n0x12ab4fb\n0x12ab517"]
    BB22["Block 22\n0x12ab51d\n0x12ab526"]
    BB23["Block 23\n0x12ab52c\n0x12ab547"]
    BB24["Block 24\n0x12ab618\n0x12ab61a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB24
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB24
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB24
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12ab4d3 | 0x12ab4dd | 0 | 2 |
| 1 | 0x12ab4df | 0x12ab4e1 | 1 | 1 |
| 2 | 0x12ab4e6 | 0x12ab4f2 | 1 | 2 |
| 3 | 0x12ab4f4 | 0x12ab4f9 | 1 | 2 |
| 4 | 0x12ab54c | 0x12ab55c | 2 | 2 |
| 5 | 0x12ab55e | 0x12ab567 | 1 | 2 |
| 6 | 0x12ab586 | 0x12ab58e | 2 | 1 |
| 7 | 0x12ab569 | 0x12ab584 | 1 | 1 |
| 8 | 0x12ab591 | 0x12ab59e | 2 | 2 |
| 9 | 0x12ab5a0 | 0x12ab5a4 | 1 | 1 |
| 10 | 0x12ab5a7 | 0x12ab5be | 2 | 2 |
| 11 | 0x12ab5c0 | 0x12ab5c6 | 1 | 1 |
| 12 | 0x12ab5c9 | 0x12ab5e0 | 2 | 2 |
| 13 | 0x12ab5e2 | 0x12ab5e7 | 1 | 1 |
| 14 | 0x12ab5ea | 0x12ab5fa | 2 | 2 |
| 15 | 0x12ab61b | 0x12ab61b | 1 | 2 |
| 16 | 0x12ab618 | 0x12ab61a | 1 | 0 |
| 17 | 0x12ab61d | 0x12ab638 | 1 | 2 |
| 18 | 0x12ab618 | 0x12ab651 | 1 | 0 |
| 19 | 0x12ab5fc | 0x12ab60d | 1 | 1 |
| 20 | 0x12ab610 | 0x12ab613 | 2 | 1 |
| 21 | 0x12ab4fb | 0x12ab517 | 1 | 2 |
| 22 | 0x12ab51d | 0x12ab526 | 1 | 2 |
| 23 | 0x12ab52c | 0x12ab547 | 1 | 1 |
| 24 | 0x12ab618 | 0x12ab61a | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Time` | param | 20 |
| `_Time_00` | local | 1 |
| `_Time_01` | local | 5 |
| `iVar1` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Time | time_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12ab4be, 8) |
| call_arg | callee: (ram, 0x12ad054, 8) |
| call_arg | callee: (ram, 0x12ab331, 8) |
| call_arg | callee: (ram, 0x12ad054, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12ad054, 8) |
| call_arg | callee: (ram, 0x12ab331, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000110, 4) |
| global_write | addr: (unique, 0x10000114, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    _localtime["_localtime"]
    __make_time_t_caller["__make_time_t"]
    __make_time_t_caller --> _localtime
    ___tzset_callee["___tzset"]
    _localtime -->|"call"| ___tzset_callee
    _gmtime_callee["_gmtime"]
    _localtime -->|"call"| _gmtime_callee
    __isindst_callee["__isindst"]
    _localtime -->|"call"| __isindst_callee
    _gmtime_callee["_gmtime"]
    _localtime -->|"call"| _gmtime_callee
    _gmtime_callee["_gmtime"]
    _localtime -->|"call"| _gmtime_callee
    __isindst_callee["__isindst"]
    _localtime -->|"call"| __isindst_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__make_time_t` | `—` | `0x12aad59` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___tzset` | `—` | `0x12ab4be` | `0x12ab4e6` | No | No |  |
| `_gmtime` | `—` | `0x12ad054` | `0x12ab508` | No | No |  |
| `__isindst` | `—` | `0x12ab331` | `0x12ab51e` | No | No |  |
| `_gmtime` | `—` | `0x12ad054` | `0x12ab538` | No | No |  |
| `_gmtime` | `—` | `0x12ad054` | `0x12ab54d` | No | No |  |
| `__isindst` | `—` | `0x12ab331` | `0x12ab55f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12aaec8` | __make_time_t | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aaef1` | __make_time_t | — | UNCONDITIONAL_CALL | Yes | Yes |
