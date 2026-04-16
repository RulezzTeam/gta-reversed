# Function: `FUN_01486e0c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1486e0c` |
| **Signature** | `undefined FUN_01486e0c(void)` |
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
    BB0["Block 0\n0x1486e0c\n0x1486e1e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1486e0c | 0x1486e1e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1486ebc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01486e0c["FUN_01486e0c"]
    FUN_014880ec_caller["FUN_014880ec"]
    FUN_014880ec_caller --> FUN_01486e0c
    FUN_0148831c_caller["FUN_0148831c"]
    FUN_0148831c_caller --> FUN_01486e0c
    FUN_014881ec_caller["FUN_014881ec"]
    FUN_014881ec_caller --> FUN_01486e0c
    FUN_01486fbc_caller["FUN_01486fbc"]
    FUN_01486fbc_caller --> FUN_01486e0c
    FUN_0148880c_caller["FUN_0148880c"]
    FUN_0148880c_caller --> FUN_01486e0c
    FUN_014865ac_caller["FUN_014865ac"]
    FUN_014865ac_caller --> FUN_01486e0c
    Close_callee["Close"]
    FUN_01486e0c -->|"call"| Close_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014880ec` | `—` | `0x14880ec` |
| `FUN_0148831c` | `—` | `0x148831c` |
| `FUN_014881ec` | `—` | `0x14881ec` |
| `FUN_01486fbc` | `—` | `0x1486fbc` |
| `FUN_0148880c` | `—` | `0x148880c` |
| `FUN_014865ac` | `—` | `0x14865ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Close` | `ATL::CRegKey` | `0x1486ebc` | `0x1486e16` | No | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148661e` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14866ea` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14866f9` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486770` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148679c` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14867b0` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14867c4` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486883` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14868ff` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148690e` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486928` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14869a6` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14869c7` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14869d7` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486a30` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486ac8` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486cb4` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486d1f` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486d2c` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486da7` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487002` | FUN_01486fbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487062` | FUN_01486fbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487098` | FUN_01486fbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14881d1` | FUN_014880ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148823e` | FUN_014881ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488790` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148879b` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148886e` | FUN_0148880c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148889d` | FUN_0148880c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14888b0` | FUN_0148880c | — | UNCONDITIONAL_CALL | Yes | Yes |
