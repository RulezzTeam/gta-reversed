# Function: `FUN_00640340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640340` |
| **Signature** | `undefined FUN_00640340(void)` |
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
    BB0["Block 0\n0x640340\n0x64036a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640340 | 0x64036a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63a220, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00640340["FUN_00640340"]
    FUN_00658db0_caller["FUN_00658db0"]
    FUN_00658db0_caller --> FUN_00640340
    FUN_004bcc30_caller["FUN_004bcc30"]
    FUN_004bcc30_caller --> FUN_00640340
    FUN_006f8170_caller["FUN_006f8170"]
    FUN_006f8170_caller --> FUN_00640340
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_00640340
    FUN_00666360_caller["FUN_00666360"]
    FUN_00666360_caller --> FUN_00640340
    FUN_0068c050_caller["FUN_0068c050"]
    FUN_0068c050_caller --> FUN_00640340
    FUN_004b9ff7_caller["FUN_004b9ff7"]
    FUN_004b9ff7_caller --> FUN_00640340
    FUN_0068c9e0_caller["FUN_0068c9e0"]
    FUN_0068c9e0_caller --> FUN_00640340
    FUN_0068ef69_caller["FUN_0068ef69"]
    FUN_0068ef69_caller --> FUN_00640340
    FUN_006962a6_caller["FUN_006962a6"]
    FUN_006962a6_caller --> FUN_00640340
    FUN_00642fa0_caller["FUN_00642fa0"]
    FUN_00642fa0_caller --> FUN_00640340
    FUN_0063a220_callee["FUN_0063a220"]
    FUN_00640340 -->|"call"| FUN_0063a220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00658db0` | `—` | `0x658db0` |
| `FUN_004bcc30` | `—` | `0x4bcc30` |
| `FUN_006f8170` | `—` | `0x6f8170` |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_00666360` | `—` | `0x666360` |
| `FUN_0068c050` | `—` | `0x68c050` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_0068c9e0` | `—` | `0x68c9e0` |
| `FUN_0068ef69` | `—` | `0x68ef69` |
| `FUN_006962a6` | `—` | `0x6962a6` |
| `FUN_00642fa0` | `—` | `0x642fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0063a220` | `—` | `0x63a220` | `0x640355` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bcfa4` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd029` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd621` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba660` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666421` | FUN_00666360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6963a3` | FUN_006962a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f75d` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643099` | FUN_00642fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f714b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632a10` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658ea8` | FUN_00658db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ca6c` | FUN_0068c9e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8611` | FUN_006f8170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c132` | FUN_0068c050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4925d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570997` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
