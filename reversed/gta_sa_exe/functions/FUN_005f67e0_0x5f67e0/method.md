# Function: `FUN_005f67e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f67e0` |
| **Signature** | `undefined FUN_005f67e0(void)` |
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
    BB0["Block 0\n0x5f67e0\n0x5f67e6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f67e0 | 0x5f67e6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x6355e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f67e0["FUN_005f67e0"]
    FUN_005f6880_caller["FUN_005f6880"]
    FUN_005f6880_caller --> FUN_005f67e0
    Unwind_0083e210_caller["Unwind@0083e210"]
    Unwind_0083e210_caller --> FUN_005f67e0
    FUN_006355e0_callee["FUN_006355e0"]
    FUN_005f67e0 -->|"call"| FUN_006355e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f6880` | `—` | `0x5f6880` |
| `Unwind@0083e210` | `—` | `0x83e210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006355e0` | `—` | `0x6355e0` | `0x5f67e6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e213` | Unwind@0083e210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6883` | FUN_005f6880 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x86c7e8` | — | FUN_005f67e0 | — | DATA | Yes | Yes |
