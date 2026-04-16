# Function: `FUN_0071db30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71db30` |
| **Signature** | `undefined FUN_0071db30(void)` |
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
    BB0["Block 0\n0x71db30\n0x71db71"]
    BB1["Block 1\n0x71db79\n0x71db7b"]
    BB2["Block 2\n0x71db73\n0x71db78"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71db30 | 0x71db71 | 0 | 2 |
| 1 | 0x71db79 | 0x71db7b | 1 | 0 |
| 2 | 0x71db73 | 0x71db78 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float |
| parameter | param_6 | float |
| parameter | param_7 | float |
| parameter | param_8 | float |
| parameter | param_1 | float |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0071db30["FUN_0071db30"]
    FUN_0071db80_caller["FUN_0071db80"]
    FUN_0071db80_caller --> FUN_0071db30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071db80` | `—` | `0x71db80` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71dc62` | FUN_0071db80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71dc81` | FUN_0071db80 | — | UNCONDITIONAL_CALL | Yes | Yes |
