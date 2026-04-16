# Function: `FUN_0145d83c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145d83c` |
| **Signature** | `undefined FUN_0145d83c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145d83c\n0x145d86c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145d83c | 0x145d86c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_MaxCount` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x14680d7, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145d83c["FUN_0145d83c"]
    FUN_0145de4c_caller["FUN_0145de4c"]
    FUN_0145de4c_caller --> FUN_0145d83c
    FUN_0145e14c_caller["FUN_0145e14c"]
    FUN_0145e14c_caller --> FUN_0145d83c
    FUN_0145d8fc_caller["FUN_0145d8fc"]
    FUN_0145d8fc_caller --> FUN_0145d83c
    FUN_0145df1c_caller["FUN_0145df1c"]
    FUN_0145df1c_caller --> FUN_0145d83c
    FUN_0145d4cc_caller["FUN_0145d4cc"]
    FUN_0145d4cc_caller --> FUN_0145d83c
    _strlen_callee["_strlen"]
    FUN_0145d83c -->|"call"| _strlen_callee
    __strnicmp_callee["__strnicmp"]
    FUN_0145d83c -->|"call"| __strnicmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145de4c` | `—` | `0x145de4c` |
| `FUN_0145e14c` | `—` | `0x145e14c` |
| `FUN_0145d8fc` | `—` | `0x145d8fc` |
| `FUN_0145df1c` | `—` | `0x145df1c` |
| `FUN_0145d4cc` | `—` | `0x145d4cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x1467d0c` | `0x145d847` | No | No |  |
| `__strnicmp` | `—` | `0x14680d7` | `0x145d858` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145d558` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d581` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d5ba` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d5d6` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d625` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d643` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d6aa` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d6d5` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d950` | FUN_0145d8fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d9a2` | FUN_0145d8fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145de62` | FUN_0145de4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145de8e` | FUN_0145de4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145deba` | FUN_0145de4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145df80` | FUN_0145df1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e197` | FUN_0145e14c | — | UNCONDITIONAL_CALL | Yes | Yes |
