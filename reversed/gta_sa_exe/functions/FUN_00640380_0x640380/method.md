# Function: `FUN_00640380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640380` |
| **Signature** | `undefined FUN_00640380(void)` |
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
    BB0["Block 0\n0x640380\n0x640386"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640380 | 0x640386 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x63dfa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00640380["FUN_00640380"]
    Unwind_008389d1_caller["Unwind@008389d1"]
    Unwind_008389d1_caller --> FUN_00640380
    FUN_00643c80_caller["FUN_00643c80"]
    FUN_00643c80_caller --> FUN_00640380
    FUN_0063dfa0_callee["FUN_0063dfa0"]
    FUN_00640380 -->|"call"| FUN_0063dfa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@008389d1` | `—` | `0x8389d1` |
| `FUN_00643c80` | `—` | `0x643c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0063dfa0` | `—` | `0x63dfa0` | `0x640386` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8389d7` | Unwind@008389d1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643c83` | FUN_00643c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4926b8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x86eadc` | — | FUN_00640380 | — | DATA | Yes | Yes |
