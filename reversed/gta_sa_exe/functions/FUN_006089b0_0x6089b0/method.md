# Function: `FUN_006089b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6089b0` |
| **Signature** | `undefined FUN_006089b0(void)` |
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
    BB0["Block 0\n0x6089b0\n0x6089c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6089b0 | 0x6089c0 | 0 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006089b0["FUN_006089b0"]
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_006089b0
    FUN_005e8030_caller["FUN_005e8030"]
    FUN_005e8030_caller --> FUN_006089b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_005e8030` | `—` | `0x5e8030` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e8353` | FUN_005e8030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4421d9` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
