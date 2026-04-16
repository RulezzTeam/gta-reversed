# Function: `FUN_005d6e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d6e90` |
| **Signature** | `undefined FUN_005d6e90(void)` |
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
    BB0["Block 0\n0x5d6e90\n0x5d6e9d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d6e90 | 0x5d6e9d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d6e90["FUN_005d6e90"]
    FUN_005d7f56_caller["FUN_005d7f56"]
    FUN_005d7f56_caller --> FUN_005d6e90
    FUN_005d7f00_caller["FUN_005d7f00"]
    FUN_005d7f00_caller --> FUN_005d6e90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d7f56` | `—` | `0x5d7f56` |
| `FUN_005d7f00` | `—` | `0x5d7f00` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7f60` | FUN_005d7f56 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7f0a` | FUN_005d7f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
