# Function: `FUN_00600530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x600530` |
| **Signature** | `undefined FUN_00600530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x600530\n0x600536"]
    BB1["Block 1\n0x600540\n0x60055d"]
    BB2["Block 2\n0x60055f\n0x600560"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x600530 | 0x600536 | 0 | 1 |
| 1 | 0x600540 | 0x60055d | 2 | 2 |
| 2 | 0x60055f | 0x600560 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00600530["FUN_00600530"]
    FUN_00604490_caller["FUN_00604490"]
    FUN_00604490_caller --> FUN_00600530
    FUN_01567930_caller["FUN_01567930"]
    FUN_01567930_caller --> FUN_00600530
    FUN_005bf9d0_caller["FUN_005bf9d0"]
    FUN_005bf9d0_caller --> FUN_00600530
    FUN_004634d0_caller["FUN_004634d0"]
    FUN_004634d0_caller --> FUN_00600530
    FUN_01564280_caller["FUN_01564280"]
    FUN_01564280_caller --> FUN_00600530
    FUN_006040c0_caller["FUN_006040c0"]
    FUN_006040c0_caller --> FUN_00600530
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00604490` | `—` | `0x604490` |
| `FUN_01567930` | `—` | `0x1567930` |
| `FUN_005bf9d0` | `—` | `0x5bf9d0` |
| `FUN_004634d0` | `—` | `0x4634d0` |
| `FUN_01564280` | `—` | `0x1564280` |
| `FUN_006040c0` | `—` | `0x6040c0` |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156799e` | FUN_01567930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15679ce` | FUN_01567930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15679fe` | FUN_01567930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1567a2e` | FUN_01567930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1567a5e` | FUN_01567930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6040c0` | FUN_006040c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf452` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf468` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf4c2` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf513` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf564` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf5c2` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15642a5` | FUN_01564280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4634e2` | FUN_004634d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6044ab` | FUN_00604490 | — | UNCONDITIONAL_CALL | Yes | Yes |
