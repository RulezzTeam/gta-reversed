# Function: `FUN_01243580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1243580` |
| **Signature** | `undefined FUN_01243580(void)` |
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
    BB0["Block 0\n0x1243580\n0x1243599"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1243580 | 0x1243599 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01243580["FUN_01243580"]
    FUN_01242b80_caller["FUN_01242b80"]
    FUN_01242b80_caller --> FUN_01243580
    FUN_012439c0_caller["FUN_012439c0"]
    FUN_012439c0_caller --> FUN_01243580
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242b80` | `—` | `0x1242b80` |
| `FUN_012439c0` | `—` | `0x12439c0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1242bd9` | FUN_01242b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242cd2` | FUN_01242b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243a19` | FUN_012439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243b17` | FUN_012439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
