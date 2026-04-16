# Function: `__fptostr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1164498` |
| **Signature** | `errno_t __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)` |
| **Return Type** | `typedef errno_t int` |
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
 __fptostr

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Buf | char * | stack[4] |
| 1 | _SizeInBytes | typedef size_t uint | stack[8] |
| 2 | _Digits | int | stack[12] |
| 3 | _PtFlt | typedef STRFLT _strflt * | stack[16] |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x1164498\n0x11644b4"]
    BB1["Block 1\n0x11644b6\n0x11644b9"]
    BB2["Block 2\n0x11644bb\n0x11644bf"]
    BB3["Block 3\n0x11644c7\n0x11644c9"]
    BB4["Block 4\n0x11644c1\n0x11644c5"]
    BB5["Block 5\n0x11644ca\n0x11644d0"]
    BB6["Block 6\n0x11644d5\n0x11644da"]
    BB7["Block 7\n0x11644dc\n0x11644df"]
    BB8["Block 8\n0x11644e6\n0x11644ea"]
    BB9["Block 9\n0x11644e3\n0x11644e3"]
    BB10["Block 10\n0x11644ec\n0x11644ec"]
    BB11["Block 11\n0x11644ee\n0x11644f1"]
    BB12["Block 12\n0x11644f8\n0x1164507"]
    BB13["Block 13\n0x11644f3\n0x11644f6"]
    BB14["Block 14\n0x116450a\n0x116450e"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1164498 | 0x11644b4 | 0 | 2 |
| 1 | 0x11644b6 | 0x11644b9 | 1 | 1 |
| 2 | 0x11644bb | 0x11644bf | 2 | 2 |
| 3 | 0x11644c7 | 0x11644c9 | 1 | 1 |
| 4 | 0x11644c1 | 0x11644c5 | 1 | 1 |
| 5 | 0x11644ca | 0x11644d0 | 2 | 2 |
| 6 | 0x11644d5 | 0x11644da | 2 | 2 |
| 7 | 0x11644dc | 0x11644df | 1 | 2 |
| 8 | 0x11644e6 | 0x11644ea | 2 | 2 |
| 9 | 0x11644e3 | 0x11644e3 | 1 | 1 |
| 10 | 0x11644ec | 0x11644ec | 1 | 1 |
| 11 | 0x11644ee | 0x11644f1 | 3 | 2 |
| 12 | 0x11644f8 | 0x1164507 | 1 | 1 |
| 13 | 0x11644f3 | 0x11644f6 | 1 | 1 |
| 14 | 0x116450a | 0x116450e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Buf` | param | 4 |
| `_Digits` | param | 1 |
| `_Dst` | local | 1 |
| `_PtFlt` | param | 1 |
| `_SizeInBytes` | param | 3 |
| `_Str` | local | 1 |
| `cVar4` | local | 3 |
| `pcVar1` | local | 9 |
| `pcVar3` | local | 5 |
| `sVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Buf | char * |
| parameter | _SizeInBytes | typedef size_t uint |
| parameter | _Digits | int |
| parameter | _PtFlt | typedef STRFLT _strflt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115be10, 8) |
| return | ['(const, 0x0, 4)', '(unique, 0x1000007a |

## Call Graph

```mermaid
flowchart LR
    __fptostr["__fptostr"]
    __cftoe_caller["__cftoe"]
    __cftoe_caller --> __fptostr
    __cftof_caller["__cftof"]
    __cftof_caller --> __fptostr
    __cftog_caller["__cftog"]
    __cftog_caller --> __fptostr
    _strlen_callee["_strlen"]
    __fptostr -->|"call"| _strlen_callee
    _memmove_callee["_memmove"]
    __fptostr -->|"call"| _memmove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__cftoe` | `—` | `0x11615d0` |
| `__cftof` | `—` | `0x11616c1` |
| `__cftog` | `—` | `0x116179e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0x11644f9` | No | No |  |
| `_memmove` | `—` | `0x115be10` | `0x1164502` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1161632` | __cftoe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11617d3` | __cftog | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116171e` | __cftof | — | UNCONDITIONAL_CALL | Yes | Yes |
