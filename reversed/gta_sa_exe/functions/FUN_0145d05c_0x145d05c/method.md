# Function: `FUN_0145d05c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145d05c` |
| **Signature** | `undefined FUN_0145d05c(void)` |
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
    BB0["Block 0\n0x145d05c\n0x145d074"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145d05c | 0x145d074 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145d25c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145d05c["FUN_0145d05c"]
    FUN_0145cbcc_caller["FUN_0145cbcc"]
    FUN_0145cbcc_caller --> FUN_0145d05c
    FUN_0145cadc_caller["FUN_0145cadc"]
    FUN_0145cadc_caller --> FUN_0145d05c
    FUN_0145d25c_callee["FUN_0145d25c"]
    FUN_0145d05c -->|"call"| FUN_0145d25c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145cbcc` | `—` | `0x145cbcc` |
| `FUN_0145cadc` | `—` | `0x145cadc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145d25c` | `—` | `0x145d25c` | `0x145d069` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145cb29` | FUN_0145cadc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145ccec` | FUN_0145cbcc | — | UNCONDITIONAL_CALL | Yes | Yes |
