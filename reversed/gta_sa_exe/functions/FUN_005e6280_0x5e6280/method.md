# Function: `FUN_005e6280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e6280` |
| **Signature** | `undefined FUN_005e6280(void)` |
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
    BB0["Block 0\n0x5e6280\n0x5e629e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e6280 | 0x5e629e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e61f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e6280["FUN_005e6280"]
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_005e6280
    FUN_0068c050_caller["FUN_0068c050"]
    FUN_0068c050_caller --> FUN_005e6280
    FUN_005ddc60_caller["FUN_005ddc60"]
    FUN_005ddc60_caller --> FUN_005e6280
    FUN_0068ef69_caller["FUN_0068ef69"]
    FUN_0068ef69_caller --> FUN_005e6280
    FUN_0043d3b0_caller["FUN_0043d3b0"]
    FUN_0043d3b0_caller --> FUN_005e6280
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> FUN_005e6280
    FUN_00626260_caller["FUN_00626260"]
    FUN_00626260_caller --> FUN_005e6280
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_005e6280
    FUN_0060b460_caller["FUN_0060b460"]
    FUN_0060b460_caller --> FUN_005e6280
    FUN_0062b490_caller["FUN_0062b490"]
    FUN_0062b490_caller --> FUN_005e6280
    FUN_00461170_caller["FUN_00461170"]
    FUN_00461170_caller --> FUN_005e6280
    FUN_006348f0_caller["FUN_006348f0"]
    FUN_006348f0_caller --> FUN_005e6280
    FUN_004453d0_caller["FUN_004453d0"]
    FUN_004453d0_caller --> FUN_005e6280
    FUN_0068bad0_caller["FUN_0068bad0"]
    FUN_0068bad0_caller --> FUN_005e6280
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> FUN_005e6280
    FUN_00612716_caller["FUN_00612716"]
    FUN_00612716_caller --> FUN_005e6280
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e6280 -->|"call"| FUN_00743c60_callee
    FUN_005e61f0_callee["FUN_005e61f0"]
    FUN_005e6280 -->|"call"| FUN_005e61f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742300` | `—` | `0x742300` |
| `FUN_0068c050` | `—` | `0x68c050` |
| `FUN_005ddc60` | `—` | `0x5ddc60` |
| `FUN_0068ef69` | `—` | `0x68ef69` |
| `FUN_0043d3b0` | `—` | `0x43d3b0` |
| `FUN_0041da36` | `—` | `0x41da36` |
| `FUN_00626260` | `—` | `0x626260` |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_0060b460` | `—` | `0x60b460` |
| `FUN_0062b490` | `—` | `0x62b490` |
| `FUN_00461170` | `—` | `0x461170` |
| `FUN_006348f0` | `—` | `0x6348f0` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_0068bad0` | `—` | `0x68bad0` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_00612716` | `—` | `0x612716` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e628a` | No | No |  |
| `FUN_005e61f0` | `—` | `0x5e61f0` | `0x5e6298` | No | No |  |

## Reference Graph

**Incoming:** 38 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x742862` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612b4c` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613915` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461596` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b498` | FUN_0060b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b5d2` | FUN_0062b490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f9aa` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dddad` | FUN_005ddc60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddded` | FUN_005ddc60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dde2d` | FUN_005ddc60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445252` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b3c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626752` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e1cf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e21e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63490a` | FUN_006348f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634c88` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b8e8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d7eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e2d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e35f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e3a6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e3fc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e422` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c37a` | FUN_0068c050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690836` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690993` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bb93` | FUN_0068bad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bbad` | FUN_0068bad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bbb8` | FUN_0068bad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d8f2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4457bc` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d588` | FUN_0043d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f49f` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444ed6` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439f43` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4395eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43991e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
