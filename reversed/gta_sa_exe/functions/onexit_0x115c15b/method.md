# Function: `__onexit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115c15b` |
| **Signature** | `_onexit_t __onexit(_onexit_t _Func)` |
| **Return Type** | `typedef _onexit_t _onexit_t *` |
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
 __onexit

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Func | typedef _onexit_t _onexit_t * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x115c15b\n0x115c17e"]
    BB1["Block 1\n0x115c180\n0x115c187"]
    BB2["Block 2\n0x115c189\n0x115c189"]
    BB3["Block 3\n0x115c18b\n0x115c198"]
    BB4["Block 4\n0x115c19a\n0x115c1ad"]
    BB5["Block 5\n0x115c1b1\n0x115c1c8"]
    BB6["Block 6\n0x115c1ce\n0x115c1dc"]
    BB7["Block 7\n0x115c1af\n0x115c1b0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115c15b | 0x115c17e | 0 | 2 |
| 1 | 0x115c180 | 0x115c187 | 1 | 2 |
| 2 | 0x115c189 | 0x115c189 | 1 | 1 |
| 3 | 0x115c18b | 0x115c198 | 2 | 2 |
| 4 | 0x115c19a | 0x115c1ad | 1 | 2 |
| 5 | 0x115c1b1 | 0x115c1c8 | 2 | 1 |
| 6 | 0x115c1ce | 0x115c1dc | 2 | 0 |
| 7 | 0x115c1af | 0x115c1b0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Func` | param | 1 |
| `pvVar2` | local | 3 |
| `sVar1` | local | 1 |
| `sVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Func | typedef _onexit_t _onexit_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115fd4c, 8) |
| call_arg | callee: (ram, 0x115fbea, 8) |
| call_arg | callee: (ram, 0x115fbea, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (ram, 0x14256ac, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __onexit["__onexit"]
    _atexit_caller["_atexit"]
    _atexit_caller --> __onexit
    __msize_callee["__msize"]
    __onexit -->|"call"| __msize_callee
    _realloc_callee["_realloc"]
    __onexit -->|"call"| _realloc_callee
    _realloc_callee["_realloc"]
    __onexit -->|"call"| _realloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_atexit` | `—` | `0x115c1dd` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__msize` | `—` | `0x115fd4c` | `0x115c162` | No | No |  |
| `_realloc` | `—` | `0x115fbea` | `0x115c18f` | No | No |  |
| `_realloc` | `—` | `0x115fbea` | `0x115c1a4` | No | No |  |

## Global Variable Accesses

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_014256ac` | `0x14256ac` | .data | 48 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115c1e1` | _atexit | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 0 | 1 |
