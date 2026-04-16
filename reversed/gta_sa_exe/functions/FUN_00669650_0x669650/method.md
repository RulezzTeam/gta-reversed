# Function: `FUN_00669650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669650` |
| **Signature** | `undefined FUN_00669650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x669650\n0x669656"]
    BB1["Block 1\n0x66967c\n0x669681"]
    BB2["Block 2\n0x669658\n0x669664"]
    BB3["Block 3\n0x66966c\n0x66967b"]
    BB4["Block 4\n0x669666\n0x66966b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669650 | 0x669656 | 0 | 2 |
| 1 | 0x66967c | 0x669681 | 1 | 0 |
| 2 | 0x669658 | 0x669664 | 1 | 2 |
| 3 | 0x66966c | 0x66967b | 1 | 0 |
| 4 | 0x669666 | 0x66966b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_3 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00669650["FUN_00669650"]
    FUN_006718d0_caller["FUN_006718d0"]
    FUN_006718d0_caller --> FUN_00669650
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006718d0` | `—` | `0x6718d0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x671a25` | FUN_006718d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671a82` | FUN_006718d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
