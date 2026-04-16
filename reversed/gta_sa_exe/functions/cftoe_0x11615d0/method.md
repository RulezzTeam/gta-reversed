# Function: `__cftoe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11615d0` |
| **Signature** | `errno_t __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)` |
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
 __cftoe

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Value | double * | stack[4] |
| 1 | _Buf | char * | stack[8] |
| 2 | _SizeInBytes | typedef size_t uint | stack[12] |
| 3 | _Dec | int | stack[16] |
| 4 | _Caps | int | stack[20] |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x11615d0\n0x11615dd"]
    BB1["Block 1\n0x1161606\n0x1161637"]
    BB2["Block 2\n0x11615df\n0x1161604"]
    BB3["Block 3\n0x116163a\n0x1161640"]
    BB4["Block 4\n0x1161642\n0x1161645"]
    BB5["Block 5\n0x1161646\n0x1161648"]
    BB6["Block 6\n0x116164a\n0x1161659"]
    BB7["Block 7\n0x116165b\n0x116167d"]
    BB8["Block 8\n0x116167f\n0x116167f"]
    BB9["Block 9\n0x1161682\n0x1161689"]
    BB10["Block 10\n0x116168b\n0x116168f"]
    BB11["Block 11\n0x1161691\n0x1161693"]
    BB12["Block 12\n0x1161696\n0x116169a"]
    BB13["Block 13\n0x116169c\n0x11616a4"]
    BB14["Block 14\n0x11616a6\n0x11616aa"]
    BB15["Block 15\n0x11616ac\n0x11616b4"]
    BB16["Block 16\n0x11616b6\n0x11616b6"]
    BB17["Block 17\n0x11616b9\n0x11616c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11615d0 | 0x11615dd | 0 | 2 |
| 1 | 0x1161606 | 0x1161637 | 1 | 1 |
| 2 | 0x11615df | 0x1161604 | 1 | 1 |
| 3 | 0x116163a | 0x1161640 | 2 | 2 |
| 4 | 0x1161642 | 0x1161645 | 1 | 1 |
| 5 | 0x1161646 | 0x1161648 | 2 | 2 |
| 6 | 0x116164a | 0x1161659 | 1 | 1 |
| 7 | 0x116165b | 0x116167d | 2 | 2 |
| 8 | 0x116167f | 0x116167f | 1 | 1 |
| 9 | 0x1161682 | 0x1161689 | 2 | 2 |
| 10 | 0x116168b | 0x116168f | 1 | 2 |
| 11 | 0x1161691 | 0x1161693 | 1 | 1 |
| 12 | 0x1161696 | 0x116169a | 2 | 2 |
| 13 | 0x116169c | 0x11616a4 | 1 | 1 |
| 14 | 0x11616a6 | 0x11616aa | 2 | 2 |
| 15 | 0x11616ac | 0x11616b4 | 1 | 1 |
| 16 | 0x11616b6 | 0x11616b6 | 2 | 1 |
| 17 | 0x11616b9 | 0x11616c0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Buf` | param | 1 |
| `_Caps` | param | 1 |
| `_Dec` | param | 1 |
| `_Digits` | local | 3 |
| `_PtFlt` | local | 2 |
| `_SizeInBytes` | param | 1 |
| `_Value` | param | 1 |
| `iVar4` | local | 7 |
| `iVar5` | local | 2 |
| `pcVar1` | local | 3 |
| `pcVar2` | local | 3 |
| `puVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Value | double * |
| parameter | _Buf | char * |
| parameter | _SizeInBytes | typedef size_t uint |
| parameter | _Dec | int |
| parameter | _Caps | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11615b3, 8) |
| call_arg | callee: (ram, 0x11645c9, 8) |
| call_arg | callee: (ram, 0x1164498, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115b460, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(unique, 0x100000f9 |

## Call Graph

```mermaid
flowchart LR
    __cftoe["__cftoe"]
    __cfltcvt_caller["__cfltcvt"]
    __cfltcvt_caller --> __cftoe
    __cftog_caller["__cftog"]
    __cftog_caller --> __cftoe
    __shift_callee["__shift"]
    __cftoe -->|"call"| __shift_callee
    __fltout_callee["__fltout"]
    __cftoe -->|"call"| __fltout_callee
    __fptostr_callee["__fptostr"]
    __cftoe -->|"call"| __fptostr_callee
    FUN_0115b460_callee["FUN_0115b460"]
    __cftoe -->|"call"| FUN_0115b460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__cfltcvt` | `—` | `0x1161848` |
| `__cftog` | `—` | `0x116179e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__shift` | `—` | `0x11615b3` | `0x11615ff` | No | No |  |
| `__fltout` | `—` | `0x11645c9` | `0x116160e` | No | No |  |
| `__fptostr` | `—` | `0x1164498` | `0x1161632` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1161670` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1161834` | __cftog | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116188f` | __cfltcvt | — | UNCONDITIONAL_CALL | Yes | Yes |
