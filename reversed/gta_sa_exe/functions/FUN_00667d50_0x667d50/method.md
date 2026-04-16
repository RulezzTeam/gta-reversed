# Function: `FUN_00667d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x667d50` |
| **Signature** | `undefined FUN_00667d50(void)` |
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
    BB0["Block 0\n0x667d50\n0x667d56"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x667d50 | 0x667d56 | 0 | 0 |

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
    FUN_00667d50["FUN_00667d50"]
    Unwind_0083e430_caller["Unwind@0083e430"]
    Unwind_0083e430_caller --> FUN_00667d50
    FUN_005fab60_caller["FUN_005fab60"]
    FUN_005fab60_caller --> FUN_00667d50
    FUN_0066d6f0_caller["FUN_0066d6f0"]
    FUN_0066d6f0_caller --> FUN_00667d50
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_00667d50 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083e430` | `—` | `0x83e430` |
| `FUN_005fab60` | `—` | `0x5fab60` |
| `FUN_0066d6f0` | `—` | `0x66d6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x667d56` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e433` | Unwind@0083e430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fac99` | FUN_005fab60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d6f3` | FUN_0066d6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x86fd1c` | — | FUN_00667d50 | — | DATA | Yes | Yes |
