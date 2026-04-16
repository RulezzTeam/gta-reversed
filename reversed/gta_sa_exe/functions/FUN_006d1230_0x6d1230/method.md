# Function: `FUN_006d1230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1230` |
| **Signature** | `undefined FUN_006d1230(void)` |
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
    BB0["Block 0\n0x6d1230\n0x6d1235"]
    BB1["Block 1\n0x6d126a\n0x6d1270"]
    BB2["Block 2\n0x6d1237\n0x6d123a"]
    BB3["Block 3\n0x6d1261\n0x6d1267"]
    BB4["Block 4\n0x6d123c\n0x6d125e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1230 | 0x6d1235 | 0 | 2 |
| 1 | 0x6d126a | 0x6d1270 | 1 | 0 |
| 2 | 0x6d1237 | 0x6d123a | 1 | 2 |
| 3 | 0x6d1261 | 0x6d1267 | 1 | 0 |
| 4 | 0x6d123c | 0x6d125e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_006d1230["FUN_006d1230"]
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_006d1230
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_006d1230
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_006d1230
    FUN_006c0810_caller["FUN_006c0810"]
    FUN_006c0810_caller --> FUN_006d1230
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_006c0810` | `—` | `0x6c0810` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bd7cf` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd8d2` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0c84` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0d84` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abf8f` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5238` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcce0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcd18` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
