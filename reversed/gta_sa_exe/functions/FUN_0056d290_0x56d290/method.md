# Function: `FUN_0056d290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d290` |
| **Signature** | `undefined FUN_0056d290(void)` |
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
    BB0["Block 0\n0x56d290\n0x56d29a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d290 | 0x56d29a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0056d290["FUN_0056d290"]
    FUN_005f0360_caller["FUN_005f0360"]
    FUN_005f0360_caller --> FUN_0056d290
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f0360` | `—` | `0x5f0360` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f0b50` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0baf` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f10f9` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656681` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656887` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb9b7ec` | — | FUN_0056d290 | — | READ | Yes | Yes |
