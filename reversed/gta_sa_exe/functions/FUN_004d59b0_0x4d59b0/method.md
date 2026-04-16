# Function: `FUN_004d59b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d59b0` |
| **Signature** | `undefined FUN_004d59b0(void)` |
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
    BB0["Block 0\n0x4d59b0\n0x4d59bf"]
    BB1["Block 1\n0x4d59c1\n0x4d59c9"]
    BB2["Block 2\n0x4d59d3\n0x4d59d5"]
    BB3["Block 3\n0x4d59cb\n0x4d59d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d59b0 | 0x4d59bf | 0 | 2 |
| 1 | 0x4d59c1 | 0x4d59c9 | 1 | 2 |
| 2 | 0x4d59d3 | 0x4d59d5 | 2 | 0 |
| 3 | 0x4d59cb | 0x4d59d0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d59b0["FUN_004d59b0"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_004d59b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748b89` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
