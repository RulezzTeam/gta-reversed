# Function: `FUN_00411e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x411e70` |
| **Signature** | `undefined FUN_00411e70(void)` |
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
    BB0["Block 0\n0x411e70\n0x411eb1"]
    BB1["Block 1\n0x411eb9\n0x411ebb"]
    BB2["Block 2\n0x411eb3\n0x411eb8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x411e70 | 0x411eb1 | 0 | 2 |
| 1 | 0x411eb9 | 0x411ebb | 1 | 0 |
| 2 | 0x411eb3 | 0x411eb8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00411e70["FUN_00411e70"]
    FUN_0041a990_caller["FUN_0041a990"]
    FUN_0041a990_caller --> FUN_00411e70
    FUN_00417f20_caller["FUN_00417f20"]
    FUN_00417f20_caller --> FUN_00411e70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041a990` | `—` | `0x41a990` |
| `FUN_00417f20` | `—` | `0x417f20` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x417f76` | FUN_00417f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41aab4` | FUN_0041a990 | — | UNCONDITIONAL_CALL | Yes | Yes |
