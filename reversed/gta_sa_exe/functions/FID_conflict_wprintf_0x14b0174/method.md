# Function: `FID_conflict:_wprintf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b0174` |
| **Signature** | `int FID_conflict:_wprintf(char * _Format, ...)` |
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
 _printf
 _wprintf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Format | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14b0174\n0x14b01a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b0174 | 0x14b01a4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Flag` | local | 1 |
| `_Format` | param | 1 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Format | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b15f8, 8) |
| call_arg | callee: (ram, 0x14b174a, 8) |
| call_arg | callee: (ram, 0x14b1680, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FID_conflict__wprintf["FID_conflict:_wprintf"]
    FUN_014a1ccc_caller["FUN_014a1ccc"]
    FUN_014a1ccc_caller --> FID_conflict__wprintf
    FUN_014a1e8c_caller["FUN_014a1e8c"]
    FUN_014a1e8c_caller --> FID_conflict__wprintf
    __stbuf_callee["__stbuf"]
    FID_conflict__wprintf -->|"call"| __stbuf_callee
    FUN_014b174a_callee["FUN_014b174a"]
    FID_conflict__wprintf -->|"call"| FUN_014b174a_callee
    __ftbuf_callee["__ftbuf"]
    FID_conflict__wprintf -->|"call"| __ftbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a1ccc` | `—` | `0x14a1ccc` |
| `FUN_014a1e8c` | `—` | `0x14a1e8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stbuf` | `—` | `0x14b15f8` | `0x14b017d` | No | No |  |
| `FUN_014b174a` | `—` | `0x14b174a` | `0x14b018e` | No | No |  |
| `__ftbuf` | `—` | `0x14b1680` | `0x14b0197` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a1d0a` | FUN_014a1ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a1d88` | FUN_014a1ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a1db7` | FUN_014a1ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a1de6` | FUN_014a1ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a1ef2` | FUN_014a1e8c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a1f26` | FUN_014a1e8c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a1f52` | FUN_014a1e8c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a1f66` | FUN_014a1e8c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a1f86` | FUN_014a1e8c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a1fa8` | FUN_014a1e8c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a1fd4` | FUN_014a1e8c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a2000` | FUN_014a1e8c | — | UNCONDITIONAL_CALL | Yes | Yes |
