# Function: `FUN_01098130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1098130` |
| **Signature** | `undefined FUN_01098130(void)` |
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
    BB0["Block 0\n0x1098130\n0x109814a"]
    BB1["Block 1\n0x1098155\n0x109815e"]
    BB2["Block 2\n0x1098171\n0x1098177"]
    BB3["Block 3\n0x109814c\n0x109816f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1098130 | 0x109814a | 0 | 1 |
| 1 | 0x1098155 | 0x109815e | 2 | 2 |
| 2 | 0x1098171 | 0x1098177 | 1 | 0 |
| 3 | 0x109814c | 0x109816f | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_10` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01098130["FUN_01098130"]
    FUN_01098180_caller["FUN_01098180"]
    FUN_01098180_caller --> FUN_01098130
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01098180` | `—` | `0x1098180` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x109819f` | FUN_01098180 | — | UNCONDITIONAL_CALL | Yes | Yes |
