# Function: `FUN_006478b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6478b0` |
| **Signature** | `undefined FUN_006478b0(void)` |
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
    BB0["Block 0\n0x6478b0\n0x6478b2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6478b0 | 0x6478b2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401d02, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006478b0["FUN_006478b0"]
    FUN_00648710_caller["FUN_00648710"]
    FUN_00648710_caller --> FUN_006478b0
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_006478b0
    FUN_00649f50_caller["FUN_00649f50"]
    FUN_00649f50_caller --> FUN_006478b0
    FUN_00641536_caller["FUN_00641536"]
    FUN_00641536_caller --> FUN_006478b0
    FUN_0063d246_caller["FUN_0063d246"]
    FUN_0063d246_caller --> FUN_006478b0
    FUN_005b082b_caller["FUN_005b082b"]
    FUN_005b082b_caller --> FUN_006478b0
    FUN_004aff60_caller["FUN_004aff60"]
    FUN_004aff60_caller --> FUN_006478b0
    FUN_0064c6a6_caller["FUN_0064c6a6"]
    FUN_0064c6a6_caller --> FUN_006478b0
    FUN_005f7ad0_caller["FUN_005f7ad0"]
    FUN_005f7ad0_caller --> FUN_006478b0
    FUN_0063c670_caller["FUN_0063c670"]
    FUN_0063c670_caller --> FUN_006478b0
    FUN_0041c076_caller["FUN_0041c076"]
    FUN_0041c076_caller --> FUN_006478b0
    FUN_0063b540_caller["FUN_0063b540"]
    FUN_0063b540_caller --> FUN_006478b0
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> FUN_006478b0
    FUN_0064b5d8_caller["FUN_0064b5d8"]
    FUN_0064b5d8_caller --> FUN_006478b0
    FUN_00401d02_callee["FUN_00401d02"]
    FUN_006478b0 -->|"call"| FUN_00401d02_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00648710` | `—` | `0x648710` |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_00649f50` | `—` | `0x649f50` |
| `FUN_00641536` | `—` | `0x641536` |
| `FUN_0063d246` | `—` | `0x63d246` |
| `FUN_005b082b` | `—` | `0x5b082b` |
| `FUN_004aff60` | `—` | `0x4aff60` |
| `FUN_0064c6a6` | `—` | `0x64c6a6` |
| `FUN_005f7ad0` | `—` | `0x5f7ad0` |
| `FUN_0063c670` | `—` | `0x63c670` |
| `FUN_0041c076` | `—` | `0x41c076` |
| `FUN_0063b540` | `—` | `0x63b540` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401d02` | `—` | `0x401d02` | `0x6478b2` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4affd1` | FUN_004aff60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b785` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ba45` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b568` | FUN_0063b540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d3ea` | FUN_0063d246 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e641` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64197f` | FUN_00641536 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649f93` | FUN_00649f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0a51` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c2f9` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a7bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c6c7` | FUN_0063c670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6411b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bc9a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648872` | FUN_00648710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c757` | FUN_0064c6a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dec0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7b9a` | FUN_005f7ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a8e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
