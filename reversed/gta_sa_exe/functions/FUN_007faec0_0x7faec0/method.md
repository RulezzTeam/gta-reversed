# Function: `FUN_007faec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7faec0` |
| **Signature** | `undefined FUN_007faec0(void)` |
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
    BB0["Block 0\n0x7faec0\n0x7faedb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7faec0 | 0x7faedb | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007faec0["FUN_007faec0"]
    FUN_007ff270_caller["FUN_007ff270"]
    FUN_007ff270_caller --> FUN_007faec0
    FUN_005d5bc0_caller["FUN_005d5bc0"]
    FUN_005d5bc0_caller --> FUN_007faec0
    FUN_005d0684_caller["FUN_005d0684"]
    FUN_005d0684_caller --> FUN_007faec0
    FUN_006fdd70_caller["FUN_006fdd70"]
    FUN_006fdd70_caller --> FUN_007faec0
    FUN_005a5820_caller["FUN_005a5820"]
    FUN_005a5820_caller --> FUN_007faec0
    FUN_006fd720_caller["FUN_006fd720"]
    FUN_006fd720_caller --> FUN_007faec0
    FUN_006feb70_caller["FUN_006feb70"]
    FUN_006feb70_caller --> FUN_007faec0
    FUN_00704630_caller["FUN_00704630"]
    FUN_00704630_caller --> FUN_007faec0
    FUN_007f4ae0_caller["FUN_007f4ae0"]
    FUN_007f4ae0_caller --> FUN_007faec0
    FUN_005a59c0_caller["FUN_005a59c0"]
    FUN_005a59c0_caller --> FUN_007faec0
    FUN_008001e0_caller["FUN_008001e0"]
    FUN_008001e0_caller --> FUN_007faec0
    FUN_007037c0_caller["FUN_007037c0"]
    FUN_007037c0_caller --> FUN_007faec0
    FUN_006fe180_caller["FUN_006fe180"]
    FUN_006fe180_caller --> FUN_007faec0
    FUN_005a57b0_caller["FUN_005a57b0"]
    FUN_005a57b0_caller --> FUN_007faec0
    FUN_005a5747_caller["FUN_005a5747"]
    FUN_005a5747_caller --> FUN_007faec0
    FUN_005a5bc0_caller["FUN_005a5bc0"]
    FUN_005a5bc0_caller --> FUN_007faec0
    None_callee[""]
    FUN_007faec0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ff270` | `—` | `0x7ff270` |
| `FUN_005d5bc0` | `—` | `0x5d5bc0` |
| `FUN_005d0684` | `—` | `0x5d0684` |
| `FUN_006fdd70` | `—` | `0x6fdd70` |
| `FUN_005a5820` | `—` | `0x5a5820` |
| `FUN_006fd720` | `—` | `0x6fd720` |
| `FUN_006feb70` | `—` | `0x6feb70` |
| `FUN_00704630` | `—` | `0x704630` |
| `FUN_007f4ae0` | `—` | `0x7f4ae0` |
| `FUN_005a59c0` | `—` | `0x5a59c0` |
| `FUN_008001e0` | `—` | `0x8001e0` |
| `FUN_007037c0` | `—` | `0x7037c0` |
| `FUN_006fe180` | `—` | `0x6fe180` |
| `FUN_005a57b0` | `—` | `0x5a57b0` |
| `FUN_005a5747` | `—` | `0x5a5747` |
| `FUN_005a5bc0` | `—` | `0x5a5bc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7faecf` | Yes | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a578b` | FUN_005a5747 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5791` | FUN_005a5747 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a59a3` | FUN_005a5820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a59a9` | FUN_005a5820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5b94` | FUN_005a59c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5b9a` | FUN_005a59c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5ba4` | FUN_005a59c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5e71` | FUN_005a5bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5e7b` | FUN_005a5bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5e85` | FUN_005a5bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5e8f` | FUN_005a5bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5804` | FUN_005a57b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a580a` | FUN_005a57b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd72c` | FUN_006fd720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe1bc` | FUN_006fe180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fec82` | FUN_006feb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5d22` | FUN_005d5bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fde30` | FUN_006fdd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d06fa` | FUN_005d0684 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff433` | FUN_007ff270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800742` | FUN_008001e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4e37` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4f40` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5247` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5392` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70468c` | FUN_00704630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70386f` | FUN_007037c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd7ba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdcee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdda9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007faec0 | — | READ | Yes | Yes |
