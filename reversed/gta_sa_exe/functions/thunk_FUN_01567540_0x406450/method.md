# Function: `thunk_FUN_01567540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406450` |
| **Signature** | `undefined thunk_FUN_01567540(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01567540` @ `0x1567540` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x406450\n0x1567545"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406450 | 0x1567545 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01567540["thunk_FUN_01567540"]
    FUN_0040cba0_caller["FUN_0040cba0"]
    FUN_0040cba0_caller --> thunk_FUN_01567540
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040cba0` | `—` | `0x40cba0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40cbab` | FUN_0040cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1567540` | FUN_01567540 | thunk_FUN_01567540 | — | UNCONDITIONAL_JUMP | No | Yes |
