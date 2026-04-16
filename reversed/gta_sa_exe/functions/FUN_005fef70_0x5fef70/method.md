# Function: `FUN_005fef70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fef70` |
| **Signature** | `undefined FUN_005fef70(void)` |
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
    BB0["Block 0\n0x5fef70\n0x5fef76"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fef70 | 0x5fef76 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4af400, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fef70["FUN_005fef70"]
    FUN_005feff0_caller["FUN_005feff0"]
    FUN_005feff0_caller --> FUN_005fef70
    Unwind_0083e9b0_caller["Unwind@0083e9b0"]
    Unwind_0083e9b0_caller --> FUN_005fef70
    FUN_004af400_callee["FUN_004af400"]
    FUN_005fef70 -->|"call"| FUN_004af400_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005feff0` | `—` | `0x5feff0` |
| `Unwind@0083e9b0` | `—` | `0x83e9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004af400` | `—` | `0x4af400` | `0x5fef76` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e9b3` | Unwind@0083e9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5feff3` | FUN_005feff0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x86c9f0` | — | FUN_005fef70 | — | DATA | Yes | Yes |
