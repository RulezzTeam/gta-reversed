# Function: `FUN_0148a62c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a62c` |
| **Signature** | `undefined FUN_0148a62c(void)` |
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
    BB0["Block 0\n0x148a62c\n0x148a63a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a62c | 0x148a63a | 0 | 0 |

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
| call_arg | callee: (ram, 0x10011094, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148a62c["FUN_0148a62c"]
    FUN_0148a60c_caller["FUN_0148a60c"]
    FUN_0148a60c_caller --> FUN_0148a62c
    FUN_0148afac_caller["FUN_0148afac"]
    FUN_0148afac_caller --> FUN_0148a62c
    None_callee[""]
    FUN_0148a62c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148a60c` | `—` | `0x148a60c` |
| `FUN_0148afac` | `—` | `0x148afac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011094, 4)` | `—` | `(ram, 0x10011094, 4)` | `0x148a633` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148a617` | FUN_0148a60c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148afba` | FUN_0148afac | — | UNCONDITIONAL_CALL | Yes | Yes |
