# Function: `FUN_014ab8cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14ab8cc` |
| **Signature** | `undefined FUN_014ab8cc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14ab8cc\n0x14ab8d6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14ab8cc | 0x14ab8d6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uStack_5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014ab8cc["FUN_014ab8cc"]
    FUN_014ab7ac_caller["FUN_014ab7ac"]
    FUN_014ab7ac_caller --> FUN_014ab8cc
    FUN_014ab93c_caller["FUN_014ab93c"]
    FUN_014ab93c_caller --> FUN_014ab8cc
    FUN_014ab72c_caller["FUN_014ab72c"]
    FUN_014ab72c_caller --> FUN_014ab8cc
    FUN_014ab76c_caller["FUN_014ab76c"]
    FUN_014ab76c_caller --> FUN_014ab8cc
    FUN_014ab84c_caller["FUN_014ab84c"]
    FUN_014ab84c_caller --> FUN_014ab8cc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014ab7ac` | `—` | `0x14ab7ac` |
| `FUN_014ab93c` | `—` | `0x14ab93c` |
| `FUN_014ab72c` | `—` | `0x14ab72c` |
| `FUN_014ab76c` | `—` | `0x14ab76c` |
| `FUN_014ab84c` | `—` | `0x14ab84c` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14ab778` | FUN_014ab76c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14ab7b8` | FUN_014ab7ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14ab858` | FUN_014ab84c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14ab948` | FUN_014ab93c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14ab738` | FUN_014ab72c | — | UNCONDITIONAL_CALL | Yes | Yes |
