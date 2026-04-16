# Function: `FUN_007010f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7010f0` |
| **Signature** | `undefined FUN_007010f0(void)` |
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
    BB0["Block 0\n0x7010f0\n0x701112"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7010f0 | 0x701112 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007010f0["FUN_007010f0"]
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_007010f0
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_007010f0
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_007010f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |
| `FUN_00468560` | `—` | `0x468560` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bd44` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4686f9` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442342` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4411f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
