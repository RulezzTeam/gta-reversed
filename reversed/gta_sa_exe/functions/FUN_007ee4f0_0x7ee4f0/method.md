# Function: `FUN_007ee4f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ee4f0` |
| **Signature** | `undefined FUN_007ee4f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7ee4f0\n0x7ee514"]
    BB1["Block 1\n0x7ee51a\n0x7ee59a"]
    BB2["Block 2\n0x7ee516\n0x7ee519"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ee4f0 | 0x7ee514 | 0 | 2 |
| 1 | 0x7ee51a | 0x7ee59a | 1 | 0 |
| 2 | 0x7ee516 | 0x7ee519 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_EDX` | local | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000054, 4) |
| global_write | addr: (unique, 0x10000058, 4) |
| global_write | addr: (unique, 0x1000005c, 4) |
| global_write | addr: (unique, 0x10000060, 4) |
| global_write | addr: (unique, 0x10000064, 4) |
| global_write | addr: (unique, 0x10000068, 4) |
| global_write | addr: (unique, 0x1000006c, 4) |
| global_write | addr: (unique, 0x10000070, 4) |
| global_write | addr: (unique, 0x10000074, 4) |
| global_write | addr: (unique, 0x10000078, 4) |
| global_write | addr: (unique, 0x1000007c, 4) |
| global_write | addr: (unique, 0x10000080, 4) |
| global_write | addr: (unique, 0x10000084, 4) |
| global_write | addr: (unique, 0x10000088, 4) |
| global_write | addr: (unique, 0x1000008c, 4) |
| global_write | addr: (unique, 0x10000090, 4) |
| call_arg | callee: (ram, 0x7ee200, 8) |
| global_write | addr: (unique, 0x10000094, 4) |
| call_arg | callee: (ram, 0x8086e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ee4f0["FUN_007ee4f0"]
    FUN_00705b60_caller["FUN_00705b60"]
    FUN_00705b60_caller --> FUN_007ee4f0
    FUN_005bd600_caller["FUN_005bd600"]
    FUN_005bd600_caller --> FUN_007ee4f0
    FUN_00808de0_caller["FUN_00808de0"]
    FUN_00808de0_caller --> FUN_007ee4f0
    None_callee[""]
    FUN_007ee4f0 --->|"indirect"| None_callee
    FUN_007ee200_callee["FUN_007ee200"]
    FUN_007ee4f0 -->|"call"| FUN_007ee200_callee
    FUN_008086e0_callee["FUN_008086e0"]
    FUN_007ee4f0 -->|"call"| FUN_008086e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00705b60` | `—` | `0x705b60` |
| `FUN_005bd600` | `—` | `0x5bd600` |
| `FUN_00808de0` | `—` | `0x808de0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ee505` | Yes | No |  |
| `FUN_007ee200` | `—` | `0x7ee200` | `0x7ee581` | No | No |  |
| `FUN_008086e0` | `—` | `0x8086e0` | `0x7ee58f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x705b6f` | FUN_00705b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808e4e` | FUN_00808de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd626` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007ee4f0 | — | READ | Yes | Yes |
