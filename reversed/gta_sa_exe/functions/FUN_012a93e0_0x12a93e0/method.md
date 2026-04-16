# Function: `FUN_012a93e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a93e0` |
| **Signature** | `undefined FUN_012a93e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x12a93e0\n0x12a93e3"]
    BB1["Block 1\n0x12a93ee\n0x12a93f4"]
    BB2["Block 2\n0x12a941a\n0x12a941b"]
    BB3["Block 3\n0x12a93e5\n0x12a9418"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a93e0 | 0x12a93e3 | 0 | 1 |
| 1 | 0x12a93ee | 0x12a93f4 | 2 | 2 |
| 2 | 0x12a941a | 0x12a941b | 1 | 0 |
| 3 | 0x12a93e5 | 0x12a9418 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a93e0["FUN_012a93e0"]
    FUN_012a7fe0_caller["FUN_012a7fe0"]
    FUN_012a7fe0_caller --> FUN_012a93e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7fe0` | `—` | `0x12a7fe0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a82a2` | FUN_012a7fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8308` | FUN_012a7fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
