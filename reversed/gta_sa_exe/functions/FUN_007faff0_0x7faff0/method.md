# Function: `FUN_007faff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7faff0` |
| **Signature** | `undefined FUN_007faff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7faff0\n0x7fb013"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7faff0 | 0x7fb013 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007faff0["FUN_007faff0"]
    FUN_007ff270_caller["FUN_007ff270"]
    FUN_007ff270_caller --> FUN_007faff0
    FUN_008001e0_caller["FUN_008001e0"]
    FUN_008001e0_caller --> FUN_007faff0
    FUN_006fe180_caller["FUN_006fe180"]
    FUN_006fe180_caller --> FUN_007faff0
    None_callee[""]
    FUN_007faff0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ff270` | `—` | `0x7ff270` |
| `FUN_008001e0` | `—` | `0x8001e0` |
| `FUN_006fe180` | `—` | `0x6fe180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fafff` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fe1a0` | FUN_006fe180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff424` | FUN_007ff270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800731` | FUN_008001e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd656` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd68b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdbf0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdc2c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdc44` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007faff0 | — | READ | Yes | Yes |
