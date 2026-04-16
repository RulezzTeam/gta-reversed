# Function: `FUN_004aa630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa630` |
| **Signature** | `undefined FUN_004aa630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4aa630\n0x4aa636"]
    BB1["Block 1\n0x4aa64d\n0x4aa654"]
    BB2["Block 2\n0x4aa638\n0x4aa641"]
    BB3["Block 3\n0x4aa646\n0x4aa646"]
    BB4["Block 4\n0x4aa648\n0x4aa64a"]
    BB5["Block 5\n0x4aa646\n0x4aa646"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa630 | 0x4aa636 | 0 | 2 |
| 1 | 0x4aa64d | 0x4aa654 | 1 | 0 |
| 2 | 0x4aa638 | 0x4aa641 | 1 | 1 |
| 3 | 0x4aa646 | 0x4aa646 | 2 | 2 |
| 4 | 0x4aa648 | 0x4aa64a | 1 | 0 |
| 5 | 0x4aa646 | 0x4aa646 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aa630["FUN_004aa630"]
    FUN_006019b0_caller["FUN_006019b0"]
    FUN_006019b0_caller --> FUN_004aa630
    FUN_006c94a0_caller["FUN_006c94a0"]
    FUN_006c94a0_caller --> FUN_004aa630
    FUN_006f1180_caller["FUN_006f1180"]
    FUN_006f1180_caller --> FUN_004aa630
    FUN_0073e690_caller["FUN_0073e690"]
    FUN_0073e690_caller --> FUN_004aa630
    FUN_0067b7f0_caller["FUN_0067b7f0"]
    FUN_0067b7f0_caller --> FUN_004aa630
    FUN_006e3950_caller["FUN_006e3950"]
    FUN_006e3950_caller --> FUN_004aa630
    FUN_0068aa70_caller["FUN_0068aa70"]
    FUN_0068aa70_caller --> FUN_004aa630
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006019b0` | `—` | `0x6019b0` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_006f1180` | `—` | `0x6f1180` |
| `FUN_0073e690` | `—` | `0x73e690` |
| `FUN_0067b7f0` | `—` | `0x67b7f0` |
| `FUN_006e3950` | `—` | `0x6e3950` |
| `FUN_0068aa70` | `—` | `0x68aa70` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73e7cc` | FUN_0073e690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca0ba` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca140` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca1d0` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca260` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f16bd` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b91f` | FUN_0067b7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b953` | FUN_0067b7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ab89` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3ad1` | FUN_006e3950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601b69` | FUN_006019b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
