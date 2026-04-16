# Function: `FUN_005eaaa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eaaa0` |
| **Signature** | `undefined FUN_005eaaa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5eaaa0\n0x5eaaaa"]
    BB1["Block 1\n0x5eaaaa\n0x5eaaaa"]
    BB2["Block 2\n0x5eaab1\n0x5eaaba"]
    BB3["Block 3\n0x5eaabd\n0x5eaabd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eaaa0 | 0x5eaaaa | 0 | 1 |
| 1 | 0x5eaaaa | 0x5eaaaa | 2 | 2 |
| 2 | 0x5eaab1 | 0x5eaaba | 1 | 1 |
| 3 | 0x5eaabd | 0x5eaabd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000012, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eaaa0["FUN_005eaaa0"]
    FUN_005ecf10_caller["FUN_005ecf10"]
    FUN_005ecf10_caller --> FUN_005eaaa0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ecf10` | `—` | `0x5ecf10` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ed192` | FUN_005ecf10 | — | UNCONDITIONAL_CALL | Yes | Yes |
