# Function: `FUN_007c77e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c77e0` |
| **Signature** | `undefined FUN_007c77e0(void)` |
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
    BB0["Block 0\n0x7c77e0\n0x7c77e6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c77e0 | 0x7c77e6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c77e0["FUN_007c77e0"]
    FUN_005a69d0_caller["FUN_005a69d0"]
    FUN_005a69d0_caller --> FUN_007c77e0
    FUN_004d6510_caller["FUN_004d6510"]
    FUN_004d6510_caller --> FUN_007c77e0
    FUN_00735360_caller["FUN_00735360"]
    FUN_00735360_caller --> FUN_007c77e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a69d0` | `—` | `0x5a69d0` |
| `FUN_004d6510` | `—` | `0x4d6510` |
| `FUN_00735360` | `—` | `0x735360` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d6543` | FUN_004d6510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6cad` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7353c6` | FUN_00735360 | — | UNCONDITIONAL_CALL | Yes | Yes |
