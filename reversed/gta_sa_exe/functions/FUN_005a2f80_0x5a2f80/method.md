# Function: `FUN_005a2f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a2f80` |
| **Signature** | `undefined FUN_005a2f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5a2f80\n0x5a2fb1"]
    BB1["Block 1\n0x5a2fb7\n0x5a2fe8"]
    BB2["Block 2\n0x5a2fea\n0x5a301b"]
    BB3["Block 3\n0x5a3060\n0x5a3062"]
    BB4["Block 4\n0x5a301d\n0x5a305d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a2f80 | 0x5a2fb1 | 0 | 2 |
| 1 | 0x5a2fb7 | 0x5a2fe8 | 1 | 2 |
| 2 | 0x5a2fea | 0x5a301b | 1 | 2 |
| 3 | 0x5a3060 | 0x5a3062 | 3 | 0 |
| 4 | 0x5a301d | 0x5a305d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_15` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_9` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_10 | float |
| parameter | param_9 | float |
| parameter | param_12 | float |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_7 | float |
| parameter | param_14 | float |
| parameter | param_13 | float |
| parameter | param_15 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x3c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a2f80["FUN_005a2f80"]
    FUN_005a3850_caller["FUN_005a3850"]
    FUN_005a3850_caller --> FUN_005a2f80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a3850` | `—` | `0x5a3850` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a3b76` | FUN_005a3850 | — | UNCONDITIONAL_CALL | Yes | Yes |
