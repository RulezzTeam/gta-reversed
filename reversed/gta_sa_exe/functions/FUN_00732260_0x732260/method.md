# Function: `FUN_00732260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732260` |
| **Signature** | `undefined FUN_00732260(void)` |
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
    BB0["Block 0\n0x732260\n0x732272"]
    BB1["Block 1\n0x732277\n0x732281"]
    BB2["Block 2\n0x732274\n0x732276"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732260 | 0x732272 | 0 | 2 |
| 1 | 0x732277 | 0x732281 | 1 | 0 |
| 2 | 0x732274 | 0x732276 | 1 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00732260["FUN_00732260"]
    FUN_006d34d0_caller["FUN_006d34d0"]
    FUN_006d34d0_caller --> FUN_00732260
    FUN_006d3300_caller["FUN_006d3300"]
    FUN_006d3300_caller --> FUN_00732260
    FUN_006d3370_caller["FUN_006d3370"]
    FUN_006d3370_caller --> FUN_00732260
    FUN_007226d0_caller["FUN_007226d0"]
    FUN_007226d0_caller --> FUN_00732260
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d34d0` | `—` | `0x6d34d0` |
| `FUN_006d3300` | `—` | `0x6d3300` |
| `FUN_006d3370` | `—` | `0x6d3370` |
| `FUN_007226d0` | `—` | `0x7226d0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3315` | FUN_006d3300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3338` | FUN_006d3300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3384` | FUN_006d3370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d33d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d34d7` | FUN_006d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7226d6` | FUN_007226d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
