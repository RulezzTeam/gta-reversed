# Function: `FUN_00727260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727260` |
| **Signature** | `undefined FUN_00727260(void)` |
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
    BB0["Block 0\n0x727260\n0x727260"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727260 | 0x727260 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00727260["FUN_00727260"]
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> FUN_00727260
    FUN_00579348_caller["FUN_00579348"]
    FUN_00579348_caller --> FUN_00727260
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00727260
    FUN_0057b750_caller["FUN_0057b750"]
    FUN_0057b750_caller --> FUN_00727260
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e770` | `—` | `0x53e770` |
| `FUN_00579348` | `—` | `0x579348` |
| `FUN_0053bee0` | `—` | `0x53bee0` |
| `FUN_0057b750` | `—` | `0x57b750` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5793a3` | FUN_00579348 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bfa9` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bacb` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bb1d` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bb68` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bc54` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e77c` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |
