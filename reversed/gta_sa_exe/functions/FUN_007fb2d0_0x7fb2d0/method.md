# Function: `FUN_007fb2d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb2d0` |
| **Signature** | `undefined FUN_007fb2d0(void)` |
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
    BB0["Block 0\n0x7fb2d0\n0x7fb305"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb2d0 | 0x7fb305 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | undefined4 |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fb2d0["FUN_007fb2d0"]
    FUN_007ff270_caller["FUN_007ff270"]
    FUN_007ff270_caller --> FUN_007fb2d0
    FUN_005d5bc0_caller["FUN_005d5bc0"]
    FUN_005d5bc0_caller --> FUN_007fb2d0
    FUN_005d0684_caller["FUN_005d0684"]
    FUN_005d0684_caller --> FUN_007fb2d0
    FUN_006fdd70_caller["FUN_006fdd70"]
    FUN_006fdd70_caller --> FUN_007fb2d0
    FUN_006fe120_caller["FUN_006fe120"]
    FUN_006fe120_caller --> FUN_007fb2d0
    FUN_005a5820_caller["FUN_005a5820"]
    FUN_005a5820_caller --> FUN_007fb2d0
    FUN_006feb70_caller["FUN_006feb70"]
    FUN_006feb70_caller --> FUN_007fb2d0
    FUN_00704630_caller["FUN_00704630"]
    FUN_00704630_caller --> FUN_007fb2d0
    FUN_007f4ae0_caller["FUN_007f4ae0"]
    FUN_007f4ae0_caller --> FUN_007fb2d0
    FUN_005a59c0_caller["FUN_005a59c0"]
    FUN_005a59c0_caller --> FUN_007fb2d0
    FUN_008001e0_caller["FUN_008001e0"]
    FUN_008001e0_caller --> FUN_007fb2d0
    FUN_007037c0_caller["FUN_007037c0"]
    FUN_007037c0_caller --> FUN_007fb2d0
    FUN_005a57b0_caller["FUN_005a57b0"]
    FUN_005a57b0_caller --> FUN_007fb2d0
    FUN_006fd500_caller["FUN_006fd500"]
    FUN_006fd500_caller --> FUN_007fb2d0
    FUN_005a5747_caller["FUN_005a5747"]
    FUN_005a5747_caller --> FUN_007fb2d0
    FUN_005a5bc0_caller["FUN_005a5bc0"]
    FUN_005a5bc0_caller --> FUN_007fb2d0
    None_callee[""]
    FUN_007fb2d0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ff270` | `—` | `0x7ff270` |
| `FUN_005d5bc0` | `—` | `0x5d5bc0` |
| `FUN_005d0684` | `—` | `0x5d0684` |
| `FUN_006fdd70` | `—` | `0x6fdd70` |
| `FUN_006fe120` | `—` | `0x6fe120` |
| `FUN_005a5820` | `—` | `0x5a5820` |
| `FUN_006feb70` | `—` | `0x6feb70` |
| `FUN_00704630` | `—` | `0x704630` |
| `FUN_007f4ae0` | `—` | `0x7f4ae0` |
| `FUN_005a59c0` | `—` | `0x5a59c0` |
| `FUN_008001e0` | `—` | `0x8001e0` |
| `FUN_007037c0` | `—` | `0x7037c0` |
| `FUN_005a57b0` | `—` | `0x5a57b0` |
| `FUN_006fd500` | `—` | `0x6fd500` |
| `FUN_005a5747` | `—` | `0x5a5747` |
| `FUN_005a5bc0` | `—` | `0x5a5bc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fb2f2` | Yes | No |  |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a5762` | FUN_005a5747 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a576e` | FUN_005a5747 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5840` | FUN_005a5820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a584c` | FUN_005a5820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a59eb` | FUN_005a59c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a59f7` | FUN_005a59c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5a09` | FUN_005a59c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5bf9` | FUN_005a5bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5c05` | FUN_005a5bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5c13` | FUN_005a5bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5c23` | FUN_005a5bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a57c4` | FUN_005a57b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a57d0` | FUN_005a57b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6feb7d` | FUN_006feb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5c42` | FUN_005d5bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd58c` | FUN_006fd500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe162` | FUN_006fe120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fdd7d` | FUN_006fdd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0693` | FUN_005d0684 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff2ca` | FUN_007ff270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8002f2` | FUN_008001e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4e10` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4f21` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5224` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f537a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70465e` | FUN_00704630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7037dd` | FUN_007037c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd6d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdca4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
