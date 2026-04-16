# Function: `FUN_00600bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x600bf0` |
| **Signature** | `undefined FUN_00600bf0(void)` |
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
    BB0["Block 0\n0x600bf0\n0x600bfa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x600bf0 | 0x600bfa | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00600bf0["FUN_00600bf0"]
    FUN_005e47e0_caller["FUN_005e47e0"]
    FUN_005e47e0_caller --> FUN_00600bf0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e47e0` | `—` | `0x5e47e0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e4835` | FUN_005e47e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491660` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4916ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
