# Function: `__cftoe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146db8c` |
| **Signature** | `errno_t __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)` |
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
    BB0["Block 0\n0x146db8c\n0x146db99"]
    BB1["Block 1\n0x146dbc2\n0x146dbf3"]
    BB2["Block 2\n0x146db9b\n0x146dbc0"]
    BB3["Block 3\n0x146dbf6\n0x146dbfc"]
    BB4["Block 4\n0x146dbfe\n0x146dc01"]
    BB5["Block 5\n0x146dc02\n0x146dc04"]
    BB6["Block 6\n0x146dc06\n0x146dc15"]
    BB7["Block 7\n0x146dc17\n0x146dc39"]
    BB8["Block 8\n0x146dc3b\n0x146dc3b"]
    BB9["Block 9\n0x146dc3e\n0x146dc45"]
    BB10["Block 10\n0x146dc47\n0x146dc4b"]
    BB11["Block 11\n0x146dc4d\n0x146dc4f"]
    BB12["Block 12\n0x146dc52\n0x146dc56"]
    BB13["Block 13\n0x146dc58\n0x146dc60"]
    BB14["Block 14\n0x146dc62\n0x146dc66"]
    BB15["Block 15\n0x146dc68\n0x146dc70"]
    BB16["Block 16\n0x146dc72\n0x146dc72"]
    BB17["Block 17\n0x146dc75\n0x146dc7c"]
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
| 0 | 0x146db8c | 0x146db99 | 0 | 2 |
| 1 | 0x146dbc2 | 0x146dbf3 | 1 | 1 |
| 2 | 0x146db9b | 0x146dbc0 | 1 | 1 |
| 3 | 0x146dbf6 | 0x146dbfc | 2 | 2 |
| 4 | 0x146dbfe | 0x146dc01 | 1 | 1 |
| 5 | 0x146dc02 | 0x146dc04 | 2 | 2 |
| 6 | 0x146dc06 | 0x146dc15 | 1 | 1 |
| 7 | 0x146dc17 | 0x146dc39 | 2 | 2 |
| 8 | 0x146dc3b | 0x146dc3b | 1 | 1 |
| 9 | 0x146dc3e | 0x146dc45 | 2 | 2 |
| 10 | 0x146dc47 | 0x146dc4b | 1 | 2 |
| 11 | 0x146dc4d | 0x146dc4f | 1 | 1 |
| 12 | 0x146dc52 | 0x146dc56 | 2 | 2 |
| 13 | 0x146dc58 | 0x146dc60 | 1 | 1 |
| 14 | 0x146dc62 | 0x146dc66 | 2 | 2 |
| 15 | 0x146dc68 | 0x146dc70 | 1 | 1 |
| 16 | 0x146dc72 | 0x146dc72 | 2 | 1 |
| 17 | 0x146dc75 | 0x146dc7c | 2 | 0 |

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
| call_arg | callee: (ram, 0x146db6f, 8) |
| call_arg | callee: (ram, 0x14701b6, 8) |
| call_arg | callee: (ram, 0x1470085, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(unique, 0x100000f5 |

## Call Graph

```mermaid
flowchart LR
    __cftoe["__cftoe"]
    __cftog_caller["__cftog"]
    __cftog_caller --> __cftoe
    __cfltcvt_caller["__cfltcvt"]
    __cfltcvt_caller --> __cftoe
    __shift_callee["__shift"]
    __cftoe -->|"call"| __shift_callee
    __fltout_callee["__fltout"]
    __cftoe -->|"call"| __fltout_callee
    __fptostr_callee["__fptostr"]
    __cftoe -->|"call"| __fptostr_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    __cftoe -->|"call"| FUN_01467d9c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__cftog` | `—` | `0x146dd5a` |
| `__cfltcvt` | `—` | `0x146de04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__shift` | `—` | `0x146db6f` | `0x146dbbb` | No | No |  |
| `__fltout` | `—` | `0x14701b6` | `0x146dbca` | No | No |  |
| `__fptostr` | `—` | `0x1470085` | `0x146dbee` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x146dc2c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146ddf0` | __cftog | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146de4b` | __cfltcvt | — | UNCONDITIONAL_CALL | Yes | Yes |
