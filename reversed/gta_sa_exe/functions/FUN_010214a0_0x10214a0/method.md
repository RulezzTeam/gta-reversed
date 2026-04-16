# Function: `FUN_010214a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10214a0` |
| **Signature** | `undefined FUN_010214a0(void)` |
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
    BB0["Block 0\n0x10214a0\n0x10214b3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10214a0 | 0x10214b3 | 0 | 0 |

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
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_010214a0["FUN_010214a0"]
    FUN_010212e0_caller["FUN_010212e0"]
    FUN_010212e0_caller --> FUN_010214a0
    FUN_010216f0_caller["FUN_010216f0"]
    FUN_010216f0_caller --> FUN_010214a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010212e0` | `—` | `0x10212e0` |
| `FUN_010216f0` | `—` | `0x10216f0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10213fc` | FUN_010212e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021801` | FUN_010216f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
