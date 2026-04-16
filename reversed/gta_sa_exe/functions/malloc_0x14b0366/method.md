# Function: `_malloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b0366` |
| **Signature** | `void * _malloc(size_t _Size)` |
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
 _malloc

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Size | typedef size_t uint | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14b0366\n0x14b0377"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b0366 | 0x14b0377 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | param | 1 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Size | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b033a, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _malloc["_malloc"]
    __getbuf_caller["__getbuf"]
    __getbuf_caller --> _malloc
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> _malloc
    FUN_014a206c_caller["FUN_014a206c"]
    FUN_014a206c_caller --> _malloc
    __stbuf_caller["__stbuf"]
    __stbuf_caller --> _malloc
    exception_caller["exception"]
    exception_caller --> _malloc
    __setargv_caller["__setargv"]
    __setargv_caller --> _malloc
    __nh_malloc_callee["__nh_malloc"]
    _malloc -->|"call"| __nh_malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__getbuf` | `—` | `0x14b4d1a` |
| `___crtLCMapStringA` | `—` | `0x14b4664` |
| `FUN_014a206c` | `—` | `0x14a206c` |
| `__stbuf` | `—` | `0x14b15f8` |
| `exception` | `exception` | `0x14b0f24` |
| `__setargv` | `—` | `0x14b333d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__nh_malloc` | `—` | `0x14b033a` | `0x14b0370` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b4d25` | __getbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a20d6` | FUN_014a206c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b1643` | __stbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b0f46` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b477e` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b484c` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b4978` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b33a2` | __setargv | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x41c6a0` | — | _malloc | — | READ | Yes | Yes |
