# Function: `FUN_0148771c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148771c` |
| **Signature** | `undefined FUN_0148771c(void)` |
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
    BB0["Block 0\n0x148771c\n0x148774e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148771c | 0x148774e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1001103c, 4) |
| call_arg | callee: (ram, 0x10011018, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148771c["FUN_0148771c"]
    FUN_014870ac_caller["FUN_014870ac"]
    FUN_014870ac_caller --> FUN_0148771c
    FUN_014881ec_caller["FUN_014881ec"]
    FUN_014881ec_caller --> FUN_0148771c
    None_callee[""]
    FUN_0148771c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148771c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014870ac` | `—` | `0x14870ac` |
| `FUN_014881ec` | `—` | `0x14881ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1001103c, 4)` | `—` | `(ram, 0x1001103c, 4)` | `0x1487727` | Yes | No |  |
| `(ram, 0x10011018, 4)` | `—` | `(ram, 0x10011018, 4)` | `0x1487745` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14871c8` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148822d` | FUN_014881ec | — | UNCONDITIONAL_CALL | Yes | Yes |
