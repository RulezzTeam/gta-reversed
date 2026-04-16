# Function: `FUN_004226f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4226f0` |
| **Signature** | `undefined FUN_004226f0(void)` |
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
    BB0["Block 0\n0x4226f0\n0x42270d"]
    BB1["Block 1\n0x42272d\n0x42272f"]
    BB2["Block 2\n0x42270f\n0x42272b"]
    BB3["Block 3\n0x422735\n0x422753"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4226f0 | 0x42270d | 0 | 2 |
| 1 | 0x42272d | 0x42272f | 1 | 1 |
| 2 | 0x42270f | 0x42272b | 1 | 1 |
| 3 | 0x422735 | 0x422753 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_8 | float |
| parameter | param_7 | float |
| parameter | param_10 | float * |
| parameter | param_9 | float * |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_6 | float |
| parameter | param_5 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x24, 4) |
| global_write | addr: (stack, 0x28, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004226f0["FUN_004226f0"]
    FUN_00428053_caller["FUN_00428053"]
    FUN_00428053_caller --> FUN_004226f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00428053` | `—` | `0x428053` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4287c6` | FUN_00428053 | — | UNCONDITIONAL_CALL | Yes | Yes |
