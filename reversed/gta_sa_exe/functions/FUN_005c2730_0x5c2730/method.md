# Function: `FUN_005c2730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c2730` |
| **Signature** | `undefined FUN_005c2730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5c2730\n0x5c2739"]
    BB1["Block 1\n0x5c273b\n0x5c2751"]
    BB2["Block 2\n0x5c2754\n0x5c275d"]
    BB3["Block 3\n0x5c275f\n0x5c2770"]
    BB4["Block 4\n0x5c2773\n0x5c2778"]
    BB5["Block 5\n0x5c277a\n0x5c2792"]
    BB6["Block 6\n0x5c2795\n0x5c27a0"]
    BB7["Block 7\n0x5c27a2\n0x5c27a6"]
    BB8["Block 8\n0x5c27a9\n0x5c27ba"]
    BB9["Block 9\n0x5c27bc\n0x5c27bc"]
    BB10["Block 10\n0x5c27be\n0x5c27f1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c2730 | 0x5c2739 | 0 | 2 |
| 1 | 0x5c273b | 0x5c2751 | 1 | 1 |
| 2 | 0x5c2754 | 0x5c275d | 2 | 2 |
| 3 | 0x5c275f | 0x5c2770 | 1 | 1 |
| 4 | 0x5c2773 | 0x5c2778 | 2 | 2 |
| 5 | 0x5c277a | 0x5c2792 | 1 | 1 |
| 6 | 0x5c2795 | 0x5c27a0 | 2 | 2 |
| 7 | 0x5c27a2 | 0x5c27a6 | 1 | 1 |
| 8 | 0x5c27a9 | 0x5c27ba | 2 | 2 |
| 9 | 0x5c27bc | 0x5c27bc | 1 | 1 |
| 10 | 0x5c27be | 0x5c27f1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 10 |
| `param_2` | param | 10 |
| `param_3` | param | 10 |
| `piVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | uint |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c2730["FUN_005c2730"]
    FUN_005d0470_caller["FUN_005d0470"]
    FUN_005d0470_caller --> FUN_005c2730
    None_callee[""]
    FUN_005c2730 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c2730 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c2730 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c2730 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c2730 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d0470` | `—` | `0x5d0470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c274f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c276d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c2790` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c27a3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c27d8` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0529` | FUN_005d0470 | — | UNCONDITIONAL_CALL | Yes | Yes |
