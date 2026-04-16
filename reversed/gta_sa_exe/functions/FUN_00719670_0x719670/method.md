# Function: `FUN_00719670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719670` |
| **Signature** | `undefined FUN_00719670(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x719670\n0x71967a"]
    BB1["Block 1\n0x71967c\n0x71967e"]
    BB2["Block 2\n0x719682\n0x7196ac"]
    BB3["Block 3\n0x7196ca\n0x7196cc"]
    BB4["Block 4\n0x7196ae\n0x7196af"]
    BB5["Block 5\n0x7196c2\n0x7196c8"]
    BB6["Block 6\n0x7196d1\n0x7196e3"]
    BB7["Block 7\n0x7196b1\n0x7196bc"]
    BB8["Block 8\n0x7196e5\n0x7196e8"]
    BB9["Block 9\n0x7196ea\n0x7196ea"]
    BB10["Block 10\n0x7196be\n0x7196c0"]
    BB11["Block 11\n0x7196ec\n0x7196f2"]
    BB12["Block 12\n0x719722\n0x71974b"]
    BB13["Block 13\n0x7196f4\n0x719721"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719670 | 0x71967a | 0 | 2 |
| 1 | 0x71967c | 0x71967e | 1 | 1 |
| 2 | 0x719682 | 0x7196ac | 2 | 2 |
| 3 | 0x7196ca | 0x7196cc | 1 | 1 |
| 4 | 0x7196ae | 0x7196af | 1 | 2 |
| 5 | 0x7196c2 | 0x7196c8 | 1 | 1 |
| 6 | 0x7196d1 | 0x7196e3 | 2 | 1 |
| 7 | 0x7196b1 | 0x7196bc | 1 | 2 |
| 8 | 0x7196e5 | 0x7196e8 | 1 | 2 |
| 9 | 0x7196ea | 0x7196ea | 1 | 1 |
| 10 | 0x7196be | 0x7196c0 | 1 | 1 |
| 11 | 0x7196ec | 0x7196f2 | 4 | 2 |
| 12 | 0x719722 | 0x71974b | 1 | 0 |
| 13 | 0x7196f4 | 0x719721 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 3 |
| `cVar1` | local | 1 |
| `cVar2` | local | 1 |
| `extraout_ECX` | local | 1 |
| `extraout_ST0` | local | 1 |
| `fVar7` | local | 3 |
| `iVar3` | local | 1 |
| `param_1` | param | 3 |
| `uStack_4` | local | 3 |
| `uVar4` | local | 5 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7192c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00719670["FUN_00719670"]
    FUN_0071a0e6_caller["FUN_0071a0e6"]
    FUN_0071a0e6_caller --> FUN_00719670
    FUN_007192c0_callee["FUN_007192c0"]
    FUN_00719670 -->|"call"| FUN_007192c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071a0e6` | `—` | `0x71a0e6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007192c0` | `—` | `0x7192c0` | `0x7196db` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71a1df` | FUN_0071a0e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
