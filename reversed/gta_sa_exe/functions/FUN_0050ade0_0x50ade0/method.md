# Function: `FUN_0050ade0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50ade0` |
| **Signature** | `undefined FUN_0050ade0(void)` |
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
    BB0["Block 0\n0x50ade0\n0x50ade3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50ade0 | 0x50ade3 | 0 | 0 |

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
    FUN_0050ade0["FUN_0050ade0"]
    FUN_0058aa50_caller["FUN_0058aa50"]
    FUN_0058aa50_caller --> FUN_0050ade0
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_0050ade0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058aa50` | `—` | `0x58aa50` |
| `FUN_004404a0` | `—` | `0x4404a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44057f` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440a97` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c836` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ab18` | FUN_0058aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ab9a` | FUN_0058aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
