# Function: `FUN_004eea80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eea80` |
| **Signature** | `undefined FUN_004eea80(void)` |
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
    BB0["Block 0\n0x4eea80\n0x4eea93"]
    BB1["Block 1\n0x4eea9b\n0x4eea9d"]
    BB2["Block 2\n0x4eea95\n0x4eea9a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eea80 | 0x4eea93 | 0 | 2 |
| 1 | 0x4eea9b | 0x4eea9d | 1 | 0 |
| 2 | 0x4eea95 | 0x4eea9a | 1 | 0 |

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
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004eea80["FUN_004eea80"]
    FUN_00606580_caller["FUN_00606580"]
    FUN_00606580_caller --> FUN_004eea80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00606580` | `—` | `0x606580` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60680e` | FUN_00606580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662d39` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6854df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685540` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
