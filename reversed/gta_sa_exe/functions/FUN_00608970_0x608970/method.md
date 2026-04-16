# Function: `FUN_00608970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x608970` |
| **Signature** | `undefined FUN_00608970(void)` |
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
    BB0["Block 0\n0x608970\n0x608977"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x608970 | 0x608977 | 0 | 0 |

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
    FUN_00608970["FUN_00608970"]
    FUN_00601c90_caller["FUN_00601c90"]
    FUN_00601c90_caller --> FUN_00608970
    FUN_00601e00_caller["FUN_00601e00"]
    FUN_00601e00_caller --> FUN_00608970
    FUN_00601c30_caller["FUN_00601c30"]
    FUN_00601c30_caller --> FUN_00608970
    FUN_005d3cd0_caller["FUN_005d3cd0"]
    FUN_005d3cd0_caller --> FUN_00608970
    FUN_00600cf0_caller["FUN_00600cf0"]
    FUN_00600cf0_caller --> FUN_00608970
    FUN_00601bd0_caller["FUN_00601bd0"]
    FUN_00601bd0_caller --> FUN_00608970
    FUN_004b2b00_caller["FUN_004b2b00"]
    FUN_004b2b00_caller --> FUN_00608970
    FUN_00607560_caller["FUN_00607560"]
    FUN_00607560_caller --> FUN_00608970
    FUN_00607a90_caller["FUN_00607a90"]
    FUN_00607a90_caller --> FUN_00608970
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_00608970
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00601c90` | `—` | `0x601c90` |
| `FUN_00601e00` | `—` | `0x601e00` |
| `FUN_00601c30` | `—` | `0x601c30` |
| `FUN_005d3cd0` | `—` | `0x5d3cd0` |
| `FUN_00600cf0` | `—` | `0x600cf0` |
| `FUN_00601bd0` | `—` | `0x601bd0` |
| `FUN_004b2b00` | `—` | `0x4b2b00` |
| `FUN_00607560` | `—` | `0x607560` |
| `FUN_00607a90` | `—` | `0x607a90` |
| `FUN_00604500` | `—` | `0x604500` |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b2b59` | FUN_004b2b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2bef` | FUN_004b2b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601bd0` | FUN_00601bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601be1` | FUN_00601bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601c3e` | FUN_00601c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601c4f` | FUN_00601c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601c9b` | FUN_00601c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600d00` | FUN_00600cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607bb5` | FUN_00607a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6075bb` | FUN_00607560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601f88` | FUN_00601e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601fad` | FUN_00601e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601ffc` | FUN_00601e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60201c` | FUN_00601e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604c85` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604e83` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3ce0` | FUN_005d3cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
