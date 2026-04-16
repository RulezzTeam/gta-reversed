# Function: `thunk_FUN_01562630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e750` |
| **Signature** | `undefined thunk_FUN_01562630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01562630` @ `0x1562630` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48e750\n0x1562656"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e750 | 0x1562656 | 0 | 0 |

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
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000021, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01562630["thunk_FUN_01562630"]
    FUN_00628a76_caller["FUN_00628a76"]
    FUN_00628a76_caller --> thunk_FUN_01562630
    FUN_004bcc30_caller["FUN_004bcc30"]
    FUN_004bcc30_caller --> thunk_FUN_01562630
    FUN_00625e76_caller["FUN_00625e76"]
    FUN_00625e76_caller --> thunk_FUN_01562630
    FUN_00659626_caller["FUN_00659626"]
    FUN_00659626_caller --> thunk_FUN_01562630
    FUN_006973b0_caller["FUN_006973b0"]
    FUN_006973b0_caller --> thunk_FUN_01562630
    FUN_00626fc0_caller["FUN_00626fc0"]
    FUN_00626fc0_caller --> thunk_FUN_01562630
    FUN_00640f30_caller["FUN_00640f30"]
    FUN_00640f30_caller --> thunk_FUN_01562630
    FUN_00626ac0_caller["FUN_00626ac0"]
    FUN_00626ac0_caller --> thunk_FUN_01562630
    FUN_00641536_caller["FUN_00641536"]
    FUN_00641536_caller --> thunk_FUN_01562630
    FUN_00653820_caller["FUN_00653820"]
    FUN_00653820_caller --> thunk_FUN_01562630
    FUN_006682d0_caller["FUN_006682d0"]
    FUN_006682d0_caller --> thunk_FUN_01562630
    FUN_006962a6_caller["FUN_006962a6"]
    FUN_006962a6_caller --> thunk_FUN_01562630
    FUN_0064a5f6_caller["FUN_0064a5f6"]
    FUN_0064a5f6_caller --> thunk_FUN_01562630
    FUN_00638296_caller["FUN_00638296"]
    FUN_00638296_caller --> thunk_FUN_01562630
    FUN_00628da0_caller["FUN_00628da0"]
    FUN_00628da0_caller --> thunk_FUN_01562630
    FUN_00697b76_caller["FUN_00697b76"]
    FUN_00697b76_caller --> thunk_FUN_01562630
    FUN_0061a390_callee["FUN_0061a390"]
    thunk_FUN_01562630 -->|"call"| FUN_0061a390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00628a76` | `—` | `0x628a76` |
| `FUN_004bcc30` | `—` | `0x4bcc30` |
| `FUN_00625e76` | `—` | `0x625e76` |
| `FUN_00659626` | `—` | `0x659626` |
| `FUN_006973b0` | `—` | `0x6973b0` |
| `FUN_00626fc0` | `—` | `0x626fc0` |
| `FUN_00640f30` | `—` | `0x640f30` |
| `FUN_00626ac0` | `—` | `0x626ac0` |
| `FUN_00641536` | `—` | `0x641536` |
| `FUN_00653820` | `—` | `0x653820` |
| `FUN_006682d0` | `—` | `0x6682d0` |
| `FUN_006962a6` | `—` | `0x6962a6` |
| `FUN_0064a5f6` | `—` | `0x64a5f6` |
| `FUN_00638296` | `—` | `0x638296` |
| `FUN_00628da0` | `—` | `0x628da0` |
| `FUN_00697b76` | `—` | `0x697b76` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x1562633` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bcedb` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd386` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd588` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628e52` | FUN_00628da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625f19` | FUN_00625e76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625f3e` | FUN_00625e76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628b70` | FUN_00628a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63843c` | FUN_00638296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63847b` | FUN_00638296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641625` | FUN_00641536 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640ffc` | FUN_00640f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6538b5` | FUN_00653820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659686` | FUN_00659626 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66847b` | FUN_006682d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69635e` | FUN_006962a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697c52` | FUN_00697b76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626c9e` | FUN_00626ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627104` | FUN_00626fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634ba0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64204c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a6db` | FUN_0064a5f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6660fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690f0e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69115f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697491` | FUN_006973b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fb43` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1562630` | FUN_01562630 | thunk_FUN_01562630 | — | UNCONDITIONAL_JUMP | No | Yes |
