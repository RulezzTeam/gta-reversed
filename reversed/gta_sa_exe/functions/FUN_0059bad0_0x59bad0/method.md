# Function: `FUN_0059bad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59bad0` |
| **Signature** | `undefined FUN_0059bad0(void)` |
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
    BB0["Block 0\n0x59bad0\n0x59bb50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59bad0 | 0x59bb50 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x1000004e, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x1000006a, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059bad0["FUN_0059bad0"]
    FUN_0045b730_caller["FUN_0045b730"]
    FUN_0045b730_caller --> FUN_0059bad0
    FUN_005d2160_caller["FUN_005d2160"]
    FUN_005d2160_caller --> FUN_0059bad0
    FUN_0045c940_caller["FUN_0045c940"]
    FUN_0045c940_caller --> FUN_0059bad0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059bad0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059bad0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059bad0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059bad0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059bad0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059bad0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045b730` | `—` | `0x45b730` |
| `FUN_005d2160` | `—` | `0x5d2160` |
| `FUN_0045c940` | `—` | `0x45c940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59bae0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59baf1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59bb02` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59bb13` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59bb24` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59bb35` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45c979` | FUN_0045c940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b747` | FUN_0045b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d216c` | FUN_005d2160 | — | UNCONDITIONAL_CALL | Yes | Yes |
