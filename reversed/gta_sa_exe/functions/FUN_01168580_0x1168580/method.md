# Function: `FUN_01168580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1168580` |
| **Signature** | `undefined FUN_01168580(void)` |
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
    BB0["Block 0\n0x1168580\n0x1168595"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1168580 | 0x1168595 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1557622, 4) |
| call_arg | callee: (ram, 0x11685a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01168580["FUN_01168580"]
    FUN_0107d0b0_caller["FUN_0107d0b0"]
    FUN_0107d0b0_caller --> FUN_01168580
    None_callee[""]
    FUN_01168580 --->|"indirect"| None_callee
    FUN_011685a0_callee["FUN_011685a0"]
    FUN_01168580 -->|"call"| FUN_011685a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107d0b0` | `—` | `0x107d0b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557622, 4)` | `—` | `(ram, 0x1557622, 4)` | `0x1168585` | Yes | No |  |
| `FUN_011685a0` | `—` | `0x11685a0` | `0x116858c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107d0c0` | FUN_0107d0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
