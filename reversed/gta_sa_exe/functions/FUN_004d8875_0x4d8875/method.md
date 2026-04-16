# Function: `FUN_004d8875`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8875` |
| **Signature** | `undefined FUN_004d8875(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8875\n0x4d8878"]
    BB1["Block 1\n0x4d887a\n0x4d888a"]
    BB2["Block 2\n0x4d888c\n0x4d8895"]
    BB3["Block 3\n0x4d889c\n0x4d889c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8875 | 0x4d8878 | 0 | 2 |
| 1 | 0x4d887a | 0x4d888a | 1 | 2 |
| 2 | 0x4d888c | 0x4d8895 | 1 | 1 |
| 3 | 0x4d889c | 0x4d889c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d8875["FUN_004d8875"]
    FUN_00402182_caller["FUN_00402182"]
    FUN_00402182_caller --> FUN_004d8875
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00402182` | `—` | `0x402182` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402187` | FUN_00402182 | — | UNCONDITIONAL_CALL | Yes | Yes |
