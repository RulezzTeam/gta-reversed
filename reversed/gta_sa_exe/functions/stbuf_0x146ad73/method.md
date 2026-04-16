# Function: `__stbuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146ad73` |
| **Signature** | `int __stbuf(FILE * _File)` |
| **Return Type** | `int` |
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
 __stbuf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _File | FILE * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x146ad73\n0x146ad83"]
    BB1["Block 1\n0x146adf7\n0x146adfa"]
    BB2["Block 2\n0x146ad85\n0x146ad8b"]
    BB3["Block 3\n0x146ad91\n0x146ad97"]
    BB4["Block 4\n0x146adf7\n0x146adfa"]
    BB5["Block 5\n0x146ad99\n0x146ad9b"]
    BB6["Block 6\n0x146ad8d\n0x146ad8f"]
    BB7["Block 7\n0x146ad9c\n0x146ada8"]
    BB8["Block 8\n0x146adf7\n0x146adfa"]
    BB9["Block 9\n0x146adaa\n0x146adbb"]
    BB10["Block 10\n0x146adbd\n0x146adc8"]
    BB11["Block 11\n0x146adca\n0x146addb"]
    BB12["Block 12\n0x146addd\n0x146ade7"]
    BB13["Block 13\n0x146adea\n0x146adf6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB8
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146ad73 | 0x146ad83 | 0 | 2 |
| 1 | 0x146adf7 | 0x146adfa | 1 | 0 |
| 2 | 0x146ad85 | 0x146ad8b | 1 | 2 |
| 3 | 0x146ad91 | 0x146ad97 | 1 | 2 |
| 4 | 0x146adf7 | 0x146adfa | 1 | 0 |
| 5 | 0x146ad99 | 0x146ad9b | 1 | 1 |
| 6 | 0x146ad8d | 0x146ad8f | 1 | 1 |
| 7 | 0x146ad9c | 0x146ada8 | 2 | 2 |
| 8 | 0x146adf7 | 0x146adfa | 1 | 0 |
| 9 | 0x146adaa | 0x146adbb | 1 | 2 |
| 10 | 0x146adbd | 0x146adc8 | 1 | 2 |
| 11 | 0x146adca | 0x146addb | 1 | 1 |
| 12 | 0x146addd | 0x146ade7 | 2 | 1 |
| 13 | 0x146adea | 0x146adf6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `iVar3` | local | 4 |
| `pcVar2` | local | 1 |
| `piVar1` | local | 1 |
| `pvVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146e574, 8) |
| call_arg | callee: (ram, 0x1469bb8, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000056, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000066, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000008e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __stbuf["__stbuf"]
    FID_conflict__fwprintf_caller["FID_conflict:_fwprintf"]
    FID_conflict__fwprintf_caller --> __stbuf
    FID_conflict__wprintf_caller["FID_conflict:_wprintf"]
    FID_conflict__wprintf_caller --> __stbuf
    __isatty_callee["__isatty"]
    __stbuf -->|"call"| __isatty_callee
    _malloc_callee["_malloc"]
    __stbuf -->|"call"| _malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:_fwprintf` | `—` | `0x1468063` |
| `FID_conflict:_wprintf` | `—` | `0x1468032` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__isatty` | `—` | `0x146e574` | `0x146ad7b` | No | No |  |
| `_malloc` | `—` | `0x1469bb8` | `0x146adbe` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146803b` | FID_conflict:_wprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146806b` | FID_conflict:_fwprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
