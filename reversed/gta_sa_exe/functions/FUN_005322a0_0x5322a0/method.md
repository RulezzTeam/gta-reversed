# Function: `FUN_005322a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5322a0` |
| **Signature** | `undefined FUN_005322a0(void)` |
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
    BB0["Block 0\n0x5322a0\n0x5322c6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5322a0 | 0x5322c6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000020, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005322a0["FUN_005322a0"]
    FUN_007315a0_caller["FUN_007315a0"]
    FUN_007315a0_caller --> FUN_005322a0
    FUN_005b8ad0_caller["FUN_005b8ad0"]
    FUN_005b8ad0_caller --> FUN_005322a0
    FUN_004d5a20_caller["FUN_004d5a20"]
    FUN_004d5a20_caller --> FUN_005322a0
    operator_new_callee["operator_new"]
    FUN_005322a0 -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007315a0` | `—` | `0x7315a0` |
| `FUN_005b8ad0` | `—` | `0x5b8ad0` |
| `FUN_004d5a20` | `—` | `0x4d5a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x5322b5` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b8de6` | FUN_005b8ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5a80` | FUN_004d5a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7315e1` | FUN_007315a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
