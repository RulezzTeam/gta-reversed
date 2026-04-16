# Function: `FUN_00506ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506ed0` |
| **Signature** | `undefined FUN_00506ed0(void)` |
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
    BB0["Block 0\n0x506ed0\n0x506ed6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506ed0 | 0x506ed6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dab60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506ed0["FUN_00506ed0"]
    FUN_005a1580_caller["FUN_005a1580"]
    FUN_005a1580_caller --> FUN_00506ed0
    FUN_005a0d96_caller["FUN_005a0d96"]
    FUN_005a0d96_caller --> FUN_00506ed0
    FUN_007388f0_caller["FUN_007388f0"]
    FUN_007388f0_caller --> FUN_00506ed0
    FUN_004dab60_callee["FUN_004dab60"]
    FUN_00506ed0 -->|"call"| FUN_004dab60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a1580` | `—` | `0x5a1580` |
| `FUN_005a0d96` | `—` | `0x5a0d96` |
| `FUN_007388f0` | `—` | `0x7388f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dab60` | `—` | `0x4dab60` | `0x506ed6` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a10dd` | FUN_005a0d96 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a168e` | FUN_005a1580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738960` | FUN_007388f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
