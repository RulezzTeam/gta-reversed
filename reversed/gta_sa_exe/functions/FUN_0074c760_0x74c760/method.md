# Function: `FUN_0074c760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74c760` |
| **Signature** | `undefined FUN_0074c760(void)` |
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
    BB0["Block 0\n0x74c760\n0x74c76c"]
    BB1["Block 1\n0x74c771\n0x74c780"]
    BB2["Block 2\n0x74c76e\n0x74c770"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74c760 | 0x74c76c | 0 | 2 |
| 1 | 0x74c771 | 0x74c780 | 1 | 0 |
| 2 | 0x74c76e | 0x74c770 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074c760["FUN_0074c760"]
    FUN_005dd100_caller["FUN_005dd100"]
    FUN_005dd100_caller --> FUN_0074c760
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dd100` | `—` | `0x5dd100` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dd193` | FUN_005dd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
