# Function: `FUN_00684210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x684210` |
| **Signature** | `undefined FUN_00684210(void)` |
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
    BB0["Block 0\n0x684210\n0x684277"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x684210 | 0x684277 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681e70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00684210["FUN_00684210"]
    FUN_005fa550_caller["FUN_005fa550"]
    FUN_005fa550_caller --> FUN_00684210
    FUN_004bb130_caller["FUN_004bb130"]
    FUN_004bb130_caller --> FUN_00684210
    FUN_00684da0_caller["FUN_00684da0"]
    FUN_00684da0_caller --> FUN_00684210
    FUN_00681e70_callee["FUN_00681e70"]
    FUN_00684210 -->|"call"| FUN_00681e70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fa550` | `—` | `0x5fa550` |
| `FUN_004bb130` | `—` | `0x4bb130` |
| `FUN_00684da0` | `—` | `0x684da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681e70` | `—` | `0x681e70` | `0x684246` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bb252` | FUN_004bb130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa6e3` | FUN_005fa550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684e04` | FUN_00684da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474026` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4740b1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
