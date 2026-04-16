# Function: `__cftof`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146dc7d` |
| **Signature** | `errno_t __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)` |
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
 __cftof

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Value | double * | stack[4] |
| 1 | _Buf | char * | stack[8] |
| 2 | _SizeInBytes | typedef size_t uint | stack[12] |
| 3 | _Dec | int | stack[16] |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x146dc7d\n0x146dc8c"]
    BB1["Block 1\n0x146dcb6\n0x146dcdf"]
    BB2["Block 2\n0x146dc8e\n0x146dc9d"]
    BB3["Block 3\n0x146dc9f\n0x146dcb4"]
    BB4["Block 4\n0x146dce2\n0x146dce7"]
    BB5["Block 5\n0x146dce9\n0x146dcec"]
    BB6["Block 6\n0x146dcef\n0x146dcf7"]
    BB7["Block 7\n0x146dd07\n0x146dd07"]
    BB8["Block 8\n0x146dcf9\n0x146dd05"]
    BB9["Block 9\n0x146dd09\n0x146dd0e"]
    BB10["Block 10\n0x146dd10\n0x146dd25"]
    BB11["Block 11\n0x146dd27\n0x146dd30"]
    BB12["Block 12\n0x146dd32\n0x146dd36"]
    BB13["Block 13\n0x146dd38\n0x146dd38"]
    BB14["Block 14\n0x146dd3c\n0x146dd50"]
    BB15["Block 15\n0x146dd53\n0x146dd59"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146dc7d | 0x146dc8c | 0 | 2 |
| 1 | 0x146dcb6 | 0x146dcdf | 1 | 1 |
| 2 | 0x146dc8e | 0x146dc9d | 1 | 2 |
| 3 | 0x146dc9f | 0x146dcb4 | 1 | 1 |
| 4 | 0x146dce2 | 0x146dce7 | 3 | 2 |
| 5 | 0x146dce9 | 0x146dcec | 1 | 1 |
| 6 | 0x146dcef | 0x146dcf7 | 2 | 2 |
| 7 | 0x146dd07 | 0x146dd07 | 1 | 1 |
| 8 | 0x146dcf9 | 0x146dd05 | 1 | 1 |
| 9 | 0x146dd09 | 0x146dd0e | 2 | 2 |
| 10 | 0x146dd10 | 0x146dd25 | 1 | 2 |
| 11 | 0x146dd27 | 0x146dd30 | 1 | 2 |
| 12 | 0x146dd32 | 0x146dd36 | 1 | 2 |
| 13 | 0x146dd38 | 0x146dd38 | 2 | 1 |
| 14 | 0x146dd3c | 0x146dd50 | 2 | 1 |
| 15 | 0x146dd53 | 0x146dd59 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Buf` | param | 1 |
| `_Dec` | param | 1 |
| `_Digits` | local | 3 |
| `_PtFlt` | local | 2 |
| `_SizeInBytes` | param | 4 |
| `_Value` | param | 1 |
| `iVar1` | local | 1 |
| `pcVar2` | local | 6 |
| `sVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Value | double * |
| parameter | _Buf | char * |
| parameter | _SizeInBytes | typedef size_t uint |
| parameter | _Dec | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14701b6, 8) |
| call_arg | callee: (ram, 0x1470085, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x146db6f, 8) |
| global_write | addr: (register, 0x14, 4) |
| call_arg | callee: (ram, 0x146db6f, 8) |
| global_write | addr: (register, 0x14, 4) |
| call_arg | callee: (ram, 0x146db6f, 8) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| return | ['(const, 0x0, 4)', '(unique, 0x100000ef |

## Call Graph

```mermaid
flowchart LR
    __cftof["__cftof"]
    __cftog_caller["__cftog"]
    __cftog_caller --> __cftof
    __cfltcvt_caller["__cfltcvt"]
    __cfltcvt_caller --> __cftof
    __fltout_callee["__fltout"]
    __cftof -->|"call"| __fltout_callee
    __fptostr_callee["__fptostr"]
    __cftof -->|"call"| __fptostr_callee
    __shift_callee["__shift"]
    __cftof -->|"call"| __shift_callee
    __shift_callee["__shift"]
    __cftof -->|"call"| __shift_callee
    __shift_callee["__shift"]
    __cftof -->|"call"| __shift_callee
    _memset_callee["_memset"]
    __cftof -->|"call"| _memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__cftog` | `—` | `0x146dd5a` |
| `__cfltcvt` | `—` | `0x146de04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__fltout` | `—` | `0x14701b6` | `0x146dcbf` | No | No |  |
| `__fptostr` | `—` | `0x1470085` | `0x146dcda` | No | No |  |
| `__shift` | `—` | `0x146db6f` | `0x146dcfb` | No | No |  |
| `__shift` | `—` | `0x146db6f` | `0x146dd12` | No | No |  |
| `__shift` | `—` | `0x146db6f` | `0x146dd42` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x146dd4b` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00427860` | `0x427860` | .text | 5 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146ddd7` | __cftog | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146de22` | __cfltcvt | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x427864` | — | __cftof | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .text | rx | 1 | 0 |
