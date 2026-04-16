# Function: `FUN_004c6200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c6200` |
| **Signature** | `undefined FUN_004c6200(void)` |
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
    BB0["Block 0\n0x4c6200\n0x4c6202"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c6200 | 0x4c6202 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c6200["FUN_004c6200"]
    FUN_004c63e0_caller["FUN_004c63e0"]
    FUN_004c63e0_caller --> FUN_004c6200
    None_callee[""]
    FUN_004c6200 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c63e0` | `—` | `0x4c63e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c6202` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c63f8` | FUN_004c63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6422` | FUN_004c63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6446` | FUN_004c63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c646a` | FUN_004c63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6492` | FUN_004c63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c64b6` | FUN_004c63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c64da` | FUN_004c63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6502` | FUN_004c63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6529` | FUN_004c63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
