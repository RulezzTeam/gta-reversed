# Function: `FUN_0074bf20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74bf20` |
| **Signature** | `undefined FUN_0074bf20(void)` |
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
    BB0["Block 0\n0x74bf20\n0x74bf3e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74bf20 | 0x74bf3e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x804ef0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074bf20["FUN_0074bf20"]
    FUN_00533bf0_caller["FUN_00533bf0"]
    FUN_00533bf0_caller --> FUN_0074bf20
    FUN_006d3853_caller["FUN_006d3853"]
    FUN_006d3853_caller --> FUN_0074bf20
    FUN_005db940_caller["FUN_005db940"]
    FUN_005db940_caller --> FUN_0074bf20
    FUN_006d3700_caller["FUN_006d3700"]
    FUN_006d3700_caller --> FUN_0074bf20
    FUN_004c54e0_caller["FUN_004c54e0"]
    FUN_004c54e0_caller --> FUN_0074bf20
    FUN_004c8e60_caller["FUN_004c8e60"]
    FUN_004c8e60_caller --> FUN_0074bf20
    FUN_0072e270_caller["FUN_0072e270"]
    FUN_0072e270_caller --> FUN_0074bf20
    FUN_004c4530_caller["FUN_004c4530"]
    FUN_004c4530_caller --> FUN_0074bf20
    FUN_004c4923_caller["FUN_004c4923"]
    FUN_004c4923_caller --> FUN_0074bf20
    FUN_006a8588_caller["FUN_006a8588"]
    FUN_006a8588_caller --> FUN_0074bf20
    FUN_004c44d0_caller["FUN_004c44d0"]
    FUN_004c44d0_caller --> FUN_0074bf20
    FUN_004c63e0_caller["FUN_004c63e0"]
    FUN_004c63e0_caller --> FUN_0074bf20
    FUN_006feda0_caller["FUN_006feda0"]
    FUN_006feda0_caller --> FUN_0074bf20
    FUN_00537290_caller["FUN_00537290"]
    FUN_00537290_caller --> FUN_0074bf20
    FUN_006d3450_caller["FUN_006d3450"]
    FUN_006d3450_caller --> FUN_0074bf20
    FUN_005dd220_caller["FUN_005dd220"]
    FUN_005dd220_caller --> FUN_0074bf20
    FUN_00722230_caller["FUN_00722230"]
    FUN_00722230_caller --> FUN_0074bf20
    FUN_00804ef0_callee["FUN_00804ef0"]
    FUN_0074bf20 -->|"call"| FUN_00804ef0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533bf0` | `—` | `0x533bf0` |
| `FUN_006d3853` | `—` | `0x6d3853` |
| `FUN_005db940` | `—` | `0x5db940` |
| `FUN_006d3700` | `—` | `0x6d3700` |
| `FUN_004c54e0` | `—` | `0x4c54e0` |
| `FUN_004c8e60` | `—` | `0x4c8e60` |
| `FUN_0072e270` | `—` | `0x72e270` |
| `FUN_004c4530` | `—` | `0x4c4530` |
| `FUN_004c4923` | `—` | `0x4c4923` |
| `FUN_006a8588` | `—` | `0x6a8588` |
| `FUN_004c44d0` | `—` | `0x4c44d0` |
| `FUN_004c63e0` | `—` | `0x4c63e0` |
| `FUN_006feda0` | `—` | `0x6feda0` |
| `FUN_00537290` | `—` | `0x537290` |
| `FUN_006d3450` | `—` | `0x6d3450` |
| `FUN_005dd220` | `—` | `0x5dd220` |
| `FUN_00722230` | `—` | `0x722230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00804ef0` | `—` | `0x804ef0` | `0x74bf2b` | No | No |  |

## Reference Graph

**Incoming:** 31 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533c7d` | FUN_00533bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c65a5` | FUN_004c63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db974` | FUN_005db940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db9aa` | FUN_005db940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db9e0` | FUN_005db940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dba16` | FUN_005db940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7222ae` | FUN_00722230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e2dc` | FUN_0072e270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff28f` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd33a` | FUN_005dd220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8786` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d38ab` | FUN_006d3853 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d379d` | FUN_006d3700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4558` | FUN_004c4530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4943` | FUN_004c4923 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c54f4` | FUN_004c54e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9200` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c925e` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9316` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5371c4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5372a9` | FUN_00537290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b39b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3475` | FUN_006d3450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c450a` | FUN_004c44d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4982` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c49b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9717` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9785` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2387` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c770b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa91f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
