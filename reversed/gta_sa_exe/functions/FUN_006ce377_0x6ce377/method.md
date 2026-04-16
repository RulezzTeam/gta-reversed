# Function: `FUN_006ce377`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ce377` |
| **Signature** | `undefined FUN_006ce377(void)` |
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
    BB0["Block 0\n0x6ce377\n0x6ce433"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ce377 | 0x6ce433 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pvStack_4` | local | 4 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b0a90, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x6d0b10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6a65d0, 8) |
| global_write | addr: (unique, 0x10000087, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ce377["FUN_006ce377"]
    FUN_00408028_caller["FUN_00408028"]
    FUN_00408028_caller --> FUN_006ce377
    FUN_006b0a90_callee["FUN_006b0a90"]
    FUN_006ce377 -->|"call"| FUN_006b0a90_callee
    FUN_006d0b10_callee["FUN_006d0b10"]
    FUN_006ce377 -->|"call"| FUN_006d0b10_callee
    FUN_006a65d0_callee["FUN_006a65d0"]
    FUN_006ce377 -->|"call"| FUN_006a65d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00408028` | `—` | `0x408028` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006b0a90` | `—` | `0x6b0a90` | `0x6ce39d` | No | No |  |
| `FUN_006d0b10` | `—` | `0x6d0b10` | `0x6ce3b4` | No | No |  |
| `FUN_006a65d0` | `—` | `0x6a65d0` | `0x6ce406` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40803b` | FUN_00408028 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006ce377 | — | READ | Yes | Yes |
