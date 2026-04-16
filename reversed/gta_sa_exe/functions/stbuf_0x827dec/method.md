# Function: `__stbuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x827dec` |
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
    BB0["Block 0\n0x827dec\n0x827dfc"]
    BB1["Block 1\n0x827e70\n0x827e73"]
    BB2["Block 2\n0x827dfe\n0x827e04"]
    BB3["Block 3\n0x827e0a\n0x827e10"]
    BB4["Block 4\n0x827e70\n0x827e73"]
    BB5["Block 5\n0x827e12\n0x827e14"]
    BB6["Block 6\n0x827e06\n0x827e08"]
    BB7["Block 7\n0x827e15\n0x827e21"]
    BB8["Block 8\n0x827e70\n0x827e73"]
    BB9["Block 9\n0x827e23\n0x827e34"]
    BB10["Block 10\n0x827e36\n0x827e41"]
    BB11["Block 11\n0x827e43\n0x827e54"]
    BB12["Block 12\n0x827e56\n0x827e60"]
    BB13["Block 13\n0x827e63\n0x827e6f"]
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
| 0 | 0x827dec | 0x827dfc | 0 | 2 |
| 1 | 0x827e70 | 0x827e73 | 1 | 0 |
| 2 | 0x827dfe | 0x827e04 | 1 | 2 |
| 3 | 0x827e0a | 0x827e10 | 1 | 2 |
| 4 | 0x827e70 | 0x827e73 | 1 | 0 |
| 5 | 0x827e12 | 0x827e14 | 1 | 1 |
| 6 | 0x827e06 | 0x827e08 | 1 | 1 |
| 7 | 0x827e15 | 0x827e21 | 2 | 2 |
| 8 | 0x827e70 | 0x827e73 | 1 | 0 |
| 9 | 0x827e23 | 0x827e34 | 1 | 2 |
| 10 | 0x827e36 | 0x827e41 | 1 | 2 |
| 11 | 0x827e43 | 0x827e54 | 1 | 1 |
| 12 | 0x827e56 | 0x827e60 | 2 | 1 |
| 13 | 0x827e63 | 0x827e6f | 2 | 0 |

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
| call_arg | callee: (ram, 0x8334b2, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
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
    _fwprintf_caller["_fwprintf"]
    _fwprintf_caller --> __stbuf
    __isatty_callee["__isatty"]
    __stbuf -->|"call"| __isatty_callee
    _malloc_callee["_malloc"]
    __stbuf -->|"call"| _malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:_wprintf` | `—` | `0x821982` |
| `_fwprintf` | `—` | `0x823a30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__isatty` | `—` | `0x8334b2` | `0x827df4` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x827e37` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8219a2` | FID_conflict:_wprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823a4e` | _fwprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8262df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
