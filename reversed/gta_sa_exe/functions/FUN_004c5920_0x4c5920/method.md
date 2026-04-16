# Function: `FUN_004c5920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5920` |
| **Signature** | `undefined FUN_004c5920(void)` |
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
    BB0["Block 0\n0x4c5920\n0x4c5926"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5920 | 0x4c5926 | 0 | 0 |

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
    FUN_004c5920["FUN_004c5920"]
    FUN_004c8e10_caller["FUN_004c8e10"]
    FUN_004c8e10_caller --> FUN_004c5920
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c8e10` | `—` | `0x4c8e10` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c8e13` | FUN_004c8e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5f51` | FUN_004c5f50 | — | DATA | No | Yes |
| `0x4c6370` | FUN_004c6370 | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85bb9c` | — | FUN_004c5920 | — | DATA | Yes | Yes |
