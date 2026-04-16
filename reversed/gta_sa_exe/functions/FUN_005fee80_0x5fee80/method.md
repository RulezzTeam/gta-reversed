# Function: `FUN_005fee80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fee80` |
| **Signature** | `undefined FUN_005fee80(void)` |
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
    BB0["Block 0\n0x5fee80\n0x5fee86"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fee80 | 0x5fee86 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4aca70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fee80["FUN_005fee80"]
    Unwind_0083e953_caller["Unwind@0083e953"]
    Unwind_0083e953_caller --> FUN_005fee80
    FUN_005fef20_caller["FUN_005fef20"]
    FUN_005fef20_caller --> FUN_005fee80
    Unwind_0083e927_caller["Unwind@0083e927"]
    Unwind_0083e927_caller --> FUN_005fee80
    FUN_004aca70_callee["FUN_004aca70"]
    FUN_005fee80 -->|"call"| FUN_004aca70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083e953` | `—` | `0x83e953` |
| `FUN_005fef20` | `—` | `0x5fef20` |
| `Unwind@0083e927` | `—` | `0x83e927` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004aca70` | `—` | `0x4aca70` | `0x5fee86` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e92d` | Unwind@0083e927 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e959` | Unwind@0083e953 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fef23` | FUN_005fef20 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x86c9b0` | — | FUN_005fee80 | — | DATA | Yes | Yes |
