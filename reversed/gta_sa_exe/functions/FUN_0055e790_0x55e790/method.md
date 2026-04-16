# Function: `FUN_0055e790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55e790` |
| **Signature** | `undefined FUN_0055e790(void)` |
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
    BB0["Block 0\n0x55e790\n0x55e7a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55e790 | 0x55e7a4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0055e790["FUN_0055e790"]
    FUN_0073f486_caller["FUN_0073f486"]
    FUN_0073f486_caller --> FUN_0055e790
    FUN_0071c2b0_caller["FUN_0071c2b0"]
    FUN_0071c2b0_caller --> FUN_0055e790
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073f486` | `—` | `0x73f486` |
| `FUN_0071c2b0` | `—` | `0x71c2b0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73f83a` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c30e` | FUN_0071c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
