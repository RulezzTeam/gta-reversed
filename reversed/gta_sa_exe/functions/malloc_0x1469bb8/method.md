# Function: `_malloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1469bb8` |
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
    BB0["Block 0\n0x1469bb8\n0x1469bc9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1469bb8 | 0x1469bc9 | 0 | 0 |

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
| call_arg | callee: (ram, 0x1469b8c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _malloc["_malloc"]
    copy_environ_caller["copy_environ"]
    copy_environ_caller --> _malloc
    FUN_014646ac_caller["FUN_014646ac"]
    FUN_014646ac_caller --> _malloc
    __strdup_caller["__strdup"]
    __strdup_caller --> _malloc
    ___wtomb_environ_caller["___wtomb_environ"]
    ___wtomb_environ_caller --> _malloc
    __tzset_caller["__tzset"]
    __tzset_caller --> _malloc
    operator_new_caller["operator_new"]
    operator_new_caller --> _malloc
    __getbuf_caller["__getbuf"]
    __getbuf_caller --> _malloc
    exception_caller["exception"]
    exception_caller --> _malloc
    ___crtCompareStringA_caller["___crtCompareStringA"]
    ___crtCompareStringA_caller --> _malloc
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> _malloc
    __getstream_caller["__getstream"]
    __getstream_caller --> _malloc
    __alloc_osfhnd_caller["__alloc_osfhnd"]
    __alloc_osfhnd_caller --> _malloc
    __setargv_caller["__setargv"]
    __setargv_caller --> _malloc
    exception_caller["exception"]
    exception_caller --> _malloc
    _realloc_caller["_realloc"]
    _realloc_caller --> _malloc
    __stbuf_caller["__stbuf"]
    __stbuf_caller --> _malloc
    ___crtsetenv_caller["___crtsetenv"]
    ___crtsetenv_caller --> _malloc
    __nh_malloc_callee["__nh_malloc"]
    _malloc -->|"call"| __nh_malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `copy_environ` | `—` | `0x147179d` |
| `FUN_014646ac` | `—` | `0x14646ac` |
| `__strdup` | `—` | `0x14719d3` |
| `___wtomb_environ` | `—` | `0x1471068` |
| `__tzset` | `—` | `0x146f067` |
| `operator_new` | `—` | `0x1467b7c` |
| `__getbuf` | `—` | `0x146e530` |
| `exception` | `exception` | `0x14690df` |
| `___crtCompareStringA` | `—` | `0x14713cc` |
| `___crtLCMapStringA` | `—` | `0x146b15b` |
| `__getstream` | `—` | `0x146af9f` |
| `__alloc_osfhnd` | `—` | `0x146e700` |
| `__setargv` | `—` | `0x146cb64` |
| `exception` | `exception` | `0x146911c` |
| `_realloc` | `—` | `0x146e396` |
| `__stbuf` | `—` | `0x146ad73` |
| `___crtsetenv` | `—` | `0x14717fe` |
| `__strlwr` | `—` | `0x146865a` |
| `__ioinit` | `—` | `0x146b595` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__nh_malloc` | `—` | `0x1469b8c` | `0x1469bc2` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146b275` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146b343` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146b46f` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464776` | FUN_014646ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467b94` | operator_new | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14686f7` | __strlwr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14690f6` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146913e` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146adbe` | __stbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146afd8` | __getstream | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146e3a5` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146e53b` | __getbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146e759` | __alloc_osfhnd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f0dd` | __tzset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x147109a` | ___wtomb_environ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x147159b` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x147162e` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471887` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14718a2` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471965` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14717c3` | copy_environ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14719e4` | __strdup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146b59d` | __ioinit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146b630` | __ioinit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146cbc9` | __setargv | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x42785c` | — | _malloc | — | READ | Yes | Yes |
