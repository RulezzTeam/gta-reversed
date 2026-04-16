# Function: `FUN_0040f030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40f030` |
| **Signature** | `undefined FUN_0040f030(void)` |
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
    BB0["Block 0\n0x40f030\n0x40f069"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40f030 | 0x40f069 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000003c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000048, 4) |
| global_write | addr: (unique, 0x1000004c, 4) |
| global_write | addr: (unique, 0x10000050, 4) |
| global_write | addr: (unique, 0x10000054, 4) |
| global_write | addr: (unique, 0x10000058, 4) |
| global_write | addr: (unique, 0x1000005c, 4) |
| global_write | addr: (unique, 0x10000060, 4) |
| global_write | addr: (unique, 0x10000064, 4) |
| global_write | addr: (unique, 0x10000068, 4) |
| global_write | addr: (unique, 0x1000006c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040f030["FUN_0040f030"]
    FUN_00537587_caller["FUN_00537587"]
    FUN_00537587_caller --> FUN_0040f030
    FUN_00566ee0_caller["FUN_00566ee0"]
    FUN_00566ee0_caller --> FUN_0040f030
    FUN_00566147_caller["FUN_00566147"]
    FUN_00566147_caller --> FUN_0040f030
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00537587` | `—` | `0x537587` |
| `FUN_00566ee0` | `—` | `0x566ee0` |
| `FUN_00566147` | `—` | `0x566147` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x566f39` | FUN_00566ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53760d` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56618b` | FUN_00566147 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x852015` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x853e15` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
