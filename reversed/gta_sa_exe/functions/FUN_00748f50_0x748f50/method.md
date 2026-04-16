# Function: `FUN_00748f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x748f50` |
| **Signature** | `undefined FUN_00748f50(void)` |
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
    BB0["Block 0\n0x748f50\n0x748f56"]
    BB1["Block 1\n0x748f62\n0x748f64"]
    BB2["Block 2\n0x748f58\n0x748f61"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x748f50 | 0x748f56 | 0 | 2 |
| 1 | 0x748f62 | 0x748f64 | 1 | 0 |
| 2 | 0x748f58 | 0x748f61 | 1 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00748f50["FUN_00748f50"]
    FUN_00730e60_caller["FUN_00730e60"]
    FUN_00730e60_caller --> FUN_00748f50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00730e60` | `—` | `0x730e60` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x730f84` | FUN_00730e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
