# Function: `FUN_008211fd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8211fd` |
| **Signature** | `undefined FUN_008211fd(void)` |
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
    BB0["Block 0\n0x8211fd\n0x821237"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8211fd | 0x821237 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x825d74, 8) |
| call_arg | callee: (ram, 0x4f4170, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4f4090, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x822d5d, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_008211fd["FUN_008211fd"]
    FUN_004f3db0_caller["FUN_004f3db0"]
    FUN_004f3db0_caller --> FUN_008211fd
    FUN_004f3e80_caller["FUN_004f3e80"]
    FUN_004f3e80_caller --> FUN_008211fd
    FUN_00825d74_callee["FUN_00825d74"]
    FUN_008211fd -->|"call"| FUN_00825d74_callee
    FUN_004f4170_callee["FUN_004f4170"]
    FUN_008211fd -->|"call"| FUN_004f4170_callee
    FUN_004f4090_callee["FUN_004f4090"]
    FUN_008211fd -->|"call"| FUN_004f4090_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_008211fd -->|"call"| __CxxThrowException_8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f3db0` | `—` | `0x4f3db0` |
| `FUN_004f3e80` | `—` | `0x4f3e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00825d74` | `—` | `0x825d74` | `0x821202` | No | No |  |
| `FUN_004f4170` | `—` | `0x4f4170` | `0x821212` | No | No |  |
| `FUN_004f4090` | `—` | `0x4f4090` | `0x821222` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x822d5d` | `0x821237` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f3dbf` | FUN_004f3db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3e95` | FUN_004f3e80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x848ef4` | — | FUN_008211fd | — | DATA | Yes | Yes |
