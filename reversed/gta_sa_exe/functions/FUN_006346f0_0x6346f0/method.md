# Function: `FUN_006346f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6346f0` |
| **Signature** | `undefined FUN_006346f0(void)` |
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
    BB0["Block 0\n0x6346f0\n0x634708"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6346f0 | 0x634708 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006346f0["FUN_006346f0"]
    FUN_004bf9b0_caller["FUN_004bf9b0"]
    FUN_004bf9b0_caller --> FUN_006346f0
    FUN_004c2840_caller["FUN_004c2840"]
    FUN_004c2840_caller --> FUN_006346f0
    FUN_004b8850_caller["FUN_004b8850"]
    FUN_004b8850_caller --> FUN_006346f0
    FUN_004b8870_caller["FUN_004b8870"]
    FUN_004b8870_caller --> FUN_006346f0
    FUN_004bb800_caller["FUN_004bb800"]
    FUN_004bb800_caller --> FUN_006346f0
    FUN_004b9dd0_caller["FUN_004b9dd0"]
    FUN_004b9dd0_caller --> FUN_006346f0
    FUN_004c19a0_caller["FUN_004c19a0"]
    FUN_004c19a0_caller --> FUN_006346f0
    FUN_004b8790_caller["FUN_004b8790"]
    FUN_004b8790_caller --> FUN_006346f0
    FUN_004b87b0_caller["FUN_004b87b0"]
    FUN_004b87b0_caller --> FUN_006346f0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_006346f0 -->|"call"| FUN_0061a3b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bf9b0` | `—` | `0x4bf9b0` |
| `FUN_004c2840` | `—` | `0x4c2840` |
| `FUN_004b8850` | `—` | `0x4b8850` |
| `FUN_004b8870` | `—` | `0x4b8870` |
| `FUN_004bb800` | `—` | `0x4bb800` |
| `FUN_004b9dd0` | `—` | `0x4b9dd0` |
| `FUN_004c19a0` | `—` | `0x4c19a0` |
| `FUN_004b8790` | `—` | `0x4b8790` |
| `FUN_004b87b0` | `—` | `0x4b87b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x6346f3` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b8855` | FUN_004b8850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9e30` | FUN_004b9dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9e89` | FUN_004b9dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9f54` | FUN_004b9dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb8a4` | FUN_004bb800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8795` | FUN_004b8790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2a7a` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1a62` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfa4d` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b87e4` | FUN_004b87b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b88a4` | FUN_004b8870 | — | UNCONDITIONAL_CALL | Yes | Yes |
