# Function: `FUN_0078557b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78557b` |
| **Signature** | `undefined FUN_0078557b(void)` |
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
    BB0["Block 0\n0x78557b\n0x78558c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78557b | 0x78558c | 0 | 0 |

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
    FUN_0078557b["FUN_0078557b"]
    FUN_00785b11_caller["FUN_00785b11"]
    FUN_00785b11_caller --> FUN_0078557b
    FUN_0078d961_caller["FUN_0078d961"]
    FUN_0078d961_caller --> FUN_0078557b
    FUN_00787995_caller["FUN_00787995"]
    FUN_00787995_caller --> FUN_0078557b
    FUN_0078fc58_caller["FUN_0078fc58"]
    FUN_0078fc58_caller --> FUN_0078557b
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00785b11` | `—` | `0x785b11` |
| `FUN_0078d961` | `—` | `0x78d961` |
| `FUN_00787995` | `—` | `0x787995` |
| `FUN_0078fc58` | `—` | `0x78fc58` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x785b72` | FUN_00785b11 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787c51` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78841a` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fc93` | FUN_0078fc58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e413` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
