# Function: `FUN_0055ead0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55ead0` |
| **Signature** | `undefined FUN_0055ead0(void)` |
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
    BB0["Block 0\n0x55ead0\n0x55eae4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55ead0 | 0x55eae4 | 0 | 0 |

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
    FUN_0055ead0["FUN_0055ead0"]
    FUN_004e13a0_caller["FUN_004e13a0"]
    FUN_004e13a0_caller --> FUN_0055ead0
    FUN_004f8f10_caller["FUN_004f8f10"]
    FUN_004f8f10_caller --> FUN_0055ead0
    FUN_004db7c0_caller["FUN_004db7c0"]
    FUN_004db7c0_caller --> FUN_0055ead0
    FUN_004db450_caller["FUN_004db450"]
    FUN_004db450_caller --> FUN_0055ead0
    FUN_004f8b00_caller["FUN_004f8b00"]
    FUN_004f8b00_caller --> FUN_0055ead0
    FUN_004e18e0_caller["FUN_004e18e0"]
    FUN_004e18e0_caller --> FUN_0055ead0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e13a0` | `—` | `0x4e13a0` |
| `FUN_004f8f10` | `—` | `0x4f8f10` |
| `FUN_004db7c0` | `—` | `0x4db7c0` |
| `FUN_004db450` | `—` | `0x4db450` |
| `FUN_004f8b00` | `—` | `0x4f8b00` |
| `FUN_004e18e0` | `—` | `0x4e18e0` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4db6be` | FUN_004db450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db6cd` | FUN_004db450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db845` | FUN_004db7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1417` | FUN_004e13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1437` | FUN_004e13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1924` | FUN_004e18e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8c9c` | FUN_004f8b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9180` | FUN_004f8f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
