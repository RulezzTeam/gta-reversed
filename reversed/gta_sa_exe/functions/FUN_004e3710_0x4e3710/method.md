# Function: `FUN_004e3710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e3710` |
| **Signature** | `undefined FUN_004e3710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3710\n0x4e371c"]
    BB1["Block 1\n0x4e3720\n0x4e3724"]
    BB2["Block 2\n0x4e3726\n0x4e3744"]
    BB3["Block 3\n0x4e374d\n0x4e3751"]
    BB4["Block 4\n0x4e3746\n0x4e374b"]
    BB5["Block 5\n0x4e3753\n0x4e375c"]
    BB6["Block 6\n0x4e375e\n0x4e3763"]
    BB7["Block 7\n0x4e379a\n0x4e379f"]
    BB8["Block 8\n0x4e3765\n0x4e3767"]
    BB9["Block 9\n0x4e376a\n0x4e3771"]
    BB10["Block 10\n0x4e3773\n0x4e3777"]
    BB11["Block 11\n0x4e3779\n0x4e377e"]
    BB12["Block 12\n0x4e3780\n0x4e3780"]
    BB13["Block 13\n0x4e3782\n0x4e378a"]
    BB14["Block 14\n0x4e378c\n0x4e3799"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB1
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e3710 | 0x4e371c | 0 | 1 |
| 1 | 0x4e3720 | 0x4e3724 | 2 | 2 |
| 2 | 0x4e3726 | 0x4e3744 | 1 | 2 |
| 3 | 0x4e374d | 0x4e3751 | 2 | 2 |
| 4 | 0x4e3746 | 0x4e374b | 1 | 1 |
| 5 | 0x4e3753 | 0x4e375c | 2 | 2 |
| 6 | 0x4e375e | 0x4e3763 | 1 | 2 |
| 7 | 0x4e379a | 0x4e379f | 1 | 1 |
| 8 | 0x4e3765 | 0x4e3767 | 1 | 1 |
| 9 | 0x4e376a | 0x4e3771 | 3 | 2 |
| 10 | 0x4e3773 | 0x4e3777 | 1 | 2 |
| 11 | 0x4e3779 | 0x4e377e | 2 | 2 |
| 12 | 0x4e3780 | 0x4e3780 | 1 | 1 |
| 13 | 0x4e3782 | 0x4e378a | 4 | 2 |
| 14 | 0x4e378c | 0x4e3799 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar4` | local | 3 |
| `psVar3` | local | 3 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d8ef0, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x18, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004e3710["FUN_004e3710"]
    FUN_00507759_caller["FUN_00507759"]
    FUN_00507759_caller --> FUN_004e3710
    FUN_004d8ef0_callee["FUN_004d8ef0"]
    FUN_004e3710 -->|"call"| FUN_004d8ef0_callee
    None_callee[""]
    FUN_004e3710 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507759` | `—` | `0x507759` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d8ef0` | `—` | `0x4d8ef0` | `0x4e373d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4e3767` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50788a` | FUN_00507759 | — | UNCONDITIONAL_CALL | Yes | Yes |
