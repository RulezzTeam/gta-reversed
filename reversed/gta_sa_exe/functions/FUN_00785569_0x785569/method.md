# Function: `FUN_00785569`

| Property | Value |
| -------- | ----- |
| **Address** | `0x785569` |
| **Signature** | `undefined FUN_00785569(void)` |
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
    BB0["Block 0\n0x785569\n0x78557a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x785569 | 0x78557a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00785569["FUN_00785569"]
    FUN_0078d3f8_caller["FUN_0078d3f8"]
    FUN_0078d3f8_caller --> FUN_00785569
    FUN_00787995_caller["FUN_00787995"]
    FUN_00787995_caller --> FUN_00785569
    FUN_0079099c_caller["FUN_0079099c"]
    FUN_0079099c_caller --> FUN_00785569
    FUN_0078ed33_caller["FUN_0078ed33"]
    FUN_0078ed33_caller --> FUN_00785569
    FUN_0078a7ca_caller["FUN_0078a7ca"]
    FUN_0078a7ca_caller --> FUN_00785569
    FUN_0078fc58_caller["FUN_0078fc58"]
    FUN_0078fc58_caller --> FUN_00785569
    FUN_0078721d_caller["FUN_0078721d"]
    FUN_0078721d_caller --> FUN_00785569
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078d3f8` | `—` | `0x78d3f8` |
| `FUN_00787995` | `—` | `0x787995` |
| `FUN_0079099c` | `—` | `0x79099c` |
| `FUN_0078ed33` | `—` | `0x78ed33` |
| `FUN_0078a7ca` | `—` | `0x78a7ca` |
| `FUN_0078fc58` | `—` | `0x78fc58` |
| `FUN_0078721d` | `—` | `0x78721d` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78722f` | FUN_0078721d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787c8d` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b051` | FUN_0078a7ca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d7f5` | FUN_0078d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d822` | FUN_0078d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fcbc` | FUN_0078fc58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7910d5` | FUN_0079099c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78eed6` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78eeed` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
