# Function: `FUN_004a9440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9440` |
| **Signature** | `undefined FUN_004a9440(void)` |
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
    BB0["Block 0\n0x4a9440\n0x4a9454"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9440 | 0x4a9454 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004a9440["FUN_004a9440"]
    FUN_004aaf70_caller["FUN_004aaf70"]
    FUN_004aaf70_caller --> FUN_004a9440
    FUN_004a0fa0_caller["FUN_004a0fa0"]
    FUN_004a0fa0_caller --> FUN_004a9440
    FUN_004a0de0_caller["FUN_004a0de0"]
    FUN_004a0de0_caller --> FUN_004a9440
    FUN_004a1940_caller["FUN_004a1940"]
    FUN_004a1940_caller --> FUN_004a9440
    FUN_004a1660_caller["FUN_004a1660"]
    FUN_004a1660_caller --> FUN_004a9440
    FUN_004aaad0_caller["FUN_004aaad0"]
    FUN_004aaad0_caller --> FUN_004a9440
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004aaf70` | `—` | `0x4aaf70` |
| `FUN_004a0fa0` | `—` | `0x4a0fa0` |
| `FUN_004a0de0` | `—` | `0x4a0de0` |
| `FUN_004a1940` | `—` | `0x4a1940` |
| `FUN_004a1660` | `—` | `0x4a1660` |
| `FUN_004aaad0` | `—` | `0x4aaad0` |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a0eeb` | FUN_004a0de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0ff7` | FUN_004a0fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2dbc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a304e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a19dc` | FUN_004a1940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1a53` | FUN_004a1940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3ed2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3ee0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3ef0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3f77` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1702` | FUN_004a1660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4082` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4090` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a409e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a411f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4337` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4343` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a438a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aafa5` | FUN_004aaf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aaae7` | FUN_004aaad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
