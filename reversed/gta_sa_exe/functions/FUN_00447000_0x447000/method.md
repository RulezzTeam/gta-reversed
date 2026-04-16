# Function: `FUN_00447000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447000` |
| **Signature** | `undefined FUN_00447000(void)` |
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
    BB0["Block 0\n0x447000\n0x447009"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447000 | 0x447009 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00447000["FUN_00447000"]
    Unwind_0083c150_caller["Unwind@0083c150"]
    Unwind_0083c150_caller --> FUN_00447000
    Unwind_0083d7e0_caller["Unwind@0083d7e0"]
    Unwind_0083d7e0_caller --> FUN_00447000
    Unwind_0083c560_caller["Unwind@0083c560"]
    Unwind_0083c560_caller --> FUN_00447000
    Unwind_008486b0_caller["Unwind@008486b0"]
    Unwind_008486b0_caller --> FUN_00447000
    Unwind_0083c050_caller["Unwind@0083c050"]
    Unwind_0083c050_caller --> FUN_00447000
    Unwind_00848d30_caller["Unwind@00848d30"]
    Unwind_00848d30_caller --> FUN_00447000
    Unwind_0083c580_caller["Unwind@0083c580"]
    Unwind_0083c580_caller --> FUN_00447000
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_00447000 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083c150` | `—` | `0x83c150` |
| `Unwind@0083d7e0` | `—` | `0x83d7e0` |
| `Unwind@0083c560` | `—` | `0x83c560` |
| `Unwind@008486b0` | `—` | `0x8486b0` |
| `Unwind@0083c050` | `—` | `0x83c050` |
| `Unwind@00848d30` | `—` | `0x848d30` |
| `Unwind@0083c580` | `—` | `0x83c580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x447009` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83c053` | Unwind@0083c050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c153` | Unwind@0083c150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c563` | Unwind@0083c560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c583` | Unwind@0083c580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d7e3` | Unwind@0083d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8486b3` | Unwind@008486b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848d33` | Unwind@00848d30 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x859988` | — | FUN_00447000 | — | DATA | Yes | Yes |
