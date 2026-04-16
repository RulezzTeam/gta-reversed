# Function: `FUN_006a06f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a06f0` |
| **Signature** | `undefined FUN_006a06f0(void)` |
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
    BB0["Block 0\n0x6a06f0\n0x6a06f6"]
    BB1["Block 1\n0x6a06fe\n0x6a0701"]
    BB2["Block 2\n0x6a06f8\n0x6a06fb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a06f0 | 0x6a06f6 | 0 | 2 |
| 1 | 0x6a06fe | 0x6a0701 | 1 | 0 |
| 2 | 0x6a06f8 | 0x6a06fb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_006a06f0["FUN_006a06f0"]
    FUN_006aa296_caller["FUN_006aa296"]
    FUN_006aa296_caller --> FUN_006a06f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006aa296` | `—` | `0x6aa296` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6aa94d` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
