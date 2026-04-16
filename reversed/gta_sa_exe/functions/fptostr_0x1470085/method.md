# Function: `__fptostr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1470085` |
| **Signature** | `errno_t __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)` |
| **Return Type** | `typedef errno_t int` |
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
    BB0["Block 0\n0x1470085\n0x14700a1"]
    BB1["Block 1\n0x14700a3\n0x14700a6"]
    BB2["Block 2\n0x14700a8\n0x14700ac"]
    BB3["Block 3\n0x14700b4\n0x14700b6"]
    BB4["Block 4\n0x14700ae\n0x14700b2"]
    BB5["Block 5\n0x14700b7\n0x14700bd"]
    BB6["Block 6\n0x14700c2\n0x14700c7"]
    BB7["Block 7\n0x14700c9\n0x14700cc"]
    BB8["Block 8\n0x14700d3\n0x14700d7"]
    BB9["Block 9\n0x14700d0\n0x14700d0"]
    BB10["Block 10\n0x14700d9\n0x14700d9"]
    BB11["Block 11\n0x14700db\n0x14700de"]
    BB12["Block 12\n0x14700e5\n0x14700f4"]
    BB13["Block 13\n0x14700e0\n0x14700e3"]
    BB14["Block 14\n0x14700f7\n0x14700fb"]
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
| 0 | 0x1470085 | 0x14700a1 | 0 | 2 |
| 1 | 0x14700a3 | 0x14700a6 | 1 | 1 |
| 2 | 0x14700a8 | 0x14700ac | 2 | 2 |
| 3 | 0x14700b4 | 0x14700b6 | 1 | 1 |
| 4 | 0x14700ae | 0x14700b2 | 1 | 1 |
| 5 | 0x14700b7 | 0x14700bd | 2 | 2 |
| 6 | 0x14700c2 | 0x14700c7 | 2 | 2 |
| 7 | 0x14700c9 | 0x14700cc | 1 | 2 |
| 8 | 0x14700d3 | 0x14700d7 | 2 | 2 |
| 9 | 0x14700d0 | 0x14700d0 | 1 | 1 |
| 10 | 0x14700d9 | 0x14700d9 | 1 | 1 |
| 11 | 0x14700db | 0x14700de | 3 | 2 |
| 12 | 0x14700e5 | 0x14700f4 | 1 | 1 |
| 13 | 0x14700e0 | 0x14700e3 | 1 | 1 |
| 14 | 0x14700f7 | 0x14700fb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Buf` | param | 4 |
| `_Digits` | param | 1 |
| `_PtFlt` | param | 1 |
| `_SizeInBytes` | param | 3 |
| `_Str` | local | 1 |
| `cVar5` | local | 3 |
| `pcVar1` | local | 1 |
| `pcVar2` | local | 9 |
| `pcVar4` | local | 5 |
| `sVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Digits | int |
| parameter | _PtFlt | typedef STRFLT _strflt * |
| parameter | _Buf | char * |
| parameter | _SizeInBytes | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x14691dc, 8) |
| return | ['(const, 0x0, 4)', '(unique, 0x1000006b |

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
    FUN_014691dc_callee["FUN_014691dc"]
    __fptostr -->|"call"| FUN_014691dc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__cftoe` | `—` | `0x146db8c` |
| `__cftof` | `—` | `0x146dc7d` |
| `__cftog` | `—` | `0x146dd5a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x1467d0c` | `0x14700e6` | No | No |  |
| `FUN_014691dc` | `—` | `0x14691dc` | `0x14700ef` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146dbee` | __cftoe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146dd8f` | __cftog | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146dcda` | __cftof | — | UNCONDITIONAL_CALL | Yes | Yes |
