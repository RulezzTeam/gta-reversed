# Function: `FUN_0145d07c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145d07c` |
| **Signature** | `undefined FUN_0145d07c(void)` |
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
    BB0["Block 0\n0x145d07c\n0x145d0a6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145d07c | 0x145d0a6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145d10c, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145d07c["FUN_0145d07c"]
    FUN_0145ca5c_caller["FUN_0145ca5c"]
    FUN_0145ca5c_caller --> FUN_0145d07c
    FUN_0145e14c_caller["FUN_0145e14c"]
    FUN_0145e14c_caller --> FUN_0145d07c
    FUN_0145dbbc_caller["FUN_0145dbbc"]
    FUN_0145dbbc_caller --> FUN_0145d07c
    FUN_0145dd0c_caller["FUN_0145dd0c"]
    FUN_0145dd0c_caller --> FUN_0145d07c
    FUN_0145e26c_caller["FUN_0145e26c"]
    FUN_0145e26c_caller --> FUN_0145d07c
    FUN_0145df1c_caller["FUN_0145df1c"]
    FUN_0145df1c_caller --> FUN_0145d07c
    FUN_0145d4cc_caller["FUN_0145d4cc"]
    FUN_0145d4cc_caller --> FUN_0145d07c
    FUN_0145d10c_callee["FUN_0145d10c"]
    FUN_0145d07c -->|"call"| FUN_0145d10c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145ca5c` | `—` | `0x145ca5c` |
| `FUN_0145e14c` | `—` | `0x145e14c` |
| `FUN_0145dbbc` | `—` | `0x145dbbc` |
| `FUN_0145dd0c` | `—` | `0x145dd0c` |
| `FUN_0145e26c` | `—` | `0x145e26c` |
| `FUN_0145df1c` | `—` | `0x145df1c` |
| `FUN_0145d4cc` | `—` | `0x145d4cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145d10c` | `—` | `0x145d10c` | `0x145d094` | No | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145cac0` | FUN_0145ca5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d4eb` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d520` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dbff` | FUN_0145dbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dc12` | FUN_0145dbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dc31` | FUN_0145dbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dcae` | FUN_0145dbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dd4e` | FUN_0145dd0c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145df5a` | FUN_0145df1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145df72` | FUN_0145df1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145df9d` | FUN_0145df1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dfb6` | FUN_0145df1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dfec` | FUN_0145df1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e005` | FUN_0145df1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e189` | FUN_0145e14c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e1ab` | FUN_0145e14c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e1c4` | FUN_0145e14c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e1ec` | FUN_0145e14c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e2f1` | FUN_0145e26c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e32b` | FUN_0145e26c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e357` | FUN_0145e26c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e3d3` | FUN_0145e26c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e3fc` | FUN_0145e26c | — | UNCONDITIONAL_CALL | Yes | Yes |
