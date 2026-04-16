# Function: `_realloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146e396` |
| **Signature** | `void * _realloc(void * _Memory, size_t _NewSize)` |
| **Return Type** | `void *` |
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
 _realloc

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Memory | void * | stack[4] |
| 1 | _NewSize | typedef size_t uint | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x146e396\n0x146e39f"]
    BB1["Block 1\n0x146e3b0\n0x146e3b7"]
    BB2["Block 2\n0x146e4bd\n0x146e4c2"]
    BB3["Block 3\n0x146e4c4\n0x146e4c6"]
    BB4["Block 4\n0x146e4c8\n0x146e4c8"]
    BB5["Block 5\n0x146e4c9\n0x146e4db"]
    BB6["Block 6\n0x146e4f4\n0x146e4f7"]
    BB7["Block 7\n0x146e4dd\n0x146e4ef"]
    BB8["Block 8\n0x146e3b9\n0x146e3c0"]
    BB9["Block 9\n0x146e4f1\n0x146e4f1"]
    BB10["Block 10\n0x146e3a1\n0x146e3ab"]
    BB11["Block 11\n0x146e4f4\n0x146e4f7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB2
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146e396 | 0x146e39f | 0 | 2 |
| 1 | 0x146e3b0 | 0x146e3b7 | 1 | 2 |
| 2 | 0x146e4bd | 0x146e4c2 | 2 | 2 |
| 3 | 0x146e4c4 | 0x146e4c6 | 1 | 2 |
| 4 | 0x146e4c8 | 0x146e4c8 | 1 | 1 |
| 5 | 0x146e4c9 | 0x146e4db | 2 | 2 |
| 6 | 0x146e4f4 | 0x146e4f7 | 1 | 0 |
| 7 | 0x146e4dd | 0x146e4ef | 2 | 2 |
| 8 | 0x146e3b9 | 0x146e3c0 | 1 | 1 |
| 9 | 0x146e4f1 | 0x146e4f1 | 2 | 1 |
| 10 | 0x146e3a1 | 0x146e3ab | 1 | 1 |
| 11 | 0x146e4f4 | 0x146e4f7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | param | 1 |
| `_NewSize` | param | 5 |
| `iVar2` | local | 1 |
| `pvVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Memory | void * |
| parameter | _NewSize | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1469bb8, 8) |
| call_arg | callee: (ram, 0x1469d14, 8) |
| call_arg | callee: (const, 0xd9027a05, 4) |
| call_arg | callee: (ram, 0x146a201, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _realloc["_realloc"]
    __onexit_caller["__onexit"]
    __onexit_caller --> _realloc
    ___crtsetenv_caller["___crtsetenv"]
    ___crtsetenv_caller --> _realloc
    _malloc_callee["_malloc"]
    _realloc -->|"call"| _malloc_callee
    _free_callee["_free"]
    _realloc -->|"call"| _free_callee
    None_callee[""]
    _realloc --->|"indirect"| None_callee
    __callnewh_callee["__callnewh"]
    _realloc -->|"call"| __callnewh_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__onexit` | `—` | `0x146a23b` |
| `___crtsetenv` | `—` | `0x14717fe` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x1469bb8` | `0x146e3a5` | No | No |  |
| `_free` | `—` | `0x1469d14` | `0x146e3ba` | No | No |  |
| `(const, 0xd9027a05, 4)` | `—` | `(const, 0xd9027a05, 4)` | `0x146e4d3` | Yes | No |  |
| `__callnewh` | `—` | `0x146a201` | `0x146e4e7` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146a26f` | __onexit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146a284` | __onexit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471907` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471931` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
