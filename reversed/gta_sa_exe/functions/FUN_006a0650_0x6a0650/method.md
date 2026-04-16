# Function: `FUN_006a0650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a0650` |
| **Signature** | `undefined FUN_006a0650(void)` |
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
    BB0["Block 0\n0x6a0650\n0x6a0656"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a0650 | 0x6a0656 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4b1990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a0650["FUN_006a0650"]
    FUN_006a06d0_caller["FUN_006a06d0"]
    FUN_006a06d0_caller --> FUN_006a0650
    Unwind_00847fd0_caller["Unwind@00847fd0"]
    Unwind_00847fd0_caller --> FUN_006a0650
    FUN_004b1990_callee["FUN_004b1990"]
    FUN_006a0650 -->|"call"| FUN_004b1990_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a06d0` | `—` | `0x6a06d0` |
| `Unwind@00847fd0` | `—` | `0x847fd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b1990` | `—` | `0x4b1990` | `0x6a0656` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x847fd3` | Unwind@00847fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a06d3` | FUN_006a06d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8710d0` | — | FUN_006a0650 | — | DATA | Yes | Yes |
