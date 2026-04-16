# Function: `FUN_0062f650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62f650` |
| **Signature** | `undefined FUN_0062f650(void)` |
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
    BB0["Block 0\n0x62f650\n0x62f656"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62f650 | 0x62f656 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0062f650["FUN_0062f650"]
    FUN_006374c0_caller["FUN_006374c0"]
    FUN_006374c0_caller --> FUN_0062f650
    Unwind_00838165_caller["Unwind@00838165"]
    Unwind_00838165_caller --> FUN_0062f650
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_0062f650 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006374c0` | `—` | `0x6374c0` |
| `Unwind@00838165` | `—` | `0x838165` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x62f656` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83816b` | Unwind@00838165 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6374c3` | FUN_006374c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47140d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x86dd74` | — | FUN_0062f650 | — | DATA | Yes | Yes |
