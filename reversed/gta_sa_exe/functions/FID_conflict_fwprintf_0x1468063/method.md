# Function: `FID_conflict:_fwprintf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1468063` |
| **Signature** | `int FID_conflict:_fwprintf(FILE * _File, wchar_t * _Format, ...)` |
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
Library Function - Multiple Matches With Different Base Names
 _fprintf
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
    BB0["Block 0\n0x1468063\n0x1468094"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1468063 | 0x1468094 | 0 | 0 |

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
| call_arg | callee: (ram, 0x146ad73, 8) |
| call_arg | callee: (ram, 0x146a49b, 8) |
| call_arg | callee: (ram, 0x146adfb, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FID_conflict__fwprintf["FID_conflict:_fwprintf"]
    FUN_014579cc_caller["FUN_014579cc"]
    FUN_014579cc_caller --> FID_conflict__fwprintf
    __stbuf_callee["__stbuf"]
    FID_conflict__fwprintf -->|"call"| __stbuf_callee
    FUN_0146a49b_callee["FUN_0146a49b"]
    FID_conflict__fwprintf -->|"call"| FUN_0146a49b_callee
    __ftbuf_callee["__ftbuf"]
    FID_conflict__fwprintf -->|"call"| __ftbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014579cc` | `—` | `0x14579cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stbuf` | `—` | `0x146ad73` | `0x146806b` | No | No |  |
| `FUN_0146a49b` | `—` | `0x146a49b` | `0x146807c` | No | No |  |
| `__ftbuf` | `—` | `0x146adfb` | `0x1468087` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1457ab6` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457b97` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
