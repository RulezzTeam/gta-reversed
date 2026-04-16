# Function: `FUN_004aa910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa910` |
| **Signature** | `undefined FUN_004aa910(void)` |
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
    BB0["Block 0\n0x4aa910\n0x4aa922"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa910 | 0x4aa922 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aa910["FUN_004aa910"]
    FUN_006a3bd0_caller["FUN_006a3bd0"]
    FUN_006a3bd0_caller --> FUN_004aa910
    FUN_005e5ed0_caller["FUN_005e5ed0"]
    FUN_005e5ed0_caller --> FUN_004aa910
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_004aa910
    FUN_006b0690_caller["FUN_006b0690"]
    FUN_006b0690_caller --> FUN_004aa910
    FUN_006c94a0_caller["FUN_006c94a0"]
    FUN_006c94a0_caller --> FUN_004aa910
    FUN_006f1180_caller["FUN_006f1180"]
    FUN_006f1180_caller --> FUN_004aa910
    FUN_0067b7f0_caller["FUN_0067b7f0"]
    FUN_0067b7f0_caller --> FUN_004aa910
    FUN_0068aa70_caller["FUN_0068aa70"]
    FUN_0068aa70_caller --> FUN_004aa910
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a3bd0` | `—` | `0x6a3bd0` |
| `FUN_005e5ed0` | `—` | `0x5e5ed0` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_006b0690` | `—` | `0x6b0690` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_006f1180` | `—` | `0x6f1180` |
| `FUN_0067b7f0` | `—` | `0x67b7f0` |
| `FUN_0068aa70` | `—` | `0x68aa70` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e5ff0` | FUN_005e5ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3d26` | FUN_006a3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3dd1` | FUN_006a3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8db6` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b08f6` | FUN_006b0690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca056` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1638` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b85d` | FUN_0067b7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b8ba` | FUN_0067b7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ab93` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cca08` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
