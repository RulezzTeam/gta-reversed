# Function: `FUN_0115d182`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115d182` |
| **Signature** | `undefined FUN_0115d182(void)` |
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
    BB0["Block 0\n0x115d182\n0x115d18b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115d182 | 0x115d18b | 0 | 0 |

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
    FUN_0115d182["FUN_0115d182"]
    FUN_01015f40_caller["FUN_01015f40"]
    FUN_01015f40_caller --> FUN_0115d182
    FUN_011d1f50_caller["FUN_011d1f50"]
    FUN_011d1f50_caller --> FUN_0115d182
    FUN_01133770_caller["FUN_01133770"]
    FUN_01133770_caller --> FUN_0115d182
    FUN_01170e8c_caller["FUN_01170e8c"]
    FUN_01170e8c_caller --> FUN_0115d182
    FUN_012a5280_caller["FUN_012a5280"]
    FUN_012a5280_caller --> FUN_0115d182
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01015f40` | `—` | `0x1015f40` |
| `FUN_011d1f50` | `—` | `0x11d1f50` |
| `FUN_01133770` | `—` | `0x1133770` |
| `FUN_01170e8c` | `—` | `0x1170e8c` |
| `FUN_012a5280` | `—` | `0x12a5280` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1016151` | FUN_01015f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113395d` | FUN_01133770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a52a1` | FUN_012a5280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1170eb1` | FUN_01170e8c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d1f6a` | FUN_011d1f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
