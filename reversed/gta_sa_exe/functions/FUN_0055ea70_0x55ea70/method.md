# Function: `FUN_0055ea70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55ea70` |
| **Signature** | `undefined FUN_0055ea70(void)` |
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
    BB0["Block 0\n0x55ea70\n0x55ea84"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55ea70 | 0x55ea84 | 0 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0055ea70["FUN_0055ea70"]
    FUN_004e13a0_caller["FUN_004e13a0"]
    FUN_004e13a0_caller --> FUN_0055ea70
    FUN_004f8f10_caller["FUN_004f8f10"]
    FUN_004f8f10_caller --> FUN_0055ea70
    FUN_004f8b00_caller["FUN_004f8b00"]
    FUN_004f8b00_caller --> FUN_0055ea70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e13a0` | `—` | `0x4e13a0` |
| `FUN_004f8f10` | `—` | `0x4f8f10` |
| `FUN_004f8b00` | `—` | `0x4f8b00` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e14b7` | FUN_004e13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8c83` | FUN_004f8b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9167` | FUN_004f8f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
