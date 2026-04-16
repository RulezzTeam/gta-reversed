# Function: `FUN_0075e9f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75e9f0` |
| **Signature** | `undefined FUN_0075e9f0(void)` |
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
    BB0["Block 0\n0x75e9f0\n0x75e9f5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75e9f0 | 0x75e9f5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0075e9f0["FUN_0075e9f0"]
    FUN_0074ead0_caller["FUN_0074ead0"]
    FUN_0074ead0_caller --> FUN_0075e9f0
    FUN_00815e60_caller["FUN_00815e60"]
    FUN_00815e60_caller --> FUN_0075e9f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074ead0` | `—` | `0x74ead0` |
| `FUN_00815e60` | `—` | `0x815e60` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x815f0d` | FUN_00815e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815f37` | FUN_00815e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74eaf5` | FUN_0074ead0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d63b8` | — | FUN_0075e9f0 | — | DATA | Yes | Yes |
