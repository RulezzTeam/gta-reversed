# Function: `FUN_004c5680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5680` |
| **Signature** | `undefined FUN_004c5680(void)` |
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
    BB0["Block 0\n0x4c5680\n0x4c5686"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5680 | 0x4c5686 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c5680["FUN_004c5680"]
    FUN_004c6270_caller["FUN_004c6270"]
    FUN_004c6270_caller --> FUN_004c5680
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c6270` | `—` | `0x4c6270` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c6273` | FUN_004c6270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5dd1` | FUN_004c5dd0 | — | DATA | No | Yes |
| `0x4c58a0` | FUN_004c58a0 | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85bb9c` | — | FUN_004c5680 | — | DATA | Yes | Yes |
