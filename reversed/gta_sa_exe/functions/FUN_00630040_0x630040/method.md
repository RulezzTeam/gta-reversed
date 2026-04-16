# Function: `FUN_00630040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x630040` |
| **Signature** | `undefined FUN_00630040(void)` |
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
    BB0["Block 0\n0x630040\n0x6300a9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x630040 | 0x6300a9 | 0 | 0 |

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
| `param_9` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | byte |
| parameter | param_5 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_7 | byte |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_9 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00630040["FUN_00630040"]
    FUN_00636060_caller["FUN_00636060"]
    FUN_00636060_caller --> FUN_00630040
    FUN_004bb2e0_caller["FUN_004bb2e0"]
    FUN_004bb2e0_caller --> FUN_00630040
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_00630040
    FUN_004b9ff7_caller["FUN_004b9ff7"]
    FUN_004b9ff7_caller --> FUN_00630040
    FUN_004ba8b0_caller["FUN_004ba8b0"]
    FUN_004ba8b0_caller --> FUN_00630040
    FUN_00633470_caller["FUN_00633470"]
    FUN_00633470_caller --> FUN_00630040
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00630040 -->|"call"| FUN_0061a3b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00636060` | `—` | `0x636060` |
| `FUN_004bb2e0` | `—` | `0x4bb2e0` |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_004ba8b0` | `—` | `0x4ba8b0` |
| `FUN_00633470` | `—` | `0x633470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x630043` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c0b28` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba48e` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba529` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba96a` | FUN_004ba8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb397` | FUN_004bb2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6360d1` | FUN_00636060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633548` | FUN_00633470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635286` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679592` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ec18` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e8de` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47110b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fdd0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
