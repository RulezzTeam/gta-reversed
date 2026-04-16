# Function: `__stbuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116137d` |
| **Signature** | `int __stbuf(FILE * _File)` |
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
    BB0["Block 0\n0x116137d\n0x116138d"]
    BB1["Block 1\n0x1161401\n0x1161404"]
    BB2["Block 2\n0x116138f\n0x1161395"]
    BB3["Block 3\n0x116139b\n0x11613a1"]
    BB4["Block 4\n0x1161401\n0x1161404"]
    BB5["Block 5\n0x11613a3\n0x11613a5"]
    BB6["Block 6\n0x1161397\n0x1161399"]
    BB7["Block 7\n0x11613a6\n0x11613b2"]
    BB8["Block 8\n0x1161401\n0x1161404"]
    BB9["Block 9\n0x11613b4\n0x11613c5"]
    BB10["Block 10\n0x11613c7\n0x11613d2"]
    BB11["Block 11\n0x11613d4\n0x11613e5"]
    BB12["Block 12\n0x11613e7\n0x11613f1"]
    BB13["Block 13\n0x11613f4\n0x1161400"]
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
| 0 | 0x116137d | 0x116138d | 0 | 2 |
| 1 | 0x1161401 | 0x1161404 | 1 | 0 |
| 2 | 0x116138f | 0x1161395 | 1 | 2 |
| 3 | 0x116139b | 0x11613a1 | 1 | 2 |
| 4 | 0x1161401 | 0x1161404 | 1 | 0 |
| 5 | 0x11613a3 | 0x11613a5 | 1 | 1 |
| 6 | 0x1161397 | 0x1161399 | 1 | 1 |
| 7 | 0x11613a6 | 0x11613b2 | 2 | 2 |
| 8 | 0x1161401 | 0x1161404 | 1 | 0 |
| 9 | 0x11613b4 | 0x11613c5 | 1 | 2 |
| 10 | 0x11613c7 | 0x11613d2 | 1 | 2 |
| 11 | 0x11613d4 | 0x11613e5 | 1 | 1 |
| 12 | 0x11613e7 | 0x11613f1 | 2 | 1 |
| 13 | 0x11613f4 | 0x1161400 | 2 | 0 |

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
| call_arg | callee: (ram, 0x1162f74, 8) |
| call_arg | callee: (ram, 0x115b447, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000005e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000006e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000009a, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __stbuf["__stbuf"]
    _fwprintf_caller["_fwprintf"]
    _fwprintf_caller --> __stbuf
    _fprintf_caller["_fprintf"]
    _fprintf_caller --> __stbuf
    __isatty_callee["__isatty"]
    __stbuf -->|"call"| __isatty_callee
    _malloc_callee["_malloc"]
    __stbuf -->|"call"| _malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fwprintf` | `—` | `0x12aa773` |
| `_fprintf` | `—` | `0x115cd35` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__isatty` | `—` | `0x1162f74` | `0x1161385` | No | No |  |
| `_malloc` | `—` | `0x115b447` | `0x11613c8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115cd3d` | _fprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa77b` | _fwprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
