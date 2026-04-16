# Function: `FUN_0073b240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73b240` |
| **Signature** | `undefined FUN_0073b240(void)` |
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
    BB0["Block 0\n0x73b240\n0x73b253"]
    BB1["Block 1\n0x73b25d\n0x73b25f"]
    BB2["Block 2\n0x73b25a\n0x73b25c"]
    BB0 -->|"branch"| BB2
    BB0 -->|"branch"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73b240 | 0x73b253 | 0 | 2 |
| 1 | 0x73b25d | 0x73b25f | 1 | 0 |
| 2 | 0x73b25a | 0x73b25c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0073b240["FUN_0073b240"]
    FUN_00454d20_caller["FUN_00454d20"]
    FUN_00454d20_caller --> FUN_0073b240
    FUN_0073def0_caller["FUN_0073def0"]
    FUN_0073def0_caller --> FUN_0073b240
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00454d20` | `—` | `0x454d20` |
| `FUN_0073def0` | `—` | `0x73def0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x454e5f` | FUN_00454d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73def3` | FUN_0073def0 | — | UNCONDITIONAL_CALL | Yes | Yes |
