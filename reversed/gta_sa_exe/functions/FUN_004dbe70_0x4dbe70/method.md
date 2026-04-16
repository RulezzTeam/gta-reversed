# Function: `FUN_004dbe70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dbe70` |
| **Signature** | `undefined FUN_004dbe70(void)` |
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
    BB0["Block 0\n0x4dbe70\n0x4dbe77"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dbe70 | 0x4dbe77 | 0 | 0 |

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
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dbe70["FUN_004dbe70"]
    FUN_00507070_caller["FUN_00507070"]
    FUN_00507070_caller --> FUN_004dbe70
    FUN_00507180_caller["FUN_00507180"]
    FUN_00507180_caller --> FUN_004dbe70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507070` | `—` | `0x507070` |
| `FUN_00507180` | `—` | `0x507180` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507188` | FUN_00507180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507075` | FUN_00507070 | — | UNCONDITIONAL_CALL | Yes | Yes |
