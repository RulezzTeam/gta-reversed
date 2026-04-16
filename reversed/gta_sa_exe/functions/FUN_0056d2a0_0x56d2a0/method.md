# Function: `FUN_0056d2a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d2a0` |
| **Signature** | `undefined FUN_0056d2a0(void)` |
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
    BB0["Block 0\n0x56d2a0\n0x56d2aa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d2a0 | 0x56d2aa | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0056d2a0["FUN_0056d2a0"]
    FUN_00454d20_caller["FUN_00454d20"]
    FUN_00454d20_caller --> FUN_0056d2a0
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> FUN_0056d2a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00454d20` | `—` | `0x454d20` |
| `FUN_00457410` | `—` | `0x457410` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x454d5a` | FUN_00454d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457d11` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb9b7ec` | — | FUN_0056d2a0 | — | READ | Yes | Yes |
