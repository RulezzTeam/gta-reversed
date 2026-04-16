# Function: `FUN_0059ae70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ae70` |
| **Signature** | `undefined FUN_0059ae70(void)` |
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
    BB0["Block 0\n0x59ae70\n0x59ae72"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ae70 | 0x59ae72 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401bbb, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059ae70["FUN_0059ae70"]
    FUN_00592aa0_caller["FUN_00592aa0"]
    FUN_00592aa0_caller --> FUN_0059ae70
    FUN_005df910_caller["FUN_005df910"]
    FUN_005df910_caller --> FUN_0059ae70
    FUN_0156ed70_caller["FUN_0156ed70"]
    FUN_0156ed70_caller --> FUN_0059ae70
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_0059ae70
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_0059ae70
    FUN_007211f0_caller["FUN_007211f0"]
    FUN_007211f0_caller --> FUN_0059ae70
    FUN_00542260_caller["FUN_00542260"]
    FUN_00542260_caller --> FUN_0059ae70
    FUN_005934e0_caller["FUN_005934e0"]
    FUN_005934e0_caller --> FUN_0059ae70
    FUN_005ea390_caller["FUN_005ea390"]
    FUN_005ea390_caller --> FUN_0059ae70
    FUN_006c0810_caller["FUN_006c0810"]
    FUN_006c0810_caller --> FUN_0059ae70
    FUN_00722230_caller["FUN_00722230"]
    FUN_00722230_caller --> FUN_0059ae70
    FUN_007223d0_caller["FUN_007223d0"]
    FUN_007223d0_caller --> FUN_0059ae70
    FUN_00401bbb_callee["FUN_00401bbb"]
    FUN_0059ae70 -->|"call"| FUN_00401bbb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00592aa0` | `—` | `0x592aa0` |
| `FUN_005df910` | `—` | `0x5df910` |
| `FUN_0156ed70` | `—` | `0x156ed70` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_007211f0` | `—` | `0x7211f0` |
| `FUN_00542260` | `—` | `0x542260` |
| `FUN_005934e0` | `—` | `0x5934e0` |
| `FUN_005ea390` | `—` | `0x5ea390` |
| `FUN_006c0810` | `—` | `0x6c0810` |
| `FUN_00722230` | `—` | `0x722230` |
| `FUN_007223d0` | `—` | `0x7223d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401bbb` | `—` | `0x401bbb` | `0x59ae72` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dfb85` | FUN_005df910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5422a7` | FUN_00542260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722240` | FUN_00722230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592be5` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592c08` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592c41` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592d2a` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592d62` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5935dc` | FUN_005934e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea3d5` | FUN_005ea390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156ef1f` | FUN_0156ed70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462607` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd947` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd9e3` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdaac` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0df9` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0e86` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0f4f` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721356` | FUN_007211f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722477` | FUN_007223d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
