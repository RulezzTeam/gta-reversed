# Function: `FUN_0056d200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d200` |
| **Signature** | `undefined FUN_0056d200(void)` |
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
    BB0["Block 0\n0x56d200\n0x56d20a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d200 | 0x56d20a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0056d200["FUN_0056d200"]
    FUN_00454d20_caller["FUN_00454d20"]
    FUN_00454d20_caller --> FUN_0056d200
    FUN_0055a785_caller["FUN_0055a785"]
    FUN_0055a785_caller --> FUN_0056d200
    FUN_00532010_caller["FUN_00532010"]
    FUN_00532010_caller --> FUN_0056d200
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00454d20` | `—` | `0x454d20` |
| `FUN_0055a785` | `—` | `0x55a785` |
| `FUN_00532010` | `—` | `0x532010` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x454d90` | FUN_00454d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532196` | FUN_00532010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a851` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4898b9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb9b7ed` | — | FUN_0056d200 | — | READ | Yes | Yes |
