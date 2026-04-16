# Function: `FUN_0074d870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74d870` |
| **Signature** | `undefined FUN_0074d870(void)` |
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
    BB0["Block 0\n0x74d870\n0x74d876"]
    BB1["Block 1\n0x74d897\n0x74d8b0"]
    BB2["Block 2\n0x74d878\n0x74d896"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74d870 | 0x74d876 | 0 | 2 |
| 1 | 0x74d897 | 0x74d8b0 | 1 | 0 |
| 2 | 0x74d878 | 0x74d896 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0074d870["FUN_0074d870"]
    FUN_0074d190_caller["FUN_0074d190"]
    FUN_0074d190_caller --> FUN_0074d870
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074d190` | `—` | `0x74d190` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74d4cb` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d4f4` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
