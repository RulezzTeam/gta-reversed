# Function: `FUN_007855d5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7855d5` |
| **Signature** | `undefined FUN_007855d5(void)` |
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
    BB0["Block 0\n0x7855d5\n0x7855e6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7855d5 | 0x7855e6 | 0 | 0 |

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
    FUN_007855d5["FUN_007855d5"]
    FUN_00785b11_caller["FUN_00785b11"]
    FUN_00785b11_caller --> FUN_007855d5
    FUN_0078d961_caller["FUN_0078d961"]
    FUN_0078d961_caller --> FUN_007855d5
    FUN_00787995_caller["FUN_00787995"]
    FUN_00787995_caller --> FUN_007855d5
    FUN_0079099c_caller["FUN_0079099c"]
    FUN_0079099c_caller --> FUN_007855d5
    FUN_0078ed33_caller["FUN_0078ed33"]
    FUN_0078ed33_caller --> FUN_007855d5
    FUN_0078a7ca_caller["FUN_0078a7ca"]
    FUN_0078a7ca_caller --> FUN_007855d5
    FUN_0078fc58_caller["FUN_0078fc58"]
    FUN_0078fc58_caller --> FUN_007855d5
    FUN_007732ad_caller["FUN_007732ad"]
    FUN_007732ad_caller --> FUN_007855d5
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00785b11` | `—` | `0x785b11` |
| `FUN_0078d961` | `—` | `0x78d961` |
| `FUN_00787995` | `—` | `0x787995` |
| `FUN_0079099c` | `—` | `0x79099c` |
| `FUN_0078ed33` | `—` | `0x78ed33` |
| `FUN_0078a7ca` | `—` | `0x78a7ca` |
| `FUN_0078fc58` | `—` | `0x78fc58` |
| `FUN_007732ad` | `—` | `0x7732ad` |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x773620` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785ceb` | FUN_00785b11 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787c7e` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788626` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a9f1` | FUN_0078a7ca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ae2f` | FUN_0078a7ca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fd55` | FUN_0078fc58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x790e47` | FUN_0079099c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e497` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e60e` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e6f0` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ea17` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f1f8` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f602` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f920` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
