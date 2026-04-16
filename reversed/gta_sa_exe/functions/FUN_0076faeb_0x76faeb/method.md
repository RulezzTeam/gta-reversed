# Function: `FUN_0076faeb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76faeb` |
| **Signature** | `undefined FUN_0076faeb(void)` |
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
    BB0["Block 0\n0x76faeb\n0x76fb06"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76faeb | 0x76fb06 | 0 | 0 |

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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076faeb["FUN_0076faeb"]
    FUN_007652ae_caller["FUN_007652ae"]
    FUN_007652ae_caller --> FUN_0076faeb
    FUN_007933a7_caller["FUN_007933a7"]
    FUN_007933a7_caller --> FUN_0076faeb
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007652ae` | `—` | `0x7652ae` |
| `FUN_007933a7` | `—` | `0x7933a7` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7933ba` | FUN_007933a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7652ed` | FUN_007652ae | — | UNCONDITIONAL_CALL | Yes | Yes |
