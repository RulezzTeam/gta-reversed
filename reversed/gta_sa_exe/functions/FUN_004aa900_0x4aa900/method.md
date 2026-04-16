# Function: `FUN_004aa900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa900` |
| **Signature** | `undefined FUN_004aa900(void)` |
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
    BB0["Block 0\n0x4aa900\n0x4aa904"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa900 | 0x4aa904 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004aa900["FUN_004aa900"]
    FUN_006a3bd0_caller["FUN_006a3bd0"]
    FUN_006a3bd0_caller --> FUN_004aa900
    FUN_006f1180_caller["FUN_006f1180"]
    FUN_006f1180_caller --> FUN_004aa900
    FUN_005f90a0_caller["FUN_005f90a0"]
    FUN_005f90a0_caller --> FUN_004aa900
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a3bd0` | `—` | `0x6a3bd0` |
| `FUN_006f1180` | `—` | `0x6f1180` |
| `FUN_005f90a0` | `—` | `0x5f90a0` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f917c` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9368` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3d48` | FUN_006a3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3d68` | FUN_006a3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3e05` | FUN_006a3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3e30` | FUN_006a3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1658` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1672` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd039` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd061` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
