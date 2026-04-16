# Function: `_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1469d14` |
| **Signature** | `void _free(void * _Memory)` |
| **Return Type** | `void` |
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
 _free

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Memory | void * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1469d14\n0x1469d1b"]
    BB1["Block 1\n0x1469d1d\n0x1469d44"]
    BB2["Block 2\n0x1469d4a\n0x1469d4b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1469d14 | 0x1469d1b | 0 | 2 |
| 1 | 0x1469d1d | 0x1469d44 | 1 | 1 |
| 2 | 0x1469d4a | 0x1469d4b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Memory | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x3d0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _free["_free"]
    _exception_caller["~exception"]
    _exception_caller --> _free
    ___wtomb_environ_caller["___wtomb_environ"]
    ___wtomb_environ_caller --> _free
    _fclose_caller["_fclose"]
    _fclose_caller --> _free
    __tzset_caller["__tzset"]
    __tzset_caller --> _free
    ___crtCompareStringA_caller["___crtCompareStringA"]
    ___crtCompareStringA_caller --> _free
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> _free
    _realloc_caller["_realloc"]
    _realloc_caller --> _free
    FUN_014691a5_caller["FUN_014691a5"]
    FUN_014691a5_caller --> _free
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> _free
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> _free
    ___crtsetenv_caller["___crtsetenv"]
    ___crtsetenv_caller --> _free
    __strlwr_caller["__strlwr"]
    __strlwr_caller --> _free
    __freebuf_caller["__freebuf"]
    __freebuf_caller --> _free
    None_callee[""]
    _free --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~exception` | `exception` | `0x1469166` |
| `___wtomb_environ` | `—` | `0x1471068` |
| `_fclose` | `—` | `0x1467fdc` |
| `__tzset` | `—` | `0x146f067` |
| `___crtCompareStringA` | `—` | `0x14713cc` |
| `___crtLCMapStringA` | `—` | `0x146b15b` |
| `_realloc` | `—` | `0x146e396` |
| `FUN_014691a5` | `—` | `0x14691a5` |
| `___convertcp` | `—` | `0x146ebdd` |
| `___crtGetStringTypeA` | `—` | `0x146eda6` |
| `___crtsetenv` | `—` | `0x14717fe` |
| `__strlwr` | `—` | `0x146865a` |
| `__freebuf` | `—` | `0x146ad48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3d0, 4)` | `—` | `(const, 0x3d0, 4)` | `0x1469d44` | Yes | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146b398` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146b3a6` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146b4dc` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146b506` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ed6b` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ed8c` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146eede` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ef4f` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146801f` | _fclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14680d2` | _free | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x1468743` | __strlwr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ad5b` | __freebuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146e3ba` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f0cf` | __tzset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f1ca` | __tzset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14710d1` | ___wtomb_environ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14710ed` | ___wtomb_environ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471674` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471683` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14716fe` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x147172e` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471736` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14718d7` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14719a4` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14719b2` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14719c3` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1469175` | exception::~exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14691b3` | FUN_014691a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
