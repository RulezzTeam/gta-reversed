# Function: `FUN_008020f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8020f0` |
| **Signature** | `undefined FUN_008020f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x8020f0\n0x8020ff"]
    BB1["Block 1\n0x8020ff\n0x8020ff"]
    BB2["Block 2\n0x802105\n0x80211f"]
    BB3["Block 3\n0x80211f\n0x80211f"]
    BB4["Block 4\n0x802121\n0x802143"]
    BB5["Block 5\n0x802145\n0x802149"]
    BB6["Block 6\n0x80214b\n0x802152"]
    BB7["Block 7\n0x802154\n0x802156"]
    BB8["Block 8\n0x80216b\n0x802178"]
    BB9["Block 9\n0x802158\n0x802169"]
    BB10["Block 10\n0x80218b\n0x8021ae"]
    BB11["Block 11\n0x8021ae\n0x8021ae"]
    BB12["Block 12\n0x8021b0\n0x8021d2"]
    BB13["Block 13\n0x8021d4\n0x8021d8"]
    BB14["Block 14\n0x8021da\n0x8021e1"]
    BB15["Block 15\n0x8021e3\n0x8021e5"]
    BB16["Block 16\n0x8021e7\n0x802207"]
    BB17["Block 17\n0x802208\n0x802215"]
    BB18["Block 18\n0x802218\n0x802227"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB1
    BB9 -->|"fallthrough"| BB1
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8020f0 | 0x8020ff | 0 | 1 |
| 1 | 0x8020ff | 0x8020ff | 4 | 2 |
| 2 | 0x802105 | 0x80211f | 1 | 1 |
| 3 | 0x80211f | 0x80211f | 2 | 2 |
| 4 | 0x802121 | 0x802143 | 1 | 1 |
| 5 | 0x802145 | 0x802149 | 1 | 2 |
| 6 | 0x80214b | 0x802152 | 1 | 2 |
| 7 | 0x802154 | 0x802156 | 1 | 2 |
| 8 | 0x80216b | 0x802178 | 2 | 1 |
| 9 | 0x802158 | 0x802169 | 1 | 1 |
| 10 | 0x80218b | 0x8021ae | 1 | 1 |
| 11 | 0x8021ae | 0x8021ae | 2 | 2 |
| 12 | 0x8021b0 | 0x8021d2 | 1 | 1 |
| 13 | 0x8021d4 | 0x8021d8 | 1 | 2 |
| 14 | 0x8021da | 0x8021e1 | 1 | 2 |
| 15 | 0x8021e3 | 0x8021e5 | 1 | 2 |
| 16 | 0x8021e7 | 0x802207 | 1 | 0 |
| 17 | 0x802208 | 0x802215 | 2 | 1 |
| 18 | 0x802218 | 0x802227 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pbVar1` | local | 1 |
| `piVar2` | local | 3 |
| `piVar3` | local | 4 |
| `piVar4` | local | 6 |
| `piVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_008020f0["FUN_008020f0"]
    FUN_007f3170_caller["FUN_007f3170"]
    FUN_007f3170_caller --> FUN_008020f0
    FUN_007f3130_caller["FUN_007f3130"]
    FUN_007f3130_caller --> FUN_008020f0
    None_callee[""]
    FUN_008020f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008020f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008020f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008020f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008020f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008020f0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f3170` | `—` | `0x7f3170` |
| `FUN_007f3130` | `—` | `0x7f3130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x802136` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x802160` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x802172` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8021c5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8021ef` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80220f` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f314e` | FUN_007f3130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3453` | FUN_007f3170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9a604` | — | FUN_008020f0 | — | READ | Yes | Yes |
