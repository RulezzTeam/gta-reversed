# Function: `_malloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148eb36` |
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
    BB0["Block 0\n0x148eb36\n0x148eb47"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148eb36 | 0x148eb47 | 0 | 0 |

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
| call_arg | callee: (ram, 0x148eb0a, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _malloc["_malloc"]
    __setenvp_caller["__setenvp"]
    __setenvp_caller --> _malloc
    FUN_0148c4ac_caller["FUN_0148c4ac"]
    FUN_0148c4ac_caller --> _malloc
    __alloc_osfhnd_caller["__alloc_osfhnd"]
    __alloc_osfhnd_caller --> _malloc
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> _malloc
    _realloc_caller["_realloc"]
    _realloc_caller --> _malloc
    exception_caller["exception"]
    exception_caller --> _malloc
    __getbuf_caller["__getbuf"]
    __getbuf_caller --> _malloc
    operator_new_caller["operator_new"]
    operator_new_caller --> _malloc
    __setargv_caller["__setargv"]
    __setargv_caller --> _malloc
    __getstream_caller["__getstream"]
    __getstream_caller --> _malloc
    FUN_014889bc_caller["FUN_014889bc"]
    FUN_014889bc_caller --> _malloc
    ___crtGetEnvironmentStringsA_caller["___crtGetEnvironmentStringsA"]
    ___crtGetEnvironmentStringsA_caller --> _malloc
    __ioinit_caller["__ioinit"]
    __ioinit_caller --> _malloc
    exception_caller["exception"]
    exception_caller --> _malloc
    __nh_malloc_callee["__nh_malloc"]
    _malloc -->|"call"| __nh_malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__setenvp` | `—` | `0x14914e9` |
| `FUN_0148c4ac` | `—` | `0x148c4ac` |
| `__alloc_osfhnd` | `—` | `0x1492e61` |
| `___crtLCMapStringA` | `—` | `0x14936f3` |
| `_realloc` | `—` | `0x148ebbd` |
| `exception` | `exception` | `0x148f8ec` |
| `__getbuf` | `—` | `0x149313c` |
| `operator_new` | `—` | `0x148dbbe` |
| `__setargv` | `—` | `0x149171c` |
| `__getstream` | `—` | `0x14924a9` |
| `FUN_014889bc` | `—` | `0x14889bc` |
| `___crtGetEnvironmentStringsA` | `—` | `0x14917be` |
| `__ioinit` | `—` | `0x149131b` |
| `exception` | `exception` | `0x148f929` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__nh_malloc` | `—` | `0x148eb0a` | `0x148eb40` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14889c3` | FUN_014889bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148dbd6` | operator_new | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ebcc` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148f903` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148f94b` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148c572` | FUN_0148c4ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14924e2` | __getstream | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493147` | __getbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1492eba` | __alloc_osfhnd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491323` | __ioinit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14913b6` | __ioinit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491527` | __setenvp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491557` | __setenvp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491781` | __setargv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x149184d` | ___crtGetEnvironmentStringsA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14918b5` | ___crtGetEnvironmentStringsA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x149380d` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14938db` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493a07` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x10014a38` | — | _malloc | — | READ | Yes | Yes |
