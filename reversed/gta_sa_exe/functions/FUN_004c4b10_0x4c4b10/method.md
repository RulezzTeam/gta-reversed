# Function: `FUN_004c4b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4b10` |
| **Signature** | `undefined FUN_004c4b10(void)` |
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
    BB0["Block 0\n0x4c4b10\n0x4c4b3b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4b10 | 0x4c4b3b | 0 | 0 |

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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4b10["FUN_004c4b10"]
    FUN_004c48b0_caller["FUN_004c48b0"]
    FUN_004c48b0_caller --> FUN_004c4b10
    FUN_004c4e40_caller["FUN_004c4e40"]
    FUN_004c4e40_caller --> FUN_004c4b10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c48b0` | `—` | `0x4c48b0` |
| `FUN_004c4e40` | `—` | `0x4c4e40` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c48b3` | FUN_004c48b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4e43` | FUN_004c4e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85bbb4` | — | — | DATA | No | Yes |
| `0x4c4430` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
