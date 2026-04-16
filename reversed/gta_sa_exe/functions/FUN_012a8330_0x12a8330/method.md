# Function: `FUN_012a8330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a8330` |
| **Signature** | `undefined FUN_012a8330(void)` |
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
    BB0["Block 0\n0x12a8330\n0x12a834d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a8330 | 0x12a834d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a8330["FUN_012a8330"]
    FUN_012a7ad0_caller["FUN_012a7ad0"]
    FUN_012a7ad0_caller --> FUN_012a8330
    FID_conflict_operator___caller["FID_conflict:operator-="]
    FID_conflict_operator___caller --> FUN_012a8330
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7ad0` | `—` | `0x12a7ad0` |
| `FID_conflict:operator-=` | `—` | `0x12a7b00` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a7ae8` | FUN_012a7ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7b10` | FID_conflict:operator-= | — | UNCONDITIONAL_CALL | Yes | Yes |
