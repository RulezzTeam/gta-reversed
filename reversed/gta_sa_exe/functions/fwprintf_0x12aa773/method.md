# Function: `_fwprintf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aa773` |
| **Signature** | `int _fwprintf(FILE * _File, wchar_t * _Format, ...)` |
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
 _fwprintf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _File | FILE * | stack[4] |
| 1 | _Format | wchar_t * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x12aa773\n0x12aa7a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aa773 | 0x12aa7a4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `_Flag` | local | 1 |
| `_Format` | param | 1 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |
| parameter | _Format | wchar_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x116137d, 8) |
| call_arg | callee: (ram, 0x12ab790, 8) |
| call_arg | callee: (ram, 0x1161405, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _fwprintf["_fwprintf"]
    FUN_01168fb0_caller["FUN_01168fb0"]
    FUN_01168fb0_caller --> _fwprintf
    __stbuf_callee["__stbuf"]
    _fwprintf -->|"call"| __stbuf_callee
    __woutput_callee["__woutput"]
    _fwprintf -->|"call"| __woutput_callee
    __ftbuf_callee["__ftbuf"]
    _fwprintf -->|"call"| __ftbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168fb0` | `—` | `0x1168fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stbuf` | `—` | `0x116137d` | `0x12aa77b` | No | No |  |
| `__woutput` | `—` | `0x12ab790` | `0x12aa78c` | No | No |  |
| `__ftbuf` | `—` | `0x1161405` | `0x12aa797` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1169144` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116925b` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11692a7` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11692dc` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
