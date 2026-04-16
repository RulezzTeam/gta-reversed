# Function: `FUN_014631ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14631ec` |
| **Signature** | `undefined FUN_014631ec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x14631ec\n0x14631f7"]
    BB1["Block 1\n0x1463202\n0x1463208"]
    BB2["Block 2\n0x1463215\n0x1463218"]
    BB3["Block 3\n0x14631f9\n0x1463213"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14631ec | 0x14631f7 | 0 | 1 |
| 1 | 0x1463202 | 0x1463208 | 2 | 2 |
| 2 | 0x1463215 | 0x1463218 | 1 | 0 |
| 3 | 0x14631f9 | 0x1463213 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014631ec["FUN_014631ec"]
    FUN_0146378c_caller["FUN_0146378c"]
    FUN_0146378c_caller --> FUN_014631ec
    FUN_0146372c_caller["FUN_0146372c"]
    FUN_0146372c_caller --> FUN_014631ec
    FUN_0146363c_caller["FUN_0146363c"]
    FUN_0146363c_caller --> FUN_014631ec
    FUN_0146359c_caller["FUN_0146359c"]
    FUN_0146359c_caller --> FUN_014631ec
    FUN_0146329c_caller["FUN_0146329c"]
    FUN_0146329c_caller --> FUN_014631ec
    FUN_014633bc_caller["FUN_014633bc"]
    FUN_014633bc_caller --> FUN_014631ec
    FUN_0146347c_caller["FUN_0146347c"]
    FUN_0146347c_caller --> FUN_014631ec
    FUN_014636ac_caller["FUN_014636ac"]
    FUN_014636ac_caller --> FUN_014631ec
    FUN_0146331c_caller["FUN_0146331c"]
    FUN_0146331c_caller --> FUN_014631ec
    FUN_0146319c_caller["FUN_0146319c"]
    FUN_0146319c_caller --> FUN_014631ec
    FUN_0146321c_caller["FUN_0146321c"]
    FUN_0146321c_caller --> FUN_014631ec
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146378c` | `—` | `0x146378c` |
| `FUN_0146372c` | `—` | `0x146372c` |
| `FUN_0146363c` | `—` | `0x146363c` |
| `FUN_0146359c` | `—` | `0x146359c` |
| `FUN_0146329c` | `—` | `0x146329c` |
| `FUN_014633bc` | `—` | `0x14633bc` |
| `FUN_0146347c` | `—` | `0x146347c` |
| `FUN_014636ac` | `—` | `0x14636ac` |
| `FUN_0146331c` | `—` | `0x146331c` |
| `FUN_0146319c` | `—` | `0x146319c` |
| `FUN_0146321c` | `—` | `0x146321c` |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1463338` | FUN_0146331c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14633c8` | FUN_014633bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463488` | FUN_0146347c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14637b2` | FUN_0146378c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14637c4` | FUN_0146378c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14635b5` | FUN_0146359c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14635fc` | FUN_0146359c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14631b5` | FUN_0146319c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463243` | FUN_0146321c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14632c3` | FUN_0146329c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463745` | FUN_0146372c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463655` | FUN_0146363c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14636b5` | FUN_014636ac | — | UNCONDITIONAL_CALL | Yes | Yes |
