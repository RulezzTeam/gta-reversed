# Function: `FUN_007582e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7582e0` |
| **Signature** | `undefined FUN_007582e0(void)` |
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
    BB0["Block 0\n0x7582e0\n0x7582e5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7582e0 | 0x7582e5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007582e0["FUN_007582e0"]
    FUN_005d9f80_caller["FUN_005d9f80"]
    FUN_005d9f80_caller --> FUN_007582e0
    FUN_005d7aa0_caller["FUN_005d7aa0"]
    FUN_005d7aa0_caller --> FUN_007582e0
    FUN_0074eb80_caller["FUN_0074eb80"]
    FUN_0074eb80_caller --> FUN_007582e0
    FUN_005d6750_caller["FUN_005d6750"]
    FUN_005d6750_caller --> FUN_007582e0
    FUN_00815e60_caller["FUN_00815e60"]
    FUN_00815e60_caller --> FUN_007582e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d9f80` | `—` | `0x5d9f80` |
| `FUN_005d7aa0` | `—` | `0x5d7aa0` |
| `FUN_0074eb80` | `—` | `0x74eb80` |
| `FUN_005d6750` | `—` | `0x5d6750` |
| `FUN_00815e60` | `—` | `0x815e60` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d675a` | FUN_005d6750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7aaa` | FUN_005d7aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9f9d` | FUN_005d9f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815e86` | FUN_00815e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815eb0` | FUN_00815e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74eba5` | FUN_0074eb80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d6338` | — | FUN_007582e0 | — | DATA | Yes | Yes |
