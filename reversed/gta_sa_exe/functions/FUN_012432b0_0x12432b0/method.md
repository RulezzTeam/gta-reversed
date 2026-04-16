# Function: `FUN_012432b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12432b0` |
| **Signature** | `undefined FUN_012432b0(void)` |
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
    BB0["Block 0\n0x12432b0\n0x12432c5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12432b0 | 0x12432c5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1243980, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012432b0["FUN_012432b0"]
    FUN_0113e610_caller["FUN_0113e610"]
    FUN_0113e610_caller --> FUN_012432b0
    FUN_01021620_caller["FUN_01021620"]
    FUN_01021620_caller --> FUN_012432b0
    FUN_012aa110_caller["FUN_012aa110"]
    FUN_012aa110_caller --> FUN_012432b0
    FUN_01097380_caller["FUN_01097380"]
    FUN_01097380_caller --> FUN_012432b0
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_012432b0
    FUN_012aa260_caller["FUN_012aa260"]
    FUN_012aa260_caller --> FUN_012432b0
    FUN_01241b50_caller["FUN_01241b50"]
    FUN_01241b50_caller --> FUN_012432b0
    FUN_01168bb0_caller["FUN_01168bb0"]
    FUN_01168bb0_caller --> FUN_012432b0
    FUN_01241d50_caller["FUN_01241d50"]
    FUN_01241d50_caller --> FUN_012432b0
    FUN_01241c30_caller["FUN_01241c30"]
    FUN_01241c30_caller --> FUN_012432b0
    FUN_01241f80_caller["FUN_01241f80"]
    FUN_01241f80_caller --> FUN_012432b0
    FUN_012a6bb0_caller["FUN_012a6bb0"]
    FUN_012a6bb0_caller --> FUN_012432b0
    FUN_01168a00_caller["FUN_01168a00"]
    FUN_01168a00_caller --> FUN_012432b0
    FUN_0113e710_caller["FUN_0113e710"]
    FUN_0113e710_caller --> FUN_012432b0
    FUN_01089e80_caller["FUN_01089e80"]
    FUN_01089e80_caller --> FUN_012432b0
    FUN_012a95f0_caller["FUN_012a95f0"]
    FUN_012a95f0_caller --> FUN_012432b0
    FUN_01140a60_caller["FUN_01140a60"]
    FUN_01140a60_caller --> FUN_012432b0
    FUN_01243980_callee["FUN_01243980"]
    FUN_012432b0 -->|"call"| FUN_01243980_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113e610` | `—` | `0x113e610` |
| `FUN_01021620` | `—` | `0x1021620` |
| `FUN_012aa110` | `—` | `0x12aa110` |
| `FUN_01097380` | `—` | `0x1097380` |
| `FUN_01242300` | `—` | `0x1242300` |
| `FUN_012aa260` | `—` | `0x12aa260` |
| `FUN_01241b50` | `—` | `0x1241b50` |
| `FUN_01168bb0` | `—` | `0x1168bb0` |
| `FUN_01241d50` | `—` | `0x1241d50` |
| `FUN_01241c30` | `—` | `0x1241c30` |
| `FUN_01241f80` | `—` | `0x1241f80` |
| `FUN_012a6bb0` | `—` | `0x12a6bb0` |
| `FUN_01168a00` | `—` | `0x1168a00` |
| `FUN_0113e710` | `—` | `0x113e710` |
| `FUN_01089e80` | `—` | `0x1089e80` |
| `FUN_012a95f0` | `—` | `0x12a95f0` |
| `FUN_01140a60` | `—` | `0x1140a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01243980` | `—` | `0x1243980` | `0x12432ba` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x102162c` | FUN_01021620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168a31` | FUN_01168a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168be1` | FUN_01168bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089e8c` | FUN_01089e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097391` | FUN_01097380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140aa3` | FUN_01140a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e631` | FUN_0113e610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e71d` | FUN_0113e710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6bbc` | FUN_012a6bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a95f9` | FUN_012a95f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9601` | FUN_012a95f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa119` | FUN_012aa110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa26c` | FUN_012aa260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241b5c` | FUN_01241b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241c3c` | FUN_01241c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241d78` | FUN_01241d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241f8c` | FUN_01241f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124233c` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242344` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
