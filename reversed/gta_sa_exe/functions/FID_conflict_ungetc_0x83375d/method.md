# Function: `FID_conflict:_ungetc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83375d` |
| **Signature** | `int FID_conflict:_ungetc(int _Ch, FILE * _File)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Different Base Names
 __ungetc_lk
 _ungetc

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Ch | int | stack[4] |
| 1 | _File | FILE * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x83375d\n0x833766"]
    BB1["Block 1\n0x833768\n0x833771"]
    BB2["Block 2\n0x833773\n0x833775"]
    BB3["Block 3\n0x833777\n0x833779"]
    BB4["Block 4\n0x83377b\n0x83377f"]
    BB5["Block 5\n0x833781\n0x833787"]
    BB6["Block 6\n0x833788\n0x83378d"]
    BB7["Block 7\n0x83378f\n0x833793"]
    BB8["Block 8\n0x8337a9\n0x8337ae"]
    BB9["Block 9\n0x833795\n0x833796"]
    BB10["Block 10\n0x833798\n0x8337a0"]
    BB11["Block 11\n0x8337af\n0x8337af"]
    BB12["Block 12\n0x8337a2\n0x8337a4"]
    BB13["Block 13\n0x8337a6\n0x8337ae"]
    BB14["Block 14\n0x8337ac\n0x8337c7"]
    BB15["Block 15\n0x8337a9\n0x8337ae"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB15
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x83375d | 0x833766 | 0 | 2 |
| 1 | 0x833768 | 0x833771 | 1 | 2 |
| 2 | 0x833773 | 0x833775 | 1 | 2 |
| 3 | 0x833777 | 0x833779 | 1 | 2 |
| 4 | 0x83377b | 0x83377f | 2 | 2 |
| 5 | 0x833781 | 0x833787 | 1 | 1 |
| 6 | 0x833788 | 0x83378d | 2 | 2 |
| 7 | 0x83378f | 0x833793 | 1 | 2 |
| 8 | 0x8337a9 | 0x8337ae | 1 | 0 |
| 9 | 0x833795 | 0x833796 | 1 | 1 |
| 10 | 0x833798 | 0x8337a0 | 2 | 2 |
| 11 | 0x8337af | 0x8337af | 1 | 1 |
| 12 | 0x8337a2 | 0x8337a4 | 1 | 2 |
| 13 | 0x8337a6 | 0x8337ae | 1 | 0 |
| 14 | 0x8337ac | 0x8337c7 | 2 | 0 |
| 15 | 0x8337a9 | 0x8337ae | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Ch` | param | 1 |
| `_File` | param | 1 |
| `pcVar2` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Ch | int |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x83361b, 8) |
| global_write | addr: (unique, 0x1000004f, 4) |
| global_write | addr: (unique, 0x10000057, 4) |
| global_write | addr: (unique, 0x10000063, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FID_conflict__ungetc["FID_conflict:_ungetc"]
    FUN_008290d4_caller["FUN_008290d4"]
    FUN_008290d4_caller --> FID_conflict__ungetc
    __getbuf_callee["__getbuf"]
    FID_conflict__ungetc -->|"call"| __getbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008290d4` | `—` | `0x8290d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getbuf` | `—` | `0x83361b` | `0x833782` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x829141` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8294b0` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829699` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8297ed` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82983f` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829983` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829a56` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829b07` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829b19` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
