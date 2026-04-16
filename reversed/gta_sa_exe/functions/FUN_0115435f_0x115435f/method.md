# Function: `FUN_0115435f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115435f` |
| **Signature** | `undefined FUN_0115435f(void)` |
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
    BB0["Block 0\n0x115435f\n0x1154380"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115435f | 0x1154380 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_EDX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0115435f["FUN_0115435f"]
    FUN_01154b81_caller["FUN_01154b81"]
    FUN_01154b81_caller --> FUN_0115435f
    FUN_01155749_caller["FUN_01155749"]
    FUN_01155749_caller --> FUN_0115435f
    FUN_01154381_caller["FUN_01154381"]
    FUN_01154381_caller --> FUN_0115435f
    FUN_011556a8_caller["FUN_011556a8"]
    FUN_011556a8_caller --> FUN_0115435f
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01154b81` | `—` | `0x1154b81` |
| `FUN_01155749` | `—` | `0x1155749` |
| `FUN_01154381` | `—` | `0x1154381` |
| `FUN_011556a8` | `—` | `0x11556a8` |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11545e2` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115470e` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154a0f` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154a4e` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154b47` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154bf7` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115539f` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155531` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155580` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154b92` | FUN_01154b81 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11556f9` | FUN_011556a8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155879` | FUN_01155749 | — | UNCONDITIONAL_CALL | Yes | Yes |
