# Function: `FUN_005d5ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5ba0` |
| **Signature** | `undefined FUN_005d5ba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5ba0\n0x5d5ba9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5ba0 | 0x5d5ba9 | 0 | 0 |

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
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d5ba0["FUN_005d5ba0"]
    FUN_00553e49_caller["FUN_00553e49"]
    FUN_00553e49_caller --> FUN_005d5ba0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00553e49` | `—` | `0x553e49` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x553e49` | FUN_00553e49 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553eeb` | FUN_00553e49 | — | UNCONDITIONAL_CALL | Yes | Yes |
