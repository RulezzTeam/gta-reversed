# Function: `FUN_00782733`

| Property | Value |
| -------- | ----- |
| **Address** | `0x782733` |
| **Signature** | `undefined FUN_00782733(void)` |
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
    BB0["Block 0\n0x782733\n0x782750"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x782733 | 0x782750 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00782733["FUN_00782733"]
    FUN_007999f2_caller["FUN_007999f2"]
    FUN_007999f2_caller --> FUN_00782733
    FUN_00798ec7_caller["FUN_00798ec7"]
    FUN_00798ec7_caller --> FUN_00782733
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007999f2` | `—` | `0x7999f2` |
| `FUN_00798ec7` | `—` | `0x798ec7` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x798f87` | FUN_00798ec7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799ba5` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7827d7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
