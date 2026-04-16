# Function: `FUN_005dab00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dab00` |
| **Signature** | `undefined FUN_005dab00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5dab00\n0x5dab17"]
    BB1["Block 1\n0x5dab19\n0x5dab25"]
    BB2["Block 2\n0x5dab27\n0x5dab7f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dab00 | 0x5dab17 | 0 | 2 |
| 1 | 0x5dab19 | 0x5dab25 | 1 | 1 |
| 2 | 0x5dab27 | 0x5dab7f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 3 |
| `param_6` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_3 | float * |
| parameter | param_4 | float * |
| parameter | param_5 | float |
| parameter | param_6 | float |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005dab00["FUN_005dab00"]
    FUN_005dad00_caller["FUN_005dad00"]
    FUN_005dad00_caller --> FUN_005dab00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dad00` | `—` | `0x5dad00` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5daf38` | FUN_005dad00 | — | UNCONDITIONAL_CALL | Yes | Yes |
