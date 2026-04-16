# Function: `__stbuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b15f8` |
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
    BB0["Block 0\n0x14b15f8\n0x14b1608"]
    BB1["Block 1\n0x14b167c\n0x14b167f"]
    BB2["Block 2\n0x14b160a\n0x14b1610"]
    BB3["Block 3\n0x14b1616\n0x14b161c"]
    BB4["Block 4\n0x14b167c\n0x14b167f"]
    BB5["Block 5\n0x14b161e\n0x14b1620"]
    BB6["Block 6\n0x14b1612\n0x14b1614"]
    BB7["Block 7\n0x14b1621\n0x14b162d"]
    BB8["Block 8\n0x14b167c\n0x14b167f"]
    BB9["Block 9\n0x14b162f\n0x14b1640"]
    BB10["Block 10\n0x14b1642\n0x14b164d"]
    BB11["Block 11\n0x14b164f\n0x14b1660"]
    BB12["Block 12\n0x14b1662\n0x14b166c"]
    BB13["Block 13\n0x14b166f\n0x14b167b"]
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
| 0 | 0x14b15f8 | 0x14b1608 | 0 | 2 |
| 1 | 0x14b167c | 0x14b167f | 1 | 0 |
| 2 | 0x14b160a | 0x14b1610 | 1 | 2 |
| 3 | 0x14b1616 | 0x14b161c | 1 | 2 |
| 4 | 0x14b167c | 0x14b167f | 1 | 0 |
| 5 | 0x14b161e | 0x14b1620 | 1 | 1 |
| 6 | 0x14b1612 | 0x14b1614 | 1 | 1 |
| 7 | 0x14b1621 | 0x14b162d | 2 | 2 |
| 8 | 0x14b167c | 0x14b167f | 1 | 0 |
| 9 | 0x14b162f | 0x14b1640 | 1 | 2 |
| 10 | 0x14b1642 | 0x14b164d | 1 | 2 |
| 11 | 0x14b164f | 0x14b1660 | 1 | 1 |
| 12 | 0x14b1662 | 0x14b166c | 2 | 1 |
| 13 | 0x14b166f | 0x14b167b | 2 | 0 |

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
| call_arg | callee: (ram, 0x14b4320, 8) |
| call_arg | callee: (ram, 0x14b0366, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000005e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000006e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000009e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __stbuf["__stbuf"]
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
| `FID_conflict:_wprintf` | `—` | `0x14b0174` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__isatty` | `—` | `0x14b4320` | `0x14b1600` | No | No |  |
| `_malloc` | `—` | `0x14b0366` | `0x14b1643` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b017d` | FID_conflict:_wprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
