# Function: `FUN_006402f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6402f0` |
| **Signature** | `undefined FUN_006402f0(void)` |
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
    BB0["Block 0\n0x6402f0\n0x64030e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6402f0 | 0x64030e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63a220, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006402f0["FUN_006402f0"]
    FUN_00658db0_caller["FUN_00658db0"]
    FUN_00658db0_caller --> FUN_006402f0
    FUN_004bcc30_caller["FUN_004bcc30"]
    FUN_004bcc30_caller --> FUN_006402f0
    FUN_006f8170_caller["FUN_006f8170"]
    FUN_006f8170_caller --> FUN_006402f0
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_006402f0
    FUN_006705d6_caller["FUN_006705d6"]
    FUN_006705d6_caller --> FUN_006402f0
    FUN_00629080_caller["FUN_00629080"]
    FUN_00629080_caller --> FUN_006402f0
    FUN_00640f30_caller["FUN_00640f30"]
    FUN_00640f30_caller --> FUN_006402f0
    FUN_0068c050_caller["FUN_0068c050"]
    FUN_0068c050_caller --> FUN_006402f0
    FUN_0068c9e0_caller["FUN_0068c9e0"]
    FUN_0068c9e0_caller --> FUN_006402f0
    FUN_0068ef69_caller["FUN_0068ef69"]
    FUN_0068ef69_caller --> FUN_006402f0
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> FUN_006402f0
    FUN_00642fa0_caller["FUN_00642fa0"]
    FUN_00642fa0_caller --> FUN_006402f0
    FUN_0063a220_callee["FUN_0063a220"]
    FUN_006402f0 -->|"call"| FUN_0063a220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00658db0` | `—` | `0x658db0` |
| `FUN_004bcc30` | `—` | `0x4bcc30` |
| `FUN_006f8170` | `—` | `0x6f8170` |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_006705d6` | `—` | `0x6705d6` |
| `FUN_00629080` | `—` | `0x629080` |
| `FUN_00640f30` | `—` | `0x640f30` |
| `FUN_0068c050` | `—` | `0x68c050` |
| `FUN_0068c9e0` | `—` | `0x68c9e0` |
| `FUN_0068ef69` | `—` | `0x68ef69` |
| `FUN_0041da36` | `—` | `0x41da36` |
| `FUN_00642fa0` | `—` | `0x642fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0063a220` | `—` | `0x63a220` | `0x640300` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bcfd9` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd41b` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629106` | FUN_00629080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640fc2` | FUN_00640f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6706da` | FUN_006705d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f726` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643059` | FUN_00642fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f703e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658f3b` | FUN_00658db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cae3` | FUN_0068c9e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f85eb` | FUN_006f8170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c0f9` | FUN_0068c050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f3f5` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5709f7` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570a1b` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570a94` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
