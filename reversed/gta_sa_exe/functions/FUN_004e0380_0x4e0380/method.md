# Function: `FUN_004e0380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0380` |
| **Signature** | `undefined FUN_004e0380(void)` |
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
    BB0["Block 0\n0x4e0380\n0x4e0385"]
    BB1["Block 1\n0x4e038f\n0x4e03ad"]
    BB2["Block 2\n0x4e0387\n0x4e038c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0380 | 0x4e0385 | 0 | 2 |
| 1 | 0x4e038f | 0x4e03ad | 1 | 0 |
| 2 | 0x4e0387 | 0x4e038c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ushort |
| parameter | param_2 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e0380["FUN_004e0380"]
    FUN_004d86b0_caller["FUN_004d86b0"]
    FUN_004d86b0_caller --> FUN_004e0380
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d86b0` | `—` | `0x4d86b0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d8711` | FUN_004d86b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
