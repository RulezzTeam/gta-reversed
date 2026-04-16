# Function: `FUN_01243980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1243980` |
| **Signature** | `undefined FUN_01243980(void)` |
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
    BB0["Block 0\n0x1243980\n0x1243996"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1243980 | 0x1243996 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01243980["FUN_01243980"]
    FUN_00cbee90_caller["FUN_00cbee90"]
    FUN_00cbee90_caller --> FUN_01243980
    FUN_00cbef80_caller["FUN_00cbef80"]
    FUN_00cbef80_caller --> FUN_01243980
    FUN_012432b0_caller["FUN_012432b0"]
    FUN_012432b0_caller --> FUN_01243980
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cbee90` | `—` | `0xcbee90` |
| `FUN_00cbef80` | `—` | `0xcbef80` |
| `FUN_012432b0` | `—` | `0x12432b0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbee99` | FUN_00cbee90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbef94` | FUN_00cbef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12432ba` | FUN_012432b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
