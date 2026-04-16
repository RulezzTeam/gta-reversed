# Function: `FUN_0062f5d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62f5d0` |
| **Signature** | `undefined FUN_0062f5d0(void)` |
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
    BB0["Block 0\n0x62f5d0\n0x62f5d6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62f5d0 | 0x62f5d6 | 0 | 0 |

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
    FUN_0062f5d0["FUN_0062f5d0"]
    FUN_006374a0_caller["FUN_006374a0"]
    FUN_006374a0_caller --> FUN_0062f5d0
    Unwind_00838a2d_caller["Unwind@00838a2d"]
    Unwind_00838a2d_caller --> FUN_0062f5d0
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_0062f5d0 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006374a0` | `—` | `0x6374a0` |
| `Unwind@00838a2d` | `—` | `0x838a2d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x62f5d6` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x838a33` | Unwind@00838a2d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6374a3` | FUN_006374a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4929d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x86dd50` | — | FUN_0062f5d0 | — | DATA | Yes | Yes |
