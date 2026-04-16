# Function: `FUN_00804130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x804130` |
| **Signature** | `undefined FUN_00804130(void)` |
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
    BB0["Block 0\n0x804130\n0x80413a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x804130 | 0x80413a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00804130["FUN_00804130"]
    FUN_005389e0_caller["FUN_005389e0"]
    FUN_005389e0_caller --> FUN_00804130
    FUN_00619fa0_caller["FUN_00619fa0"]
    FUN_00619fa0_caller --> FUN_00804130
    FUN_00619d60_caller["FUN_00619d60"]
    FUN_00619d60_caller --> FUN_00804130
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005389e0` | `—` | `0x5389e0` |
| `FUN_00619fa0` | `—` | `0x619fa0` |
| `FUN_00619d60` | `—` | `0x619d60` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5389e3` | FUN_005389e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5389f2` | FUN_005389e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5389ff` | FUN_005389e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538a0a` | FUN_005389e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619fb5` | FUN_00619fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619d79` | FUN_00619d60 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_00804130 | — | READ | Yes | Yes |
