# Function: `FUN_004e4600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e4600` |
| **Signature** | `undefined FUN_004e4600(void)` |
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
    BB0["Block 0\n0x4e4600\n0x4e4614"]
    BB1["Block 1\n0x4e4620\n0x4e4622"]
    BB2["Block 2\n0x4e461b\n0x4e461d"]
    BB0 -->|"branch"| BB2
    BB0 -->|"branch"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e4600 | 0x4e4614 | 0 | 2 |
| 1 | 0x4e4620 | 0x4e4622 | 1 | 0 |
| 2 | 0x4e461b | 0x4e461d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e4600["FUN_004e4600"]
    FUN_004e5f10_caller["FUN_004e5f10"]
    FUN_004e5f10_caller --> FUN_004e4600
    FUN_004e6550_caller["FUN_004e6550"]
    FUN_004e6550_caller --> FUN_004e4600
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e5f10` | `—` | `0x4e5f10` |
| `FUN_004e6550` | `—` | `0x4e6550` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e6644` | FUN_004e6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e668d` | FUN_004e6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5f29` | FUN_004e5f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5f76` | FUN_004e5f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
