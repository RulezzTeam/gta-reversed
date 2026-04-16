# Function: `FUN_004d9500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9500` |
| **Signature** | `undefined FUN_004d9500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4d9500\n0x4d9508"]
    BB1["Block 1\n0x4d950a\n0x4d951a"]
    BB2["Block 2\n0x4d951c\n0x4d9526"]
    BB3["Block 3\n0x4d952b\n0x4d952b"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9500 | 0x4d9508 | 0 | 2 |
| 1 | 0x4d950a | 0x4d951a | 1 | 2 |
| 2 | 0x4d951c | 0x4d9526 | 1 | 1 |
| 3 | 0x4d952b | 0x4d952b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | ushort |
| parameter | param_3 | undefined2 |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d9500["FUN_004d9500"]
    FUN_004dbf10_caller["FUN_004dbf10"]
    FUN_004dbf10_caller --> FUN_004d9500
    FUN_004d6da0_caller["FUN_004d6da0"]
    FUN_004d6da0_caller --> FUN_004d9500
    FUN_004ea640_caller["FUN_004ea640"]
    FUN_004ea640_caller --> FUN_004d9500
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dbf10` | `—` | `0x4dbf10` |
| `FUN_004d6da0` | `—` | `0x4d6da0` |
| `FUN_004ea640` | `—` | `0x4ea640` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ea653` | FUN_004ea640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6dd6` | FUN_004d6da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dbf2d` | FUN_004dbf10 | — | UNCONDITIONAL_CALL | Yes | Yes |
