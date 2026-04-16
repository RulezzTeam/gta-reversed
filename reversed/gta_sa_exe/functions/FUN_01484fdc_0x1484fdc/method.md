# Function: `FUN_01484fdc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1484fdc` |
| **Signature** | `undefined FUN_01484fdc(void)` |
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
    BB0["Block 0\n0x1484fdc\n0x1484fea"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1484fdc | 0x1484fea | 0 | 0 |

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
| call_arg | callee: (ram, 0x10011048, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01484fdc["FUN_01484fdc"]
    FUN_0148b11c_caller["FUN_0148b11c"]
    FUN_0148b11c_caller --> FUN_01484fdc
    FUN_01484acc_caller["FUN_01484acc"]
    FUN_01484acc_caller --> FUN_01484fdc
    FUN_01488b7c_caller["FUN_01488b7c"]
    FUN_01488b7c_caller --> FUN_01484fdc
    FUN_0148542c_caller["FUN_0148542c"]
    FUN_0148542c_caller --> FUN_01484fdc
    None_callee[""]
    FUN_01484fdc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148b11c` | `—` | `0x148b11c` |
| `FUN_01484acc` | `—` | `0x1484acc` |
| `FUN_01488b7c` | `—` | `0x1488b7c` |
| `FUN_0148542c` | `—` | `0x148542c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011048, 4)` | `—` | `(ram, 0x10011048, 4)` | `0x1484fe3` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1484d46` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14854b7` | FUN_0148542c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488bf1` | FUN_01488b7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488c03` | FUN_01488b7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b396` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
