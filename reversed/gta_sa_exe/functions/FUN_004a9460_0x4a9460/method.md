# Function: `FUN_004a9460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9460` |
| **Signature** | `undefined FUN_004a9460(void)` |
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
    BB0["Block 0\n0x4a9460\n0x4a9466"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9460 | 0x4a9466 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a9460["FUN_004a9460"]
    FUN_004aaf70_caller["FUN_004aaf70"]
    FUN_004aaf70_caller --> FUN_004a9460
    FUN_004a0fa0_caller["FUN_004a0fa0"]
    FUN_004a0fa0_caller --> FUN_004a9460
    FUN_004a0de0_caller["FUN_004a0de0"]
    FUN_004a0de0_caller --> FUN_004a9460
    FUN_004a1940_caller["FUN_004a1940"]
    FUN_004a1940_caller --> FUN_004a9460
    FUN_004a1660_caller["FUN_004a1660"]
    FUN_004a1660_caller --> FUN_004a9460
    FUN_004aaad0_caller["FUN_004aaad0"]
    FUN_004aaad0_caller --> FUN_004a9460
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
| `0x4a0f8e` | FUN_004a0de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1055` | FUN_004a0fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2de6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a371b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1a06` | FUN_004a1940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1d6b` | FUN_004a1940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3fa6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4019` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4024` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4033` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a176f` | FUN_004a1660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4148` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a41b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a41c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a41d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a43ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4434` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a443f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aafe9` | FUN_004aaf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aab36` | FUN_004aaad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
