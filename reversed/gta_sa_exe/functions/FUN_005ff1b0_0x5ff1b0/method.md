# Function: `FUN_005ff1b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff1b0` |
| **Signature** | `undefined FUN_005ff1b0(void)` |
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
    BB0["Block 0\n0x5ff1b0\n0x5ff1b6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff1b0 | 0x5ff1b6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4af890, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ff1b0["FUN_005ff1b0"]
    Unwind_008455a0_caller["Unwind@008455a0"]
    Unwind_008455a0_caller --> FUN_005ff1b0
    FUN_005ff230_caller["FUN_005ff230"]
    FUN_005ff230_caller --> FUN_005ff1b0
    Unwind_0083ea28_caller["Unwind@0083ea28"]
    Unwind_0083ea28_caller --> FUN_005ff1b0
    FUN_004af890_callee["FUN_004af890"]
    FUN_005ff1b0 -->|"call"| FUN_004af890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@008455a0` | `—` | `0x8455a0` |
| `FUN_005ff230` | `—` | `0x5ff230` |
| `Unwind@0083ea28` | `—` | `0x83ea28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004af890` | `—` | `0x4af890` | `0x5ff1b6` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83ea2b` | Unwind@0083ea28 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8455a3` | Unwind@008455a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff233` | FUN_005ff230 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x86cac8` | — | FUN_005ff1b0 | — | DATA | Yes | Yes |
