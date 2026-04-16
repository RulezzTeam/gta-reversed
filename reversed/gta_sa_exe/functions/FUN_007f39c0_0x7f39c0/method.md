# Function: `FUN_007f39c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f39c0` |
| **Signature** | `undefined FUN_007f39c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f39c0\n0x7f39c9"]
    BB1["Block 1\n0x7f39cb\n0x7f39e0"]
    BB2["Block 2\n0x7f39e3\n0x7f39e3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f39c0 | 0x7f39c9 | 0 | 2 |
| 1 | 0x7f39cb | 0x7f39e0 | 1 | 1 |
| 2 | 0x7f39e3 | 0x7f39e3 | 2 | 0 |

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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f39c0["FUN_007f39c0"]
    FUN_00731680_caller["FUN_00731680"]
    FUN_00731680_caller --> FUN_007f39c0
    FUN_005a44a0_caller["FUN_005a44a0"]
    FUN_005a44a0_caller --> FUN_007f39c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00731680` | `—` | `0x731680` |
| `FUN_005a44a0` | `—` | `0x5a44a0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a44a6` | FUN_005a44a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731692` | FUN_00731680 | — | UNCONDITIONAL_CALL | Yes | Yes |
