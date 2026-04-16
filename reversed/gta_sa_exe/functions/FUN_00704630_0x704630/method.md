# Function: `FUN_00704630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x704630` |
| **Signature** | `undefined FUN_00704630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x704630\n0x704655"]
    BB1["Block 1\n0x704657\n0x70466e"]
    BB2["Block 2\n0x704670\n0x704684"]
    BB3["Block 3\n0x704686\n0x704695"]
    BB4["Block 4\n0x704696\n0x704696"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x704630 | 0x704655 | 0 | 2 |
| 1 | 0x704657 | 0x70466e | 1 | 1 |
| 2 | 0x704670 | 0x704684 | 2 | 2 |
| 3 | 0x704686 | 0x704695 | 1 | 1 |
| 4 | 0x704696 | 0x704696 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `iVar3` | local | 1 |
| `puVar4` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7043d0, 8) |
| call_arg | callee: (ram, 0x7fb230, 8) |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7faec0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00704630["FUN_00704630"]
    FUN_005bd600_caller["FUN_005bd600"]
    FUN_005bd600_caller --> FUN_00704630
    FUN_007043d0_callee["FUN_007043d0"]
    FUN_00704630 -->|"call"| FUN_007043d0_callee
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_00704630 -->|"call"| FUN_007fb230_callee
    FUN_007fb2d0_callee["FUN_007fb2d0"]
    FUN_00704630 -->|"call"| FUN_007fb2d0_callee
    _rand_callee["_rand"]
    FUN_00704630 -->|"call"| _rand_callee
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_00704630 -->|"call"| FUN_007faec0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bd600` | `—` | `0x5bd600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007043d0` | `—` | `0x7043d0` | `0x704630` | No | No |  |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x704646` | No | No |  |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x70465e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x704670` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x70468c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bd779` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7043d0` | FUN_007043d0 | FUN_00704630 | — | UNCONDITIONAL_CALL | No | Yes |
