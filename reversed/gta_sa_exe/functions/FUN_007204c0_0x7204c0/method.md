# Function: `FUN_007204c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7204c0` |
| **Signature** | `undefined FUN_007204c0(void)` |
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
    BB0["Block 0\n0x7204c0\n0x7204c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7204c0 | 0x7204c0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007204c0["FUN_007204c0"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_007204c0
    FUN_005b05a0_caller["FUN_005b05a0"]
    FUN_005b05a0_caller --> FUN_007204c0
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> FUN_007204c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_005b05a0` | `—` | `0x5b05a0` |
| `FUN_005afd60` | `—` | `0x5afd60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5afe32` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4408aa` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b071b` | FUN_005b05a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48476e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48477f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
