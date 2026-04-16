# Function: `FUN_0056d220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d220` |
| **Signature** | `undefined FUN_0056d220(void)` |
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
    BB0["Block 0\n0x56d220\n0x56d22a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d220 | 0x56d22a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0056d220["FUN_0056d220"]
    FUN_0055a785_caller["FUN_0055a785"]
    FUN_0055a785_caller --> FUN_0056d220
    FUN_00559230_caller["FUN_00559230"]
    FUN_00559230_caller --> FUN_0056d220
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055a785` | `—` | `0x55a785` |
| `FUN_00559230` | `—` | `0x559230` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55a937` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55aa63` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5593cb` | FUN_00559230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489bf3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xba67cc` | — | FUN_0056d220 | — | READ | Yes | Yes |
