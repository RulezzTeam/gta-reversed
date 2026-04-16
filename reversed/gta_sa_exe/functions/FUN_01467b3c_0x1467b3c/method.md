# Function: `FUN_01467b3c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1467b3c` |
| **Signature** | `undefined FUN_01467b3c(void)` |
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
    BB0["Block 0\n0x1467b3c\n0x1467b58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1467b3c | 0x1467b58 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145fe9c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01467b3c["FUN_01467b3c"]
    FUN_014589ac_caller["FUN_014589ac"]
    FUN_014589ac_caller --> FUN_01467b3c
    FUN_01458aac_caller["FUN_01458aac"]
    FUN_01458aac_caller --> FUN_01467b3c
    FUN_0145c74c_caller["FUN_0145c74c"]
    FUN_0145c74c_caller --> FUN_01467b3c
    FUN_0145ca5c_caller["FUN_0145ca5c"]
    FUN_0145ca5c_caller --> FUN_01467b3c
    FUN_01467afc_caller["FUN_01467afc"]
    FUN_01467afc_caller --> FUN_01467b3c
    FUN_0145a6dc_caller["FUN_0145a6dc"]
    FUN_0145a6dc_caller --> FUN_01467b3c
    FUN_0147221c_caller["FUN_0147221c"]
    FUN_0147221c_caller --> FUN_01467b3c
    FUN_0145fcec_caller["FUN_0145fcec"]
    FUN_0145fcec_caller --> FUN_01467b3c
    FUN_01457f5c_caller["FUN_01457f5c"]
    FUN_01457f5c_caller --> FUN_01467b3c
    FUN_0145fa7c_caller["FUN_0145fa7c"]
    FUN_0145fa7c_caller --> FUN_01467b3c
    FUN_0145910c_caller["FUN_0145910c"]
    FUN_0145910c_caller --> FUN_01467b3c
    FUN_0145fe9c_callee["FUN_0145fe9c"]
    FUN_01467b3c -->|"call"| FUN_0145fe9c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014589ac` | `—` | `0x14589ac` |
| `FUN_01458aac` | `—` | `0x1458aac` |
| `FUN_0145c74c` | `—` | `0x145c74c` |
| `FUN_0145ca5c` | `—` | `0x145ca5c` |
| `FUN_01467afc` | `—` | `0x1467afc` |
| `FUN_0145a6dc` | `—` | `0x145a6dc` |
| `FUN_0147221c` | `—` | `0x147221c` |
| `FUN_0145fcec` | `—` | `0x145fcec` |
| `FUN_01457f5c` | `—` | `0x1457f5c` |
| `FUN_0145fa7c` | `—` | `0x145fa7c` |
| `FUN_0145910c` | `—` | `0x145910c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145fe9c` | `—` | `0x145fe9c` | `0x1467b4d` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1458a06` | FUN_014589ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458ad6` | FUN_01458aac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457fe7` | FUN_01457f5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14592a6` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a701` | FUN_0145a6dc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a739` | FUN_0145a6dc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145c90a` | FUN_0145c74c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145ca81` | FUN_0145ca5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145cab9` | FUN_0145ca5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467b14` | FUN_01467afc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472241` | FUN_0147221c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472279` | FUN_0147221c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fd11` | FUN_0145fcec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fd49` | FUN_0145fcec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fa99` | FUN_0145fa7c | — | UNCONDITIONAL_CALL | Yes | Yes |
