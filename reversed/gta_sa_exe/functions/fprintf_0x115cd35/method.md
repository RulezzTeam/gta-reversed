# Function: `_fprintf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115cd35` |
| **Signature** | `int _fprintf(FILE * _File, char * _Format, ...)` |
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
 _fprintf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _File | FILE * | stack[4] |
| 1 | _Format | char * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x115cd35\n0x115cd66"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115cd35 | 0x115cd66 | 0 | 0 |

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
| parameter | _Format | char * |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x116137d, 8) |
| call_arg | callee: (ram, 0x115de75, 8) |
| call_arg | callee: (ram, 0x1161405, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _fprintf["_fprintf"]
    __assert_caller["__assert"]
    __assert_caller --> _fprintf
    FUN_012a63e0_caller["FUN_012a63e0"]
    FUN_012a63e0_caller --> _fprintf
    FUN_01168fb0_caller["FUN_01168fb0"]
    FUN_01168fb0_caller --> _fprintf
    FUN_00cc3450_caller["FUN_00cc3450"]
    FUN_00cc3450_caller --> _fprintf
    __stbuf_callee["__stbuf"]
    _fprintf -->|"call"| __stbuf_callee
    __output_callee["__output"]
    _fprintf -->|"call"| __output_callee
    __ftbuf_callee["__ftbuf"]
    _fprintf -->|"call"| __ftbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__assert` | `—` | `0x12aa950` |
| `FUN_012a63e0` | `—` | `0x12a63e0` |
| `FUN_01168fb0` | `—` | `0x1168fb0` |
| `FUN_00cc3450` | `—` | `0xcc3450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stbuf` | `—` | `0x116137d` | `0x115cd3d` | No | No |  |
| `__output` | `—` | `0x115de75` | `0x115cd4e` | No | No |  |
| `__ftbuf` | `—` | `0x1161405` | `0x115cd59` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc34c8` | FUN_00cc3450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169108` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11691cf` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116921d` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11692c9` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aad12` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6691` | FUN_012a63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a66ac` | FUN_012a63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
