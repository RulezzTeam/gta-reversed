# Function: `FUN_00821255`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821255` |
| **Signature** | `undefined FUN_00821255(void)` |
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
    BB0["Block 0\n0x821255\n0x82128f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821255 | 0x82128f | 0 | 0 |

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
    FUN_00821255["FUN_00821255"]
    FUN_004f3db0_caller["FUN_004f3db0"]
    FUN_004f3db0_caller --> FUN_00821255
    FUN_004f3bd0_caller["FUN_004f3bd0"]
    FUN_004f3bd0_caller --> FUN_00821255
    FUN_00825d74_callee["FUN_00825d74"]
    FUN_00821255 -->|"call"| FUN_00825d74_callee
    FUN_004f4170_callee["FUN_004f4170"]
    FUN_00821255 -->|"call"| FUN_004f4170_callee
    FUN_004f4090_callee["FUN_004f4090"]
    FUN_00821255 -->|"call"| FUN_004f4090_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_00821255 -->|"call"| __CxxThrowException_8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f3db0` | `—` | `0x4f3db0` |
| `FUN_004f3bd0` | `—` | `0x4f3bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00825d74` | `—` | `0x825d74` | `0x82125a` | No | No |  |
| `FUN_004f4170` | `—` | `0x4f4170` | `0x82126a` | No | No |  |
| `FUN_004f4090` | `—` | `0x4f4090` | `0x82127a` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x822d5d` | `0x82128f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f3e14` | FUN_004f3db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3bdd` | FUN_004f3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x848f06` | — | FUN_00821255 | — | DATA | Yes | Yes |
