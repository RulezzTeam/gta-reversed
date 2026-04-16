# Function: `FUN_0065de90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65de90` |
| **Signature** | `undefined FUN_0065de90(void)` |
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
    BB0["Block 0\n0x65de90\n0x65de96"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65de90 | 0x65de96 | 0 | 0 |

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
    FUN_0065de90["FUN_0065de90"]
    Unwind_00844948_caller["Unwind@00844948"]
    Unwind_00844948_caller --> FUN_0065de90
    Unwind_00844968_caller["Unwind@00844968"]
    Unwind_00844968_caller --> FUN_0065de90
    Unwind_00848b66_caller["Unwind@00848b66"]
    Unwind_00848b66_caller --> FUN_0065de90
    Unwind_00847638_caller["Unwind@00847638"]
    Unwind_00847638_caller --> FUN_0065de90
    Unwind_00847618_caller["Unwind@00847618"]
    Unwind_00847618_caller --> FUN_0065de90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00844948` | `—` | `0x844948` |
| `Unwind@00844968` | `—` | `0x844968` |
| `Unwind@00848b66` | `—` | `0x848b66` |
| `Unwind@00847638` | `—` | `0x847638` |
| `Unwind@00847618` | `—` | `0x847618` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x84494e` | Unwind@00844948 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84496e` | Unwind@00844968 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84761e` | Unwind@00847618 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84763e` | Unwind@00847638 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848b69` | Unwind@00848b66 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x859dc4` | — | FUN_0065de90 | — | DATA | Yes | Yes |
