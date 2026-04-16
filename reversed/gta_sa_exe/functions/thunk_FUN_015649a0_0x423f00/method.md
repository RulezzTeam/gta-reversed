# Function: `thunk_FUN_015649a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x423f00` |
| **Signature** | `undefined thunk_FUN_015649a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015649a0` @ `0x15649a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x423f00\n0x15649ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x423f00 | 0x15649ac | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015649a0["thunk_FUN_015649a0"]
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> thunk_FUN_015649a0
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> thunk_FUN_015649a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_00442ad0` | `—` | `0x442ad0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x442ee7` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4421fb` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443292` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44353d` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4429a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15649a0` | FUN_015649a0 | thunk_FUN_015649a0 | — | UNCONDITIONAL_JUMP | No | Yes |
