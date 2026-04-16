# Function: `FUN_011355d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11355d0` |
| **Signature** | `undefined FUN_011355d0(void)` |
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
    BB0["Block 0\n0x11355d0\n0x1135609"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11355d0 | 0x1135609 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1135550, 8) |
| call_arg | callee: (ram, 0x1135500, 8) |
| call_arg | callee: (ram, 0xf705d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011355d0["FUN_011355d0"]
    FUN_0114cdc0_caller["FUN_0114cdc0"]
    FUN_0114cdc0_caller --> FUN_011355d0
    FUN_01088250_caller["FUN_01088250"]
    FUN_01088250_caller --> FUN_011355d0
    FUN_0107ea20_caller["FUN_0107ea20"]
    FUN_0107ea20_caller --> FUN_011355d0
    FUN_01088b10_caller["FUN_01088b10"]
    FUN_01088b10_caller --> FUN_011355d0
    FUN_011567f0_caller["FUN_011567f0"]
    FUN_011567f0_caller --> FUN_011355d0
    FUN_01135550_callee["FUN_01135550"]
    FUN_011355d0 -->|"call"| FUN_01135550_callee
    FUN_01135500_callee["FUN_01135500"]
    FUN_011355d0 -->|"call"| FUN_01135500_callee
    FUN_00f705d0_callee["FUN_00f705d0"]
    FUN_011355d0 -->|"call"| FUN_00f705d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114cdc0` | `—` | `0x114cdc0` |
| `FUN_01088250` | `—` | `0x1088250` |
| `FUN_0107ea20` | `—` | `0x107ea20` |
| `FUN_01088b10` | `—` | `0x1088b10` |
| `FUN_011567f0` | `—` | `0x11567f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01135550` | `—` | `0x1135550` | `0x11355e3` | No | No |  |
| `FUN_01135500` | `—` | `0x1135500` | `0x11355f2` | No | No |  |
| `FUN_00f705d0` | `—` | `0xf705d0` | `0x11355fe` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107ea53` | FUN_0107ea20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088355` | FUN_01088250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088b43` | FUN_01088b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114ce14` | FUN_0114cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115681d` | FUN_011567f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156834` | FUN_011567f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
