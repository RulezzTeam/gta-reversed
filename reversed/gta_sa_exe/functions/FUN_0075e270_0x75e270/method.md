# Function: `FUN_0075e270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75e270` |
| **Signature** | `undefined FUN_0075e270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x75e270\n0x75e276"]
    BB1["Block 1\n0x75e28d\n0x75e29d"]
    BB2["Block 2\n0x75e278\n0x75e28c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75e270 | 0x75e276 | 0 | 2 |
| 1 | 0x75e28d | 0x75e29d | 1 | 0 |
| 2 | 0x75e278 | 0x75e28c | 1 | 0 |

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
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0075e270["FUN_0075e270"]
    FUN_0074ead0_caller["FUN_0074ead0"]
    FUN_0074ead0_caller --> FUN_0075e270
    FUN_0074eb40_caller["FUN_0074eb40"]
    FUN_0074eb40_caller --> FUN_0075e270
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074ead0` | `—` | `0x74ead0` |
| `FUN_0074eb40` | `—` | `0x74eb40` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74eb42` | FUN_0074eb40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74eb20` | FUN_0074ead0 | — | UNCONDITIONAL_CALL | Yes | Yes |
