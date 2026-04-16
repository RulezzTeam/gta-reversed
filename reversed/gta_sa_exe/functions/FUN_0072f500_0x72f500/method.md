# Function: `FUN_0072f500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72f500` |
| **Signature** | `undefined FUN_0072f500(void)` |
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
    BB0["Block 0\n0x72f500\n0x72f504"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72f500 | 0x72f504 | 0 | 0 |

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

## Call Graph

```mermaid
flowchart LR
    FUN_0072f500["FUN_0072f500"]
    FUN_004d1150_caller["FUN_004d1150"]
    FUN_004d1150_caller --> FUN_0072f500
    FUN_004cf800_caller["FUN_004cf800"]
    FUN_004cf800_caller --> FUN_0072f500
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d1150` | `—` | `0x4d1150` |
| `FUN_004cf800` | `—` | `0x4cf800` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cf827` | FUN_004cf800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1165` | FUN_004d1150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c269` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
