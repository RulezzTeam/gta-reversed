# Function: `FUN_00742ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x742ca0` |
| **Signature** | `undefined FUN_00742ca0(void)` |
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
    BB0["Block 0\n0x742ca0\n0x742cbd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x742ca0 | 0x742cbd | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00742ca0["FUN_00742ca0"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_00742ca0
    FUN_006e0400_caller["FUN_006e0400"]
    FUN_006e0400_caller --> FUN_00742ca0
    FUN_006e3950_caller["FUN_006e3950"]
    FUN_006e3950_caller --> FUN_00742ca0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_006e0400` | `—` | `0x6e0400` |
| `FUN_006e3950` | `—` | `0x6e3950` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527062` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0553` | FUN_006e0400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e397e` | FUN_006e3950 | — | UNCONDITIONAL_CALL | Yes | Yes |
