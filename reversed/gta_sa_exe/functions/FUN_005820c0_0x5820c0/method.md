# Function: `FUN_005820c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5820c0` |
| **Signature** | `undefined FUN_005820c0(void)` |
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
    BB0["Block 0\n0x5820c0\n0x5820d6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5820c0 | 0x5820d6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005820c0["FUN_005820c0"]
    FUN_005773d0_caller["FUN_005773d0"]
    FUN_005773d0_caller --> FUN_005820c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005773d0` | `—` | `0x5773d0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x578b69` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578b87` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476674` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
