# Function: `FUN_007855b1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7855b1` |
| **Signature** | `undefined FUN_007855b1(void)` |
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
    BB0["Block 0\n0x7855b1\n0x7855c2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7855b1 | 0x7855c2 | 0 | 0 |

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
    FUN_007855b1["FUN_007855b1"]
    FUN_00785b11_caller["FUN_00785b11"]
    FUN_00785b11_caller --> FUN_007855b1
    FUN_0078d961_caller["FUN_0078d961"]
    FUN_0078d961_caller --> FUN_007855b1
    FUN_00787995_caller["FUN_00787995"]
    FUN_00787995_caller --> FUN_007855b1
    FUN_0079099c_caller["FUN_0079099c"]
    FUN_0079099c_caller --> FUN_007855b1
    FUN_0078ed33_caller["FUN_0078ed33"]
    FUN_0078ed33_caller --> FUN_007855b1
    FUN_0078a7ca_caller["FUN_0078a7ca"]
    FUN_0078a7ca_caller --> FUN_007855b1
    FUN_0078fc58_caller["FUN_0078fc58"]
    FUN_0078fc58_caller --> FUN_007855b1
    FUN_0078a54c_caller["FUN_0078a54c"]
    FUN_0078a54c_caller --> FUN_007855b1
    FUN_007732ad_caller["FUN_007732ad"]
    FUN_007732ad_caller --> FUN_007855b1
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
| `FUN_0078a54c` | `—` | `0x78a54c` |
| `FUN_007732ad` | `—` | `0x7732ad` |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7733a9` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785bcf` | FUN_00785b11 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787a11` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787c60` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788487` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a579` | FUN_0078a54c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a842` | FUN_0078a7ca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ab03` | FUN_0078a7ca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fceb` | FUN_0078fc58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7909ea` | FUN_0079099c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e42d` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e5f8` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e6da` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ea01` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ead5` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f1e2` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f413` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f8ba` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
