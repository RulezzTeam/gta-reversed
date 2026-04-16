# Function: `FUN_00684280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x684280` |
| **Signature** | `undefined FUN_00684280(void)` |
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
    BB0["Block 0\n0x684280\n0x684286"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x684280 | 0x684286 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x683a40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00684280["FUN_00684280"]
    FUN_005fa550_caller["FUN_005fa550"]
    FUN_005fa550_caller --> FUN_00684280
    Unwind_0083e3a0_caller["Unwind@0083e3a0"]
    Unwind_0083e3a0_caller --> FUN_00684280
    FUN_00684fa0_caller["FUN_00684fa0"]
    FUN_00684fa0_caller --> FUN_00684280
    FUN_00683a40_callee["FUN_00683a40"]
    FUN_00684280 -->|"call"| FUN_00683a40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fa550` | `—` | `0x5fa550` |
| `Unwind@0083e3a0` | `—` | `0x83e3a0` |
| `FUN_00684fa0` | `—` | `0x684fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00683a40` | `—` | `0x683a40` | `0x684286` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e3a6` | Unwind@0083e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa7f9` | FUN_005fa550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684fa3` | FUN_00684fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x87078c` | — | FUN_00684280 | — | DATA | Yes | Yes |
