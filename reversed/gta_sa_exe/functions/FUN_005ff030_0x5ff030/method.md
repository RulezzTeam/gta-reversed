# Function: `FUN_005ff030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff030` |
| **Signature** | `undefined FUN_005ff030(void)` |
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
    BB0["Block 0\n0x5ff030\n0x5ff036"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff030 | 0x5ff036 | 0 | 0 |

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
    FUN_005ff030["FUN_005ff030"]
    FUN_005ff0b0_caller["FUN_005ff0b0"]
    FUN_005ff0b0_caller --> FUN_005ff030
    Unwind_0083ea10_caller["Unwind@0083ea10"]
    Unwind_0083ea10_caller --> FUN_005ff030
    Unwind_00845810_caller["Unwind@00845810"]
    Unwind_00845810_caller --> FUN_005ff030
    FUN_004af890_callee["FUN_004af890"]
    FUN_005ff030 -->|"call"| FUN_004af890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ff0b0` | `—` | `0x5ff0b0` |
| `Unwind@0083ea10` | `—` | `0x83ea10` |
| `Unwind@00845810` | `—` | `0x845810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004af890` | `—` | `0x4af890` | `0x5ff036` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83ea13` | Unwind@0083ea10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x845813` | Unwind@00845810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff0b3` | FUN_005ff0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x86ca38` | — | FUN_005ff030 | — | DATA | Yes | Yes |
