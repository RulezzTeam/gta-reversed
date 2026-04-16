# Function: `FUN_01486e7c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1486e7c` |
| **Signature** | `undefined FUN_01486e7c(void)` |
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
    BB0["Block 0\n0x1486e7c\n0x1486e96"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1486e7c | 0x1486e96 | 0 | 0 |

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
| call_arg | callee: (ram, 0x10011000, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01486e7c["FUN_01486e7c"]
    FUN_0148831c_caller["FUN_0148831c"]
    FUN_0148831c_caller --> FUN_01486e7c
    FUN_01486fbc_caller["FUN_01486fbc"]
    FUN_01486fbc_caller --> FUN_01486e7c
    FUN_0148880c_caller["FUN_0148880c"]
    FUN_0148880c_caller --> FUN_01486e7c
    FUN_014865ac_caller["FUN_014865ac"]
    FUN_014865ac_caller --> FUN_01486e7c
    None_callee[""]
    FUN_01486e7c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148831c` | `—` | `0x148831c` |
| `FUN_01486fbc` | `—` | `0x1486fbc` |
| `FUN_0148880c` | `—` | `0x148880c` |
| `FUN_014865ac` | `—` | `0x14865ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011000, 4)` | `—` | `(ram, 0x10011000, 4)` | `0x1486e8d` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1486cf1` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148708a` | FUN_01486fbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14886bc` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488785` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488880` | FUN_0148880c | — | UNCONDITIONAL_CALL | Yes | Yes |
