# Function: `FUN_00533150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533150` |
| **Signature** | `undefined FUN_00533150(void)` |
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
    BB0["Block 0\n0x533150\n0x53316d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533150 | 0x53316d | 0 | 0 |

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
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00533150["FUN_00533150"]
    FUN_005b51e0_caller["FUN_005b51e0"]
    FUN_005b51e0_caller --> FUN_00533150
    FUN_0156d9f0_caller["FUN_0156d9f0"]
    FUN_0156d9f0_caller --> FUN_00533150
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b51e0` | `—` | `0x5b51e0` |
| `FUN_0156d9f0` | `—` | `0x156d9f0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156da4b` | FUN_0156d9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5289` | FUN_005b51e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f5c2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46984f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
