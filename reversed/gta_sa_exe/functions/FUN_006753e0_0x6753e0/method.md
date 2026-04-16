# Function: `FUN_006753e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6753e0` |
| **Signature** | `undefined FUN_006753e0(void)` |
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
    BB0["Block 0\n0x6753e0\n0x675434"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6753e0 | 0x675434 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x66f450, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000043, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006753e0["FUN_006753e0"]
    FUN_00594c10_caller["FUN_00594c10"]
    FUN_00594c10_caller --> FUN_006753e0
    FUN_00675470_caller["FUN_00675470"]
    FUN_00675470_caller --> FUN_006753e0
    _rand_callee["_rand"]
    FUN_006753e0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006753e0 -->|"call"| FUN_00821b40_callee
    FUN_0066f450_callee["FUN_0066f450"]
    FUN_006753e0 -->|"call"| FUN_0066f450_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00594c10` | `—` | `0x594c10` |
| `FUN_00675470` | `—` | `0x675470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6753e4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x675409` | No | No |  |
| `FUN_0066f450` | `—` | `0x66f450` | `0x675413` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x594dde` | FUN_00594c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6754a9` | FUN_00675470 | — | UNCONDITIONAL_CALL | Yes | Yes |
