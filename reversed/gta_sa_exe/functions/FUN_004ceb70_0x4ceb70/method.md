# Function: `FUN_004ceb70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ceb70` |
| **Signature** | `undefined FUN_004ceb70(void)` |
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
    BB0["Block 0\n0x4ceb70\n0x4ceb74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ceb70 | 0x4ceb74 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ceb70["FUN_004ceb70"]
    FUN_004d4610_caller["FUN_004d4610"]
    FUN_004d4610_caller --> FUN_004ceb70
    FUN_006899f0_caller["FUN_006899f0"]
    FUN_006899f0_caller --> FUN_004ceb70
    FUN_004d4330_caller["FUN_004d4330"]
    FUN_004d4330_caller --> FUN_004ceb70
    FUN_004d3aa0_caller["FUN_004d3aa0"]
    FUN_004d3aa0_caller --> FUN_004ceb70
    FUN_004d3b30_caller["FUN_004d3b30"]
    FUN_004d3b30_caller --> FUN_004ceb70
    FUN_004d4410_caller["FUN_004d4410"]
    FUN_004d4410_caller --> FUN_004ceb70
    FUN_00624f30_caller["FUN_00624f30"]
    FUN_00624f30_caller --> FUN_004ceb70
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_004ceb70 -->|"call"| FUN_004cea80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d4610` | `—` | `0x4d4610` |
| `FUN_006899f0` | `—` | `0x6899f0` |
| `FUN_004d4330` | `—` | `0x4d4330` |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` |
| `FUN_004d3b30` | `—` | `0x4d3b30` |
| `FUN_004d4410` | `—` | `0x4d4410` |
| `FUN_00624f30` | `—` | `0x624f30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x4ceb74` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d3af8` | FUN_004d3aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d47d5` | FUN_004d4610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3b80` | FUN_004d3b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4595` | FUN_004d4410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d45e3` | FUN_004d4410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d43cd` | FUN_004d4330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689ef6` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62516e` | FUN_00624f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
