# Function: `FUN_0145e58c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145e58c` |
| **Signature** | `undefined FUN_0145e58c(void)` |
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
    BB0["Block 0\n0x145e58c\n0x145e5c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145e58c | 0x145e5c4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 2 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146885c, 8) |
| global_write | addr: (unique, 0x10000038, 4) |
| global_write | addr: (unique, 0x1000003c, 4) |
| global_write | addr: (unique, 0x10000040, 4) |
| global_write | addr: (unique, 0x10000044, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145e58c["FUN_0145e58c"]
    FUN_0145e45c_caller["FUN_0145e45c"]
    FUN_0145e45c_caller --> FUN_0145e58c
    FUN_0145f1bc_caller["FUN_0145f1bc"]
    FUN_0145f1bc_caller --> FUN_0145e58c
    _vsprintf_callee["_vsprintf"]
    FUN_0145e58c -->|"call"| _vsprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145e45c` | `—` | `0x145e45c` |
| `FUN_0145f1bc` | `—` | `0x145f1bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_vsprintf` | `—` | `0x146885c` | `0x145e5a2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145e4cc` | FUN_0145e45c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f223` | FUN_0145f1bc | — | UNCONDITIONAL_CALL | Yes | Yes |
