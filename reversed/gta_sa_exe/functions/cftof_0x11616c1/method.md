# Function: `__cftof`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11616c1` |
| **Signature** | `errno_t __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)` |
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
    BB0["Block 0\n0x11616c1\n0x11616d0"]
    BB1["Block 1\n0x11616fa\n0x1161723"]
    BB2["Block 2\n0x11616d2\n0x11616e1"]
    BB3["Block 3\n0x11616e3\n0x11616f8"]
    BB4["Block 4\n0x1161726\n0x116172b"]
    BB5["Block 5\n0x116172d\n0x1161730"]
    BB6["Block 6\n0x1161733\n0x116173b"]
    BB7["Block 7\n0x116174b\n0x116174b"]
    BB8["Block 8\n0x116173d\n0x1161749"]
    BB9["Block 9\n0x116174d\n0x1161752"]
    BB10["Block 10\n0x1161754\n0x1161769"]
    BB11["Block 11\n0x116176b\n0x1161774"]
    BB12["Block 12\n0x1161776\n0x116177a"]
    BB13["Block 13\n0x116177c\n0x116177c"]
    BB14["Block 14\n0x1161780\n0x1161794"]
    BB15["Block 15\n0x1161797\n0x116179d"]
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
| 0 | 0x11616c1 | 0x11616d0 | 0 | 2 |
| 1 | 0x11616fa | 0x1161723 | 1 | 1 |
| 2 | 0x11616d2 | 0x11616e1 | 1 | 2 |
| 3 | 0x11616e3 | 0x11616f8 | 1 | 1 |
| 4 | 0x1161726 | 0x116172b | 3 | 2 |
| 5 | 0x116172d | 0x1161730 | 1 | 1 |
| 6 | 0x1161733 | 0x116173b | 2 | 2 |
| 7 | 0x116174b | 0x116174b | 1 | 1 |
| 8 | 0x116173d | 0x1161749 | 1 | 1 |
| 9 | 0x116174d | 0x1161752 | 2 | 2 |
| 10 | 0x1161754 | 0x1161769 | 1 | 2 |
| 11 | 0x116176b | 0x1161774 | 1 | 2 |
| 12 | 0x1161776 | 0x116177a | 1 | 2 |
| 13 | 0x116177c | 0x116177c | 2 | 1 |
| 14 | 0x1161780 | 0x1161794 | 2 | 1 |
| 15 | 0x1161797 | 0x116179d | 3 | 0 |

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
| parameter | _Dec | int |
| parameter | _Value | double * |
| parameter | _Buf | char * |
| parameter | _SizeInBytes | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x11645c9, 8) |
| call_arg | callee: (ram, 0x1164498, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x11615b3, 8) |
| global_write | addr: (register, 0x14, 4) |
| call_arg | callee: (ram, 0x11615b3, 8) |
| global_write | addr: (register, 0x14, 4) |
| call_arg | callee: (ram, 0x11615b3, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| return | ['(const, 0x0, 4)', '(unique, 0x100000ef |

## Call Graph

```mermaid
flowchart LR
    __cftof["__cftof"]
    __cfltcvt_caller["__cfltcvt"]
    __cfltcvt_caller --> __cftof
    __cftog_caller["__cftog"]
    __cftog_caller --> __cftof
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
| `__cfltcvt` | `—` | `0x1161848` |
| `__cftog` | `—` | `0x116179e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__fltout` | `—` | `0x11645c9` | `0x1161703` | No | No |  |
| `__fptostr` | `—` | `0x1164498` | `0x116171e` | No | No |  |
| `__shift` | `—` | `0x11615b3` | `0x116173f` | No | No |  |
| `__shift` | `—` | `0x11615b3` | `0x1161756` | No | No |  |
| `__shift` | `—` | `0x11615b3` | `0x1161786` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x116178f` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_014229b8` | `0x14229b8` | .data | 5 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116181b` | __cftog | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1161866` | __cfltcvt | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x14229bc` | — | __cftof | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
