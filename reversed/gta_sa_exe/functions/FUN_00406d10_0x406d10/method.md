# Function: `FUN_00406d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406d10` |
| **Signature** | `undefined FUN_00406d10(void)` |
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
    BB0["Block 0\n0x406d10\n0x406d16"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406d10 | 0x406d16 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00406d10["FUN_00406d10"]
    FUN_00425440_caller["FUN_00425440"]
    FUN_00425440_caller --> FUN_00406d10
    FUN_006cf030_caller["FUN_006cf030"]
    FUN_006cf030_caller --> FUN_00406d10
    FUN_006a40f0_caller["FUN_006a40f0"]
    FUN_006a40f0_caller --> FUN_00406d10
    FUN_006afb10_caller["FUN_006afb10"]
    FUN_006afb10_caller --> FUN_00406d10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00425440` | `—` | `0x425440` |
| `FUN_006cf030` | `—` | `0x6cf030` |
| `FUN_006a40f0` | `—` | `0x6a40f0` |
| `FUN_006afb10` | `—` | `0x6afb10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x425a48` | FUN_00425440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a43ac` | FUN_006a40f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6affc1` | FUN_006afb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b021e` | FUN_006afb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf143` | FUN_006cf030 | — | UNCONDITIONAL_CALL | Yes | Yes |
