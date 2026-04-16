# Function: `FUN_0114c3c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114c3c0` |
| **Signature** | `undefined FUN_0114c3c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x114c3c0\n0x114c416"]
    BB1["Block 1\n0x114c41d\n0x114c43a"]
    BB2["Block 2\n0x114c44c\n0x114c460"]
    BB3["Block 3\n0x114c679\n0x114c690"]
    BB4["Block 4\n0x114c77b\n0x114c803"]
    BB5["Block 5\n0x114c696\n0x114c776"]
    BB6["Block 6\n0x114c466\n0x114c481"]
    BB7["Block 7\n0x114c48f\n0x114c49d"]
    BB8["Block 8\n0x114c483\n0x114c48d"]
    BB9["Block 9\n0x114c4a3\n0x114c4c3"]
    BB10["Block 10\n0x114c4c5\n0x114c4d3"]
    BB11["Block 11\n0x114c4d9\n0x114c5e1"]
    BB12["Block 12\n0x114c5e3\n0x114c62d"]
    BB13["Block 13\n0x114c632\n0x114c674"]
    BB14["Block 14\n0x114c43c\n0x114c447"]
    BB15["Block 15\n0x114c806\n0x114c828"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB15
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114c3c0 | 0x114c416 | 0 | 2 |
| 1 | 0x114c41d | 0x114c43a | 1 | 2 |
| 2 | 0x114c44c | 0x114c460 | 1 | 2 |
| 3 | 0x114c679 | 0x114c690 | 1 | 2 |
| 4 | 0x114c77b | 0x114c803 | 1 | 1 |
| 5 | 0x114c696 | 0x114c776 | 1 | 1 |
| 6 | 0x114c466 | 0x114c481 | 1 | 2 |
| 7 | 0x114c48f | 0x114c49d | 1 | 1 |
| 8 | 0x114c483 | 0x114c48d | 1 | 1 |
| 9 | 0x114c4a3 | 0x114c4c3 | 2 | 2 |
| 10 | 0x114c4c5 | 0x114c4d3 | 1 | 1 |
| 11 | 0x114c4d9 | 0x114c5e1 | 2 | 2 |
| 12 | 0x114c5e3 | 0x114c62d | 1 | 1 |
| 13 | 0x114c632 | 0x114c674 | 2 | 1 |
| 14 | 0x114c43c | 0x114c447 | 1 | 1 |
| 15 | 0x114c806 | 0x114c828 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 7 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_c` | local | 27 |
| `pvStack_10` | local | 27 |
| `uStack_150` | local | 3 |
| `uStack_164` | local | 4 |
| `uStack_8` | local | 31 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x114c890, 8) |
| call_arg | callee: (ram, 0x114c280, 8) |
| call_arg | callee: (ram, 0x114c2c0, 8) |
| call_arg | callee: (ram, 0xd52a60, 8) |
| call_arg | callee: (ram, 0xd52ca0, 8) |
| call_arg | callee: (ram, 0x114c2c0, 8) |
| call_arg | callee: (ram, 0xd52a60, 8) |
| call_arg | callee: (ram, 0x114c2c0, 8) |
| call_arg | callee: (ram, 0x114c2c0, 8) |
| call_arg | callee: (ram, 0xd531f0, 8) |
| call_arg | callee: (ram, 0x114c960, 8) |
| call_arg | callee: (ram, 0x114c380, 8) |
| call_arg | callee: (ram, 0x114c960, 8) |
| call_arg | callee: (ram, 0x114c2c0, 8) |
| call_arg | callee: (ram, 0xd52bb0, 8) |
| call_arg | callee: (ram, 0xd53060, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x114c960, 8) |
| call_arg | callee: (ram, 0x114c380, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x114c990, 8) |
| call_arg | callee: (ram, 0x114c960, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x114c9c0, 8) |
| call_arg | callee: (ram, 0x114c990, 8) |
| call_arg | callee: (ram, 0xd55fc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0114c3c0["FUN_0114c3c0"]
    FUN_0114c300_caller["FUN_0114c300"]
    FUN_0114c300_caller --> FUN_0114c3c0
    FUN_0114c890_callee["FUN_0114c890"]
    FUN_0114c3c0 -->|"call"| FUN_0114c890_callee
    FUN_0114c280_callee["FUN_0114c280"]
    FUN_0114c3c0 -->|"call"| FUN_0114c280_callee
    FUN_0114c2c0_callee["FUN_0114c2c0"]
    FUN_0114c3c0 -->|"call"| FUN_0114c2c0_callee
    FUN_00d52a60_callee["FUN_00d52a60"]
    FUN_0114c3c0 -->|"call"| FUN_00d52a60_callee
    FUN_00d52ca0_callee["FUN_00d52ca0"]
    FUN_0114c3c0 -->|"call"| FUN_00d52ca0_callee
    FUN_0114c2c0_callee["FUN_0114c2c0"]
    FUN_0114c3c0 -->|"call"| FUN_0114c2c0_callee
    FUN_00d52a60_callee["FUN_00d52a60"]
    FUN_0114c3c0 -->|"call"| FUN_00d52a60_callee
    FUN_0114c2c0_callee["FUN_0114c2c0"]
    FUN_0114c3c0 -->|"call"| FUN_0114c2c0_callee
    FUN_0114c2c0_callee["FUN_0114c2c0"]
    FUN_0114c3c0 -->|"call"| FUN_0114c2c0_callee
    FUN_00d531f0_callee["FUN_00d531f0"]
    FUN_0114c3c0 -->|"call"| FUN_00d531f0_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_0114c3c0 -->|"call"| DoMessageBox_callee
    FUN_0114c380_callee["FUN_0114c380"]
    FUN_0114c3c0 -->|"call"| FUN_0114c380_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_0114c3c0 -->|"call"| DoMessageBox_callee
    FUN_0114c2c0_callee["FUN_0114c2c0"]
    FUN_0114c3c0 -->|"call"| FUN_0114c2c0_callee
    FUN_00d52bb0_callee["FUN_00d52bb0"]
    FUN_0114c3c0 -->|"call"| FUN_00d52bb0_callee
    FUN_00d53060_callee["FUN_00d53060"]
    FUN_0114c3c0 -->|"call"| FUN_00d53060_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_0114c3c0 -->|"call"| DoMessageBox_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114c300` | `—` | `0x114c300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0114c890` | `—` | `0x114c890` | `0x114c3f5` | No | No |  |
| `FUN_0114c280` | `—` | `0x114c280` | `0x114c407` | No | No |  |
| `FUN_0114c2c0` | `—` | `0x114c2c0` | `0x114c423` | No | No |  |
| `FUN_00d52a60` | `—` | `0xd52a60` | `0x114c430` | No | No |  |
| `FUN_00d52ca0` | `—` | `0xd52ca0` | `0x114c442` | No | No |  |
| `FUN_0114c2c0` | `—` | `0x114c2c0` | `0x114c452` | No | No |  |
| `FUN_00d52a60` | `—` | `0xd52a60` | `0x114c474` | No | No |  |
| `FUN_0114c2c0` | `—` | `0x114c2c0` | `0x114c4b5` | No | No |  |
| `FUN_0114c2c0` | `—` | `0x114c2c0` | `0x114c4cb` | No | No |  |
| `FUN_00d531f0` | `—` | `0xd531f0` | `0x114c4e6` | No | No |  |
| `DoMessageBox` | `—` | `0x114c960` | `0x114c51c` | No | No |  |
| `FUN_0114c380` | `—` | `0x114c380` | `0x114c54b` | No | No |  |
| `DoMessageBox` | `—` | `0x114c960` | `0x114c57d` | No | No |  |
| `FUN_0114c2c0` | `—` | `0x114c2c0` | `0x114c5cc` | No | No |  |
| `FUN_00d52bb0` | `—` | `0xd52bb0` | `0x114c5fd` | No | No |  |
| `FUN_00d53060` | `—` | `0xd53060` | `0x114c62d` | No | No |  |
| `DoMessageBox` | `—` | `0x114c960` | `0x114c6b7` | No | No |  |
| `FUN_0114c380` | `—` | `0x114c380` | `0x114c6f1` | No | No |  |
| `FUN_0114c990` | `—` | `0x114c990` | `0x114c76e` | No | No |  |
| `DoMessageBox` | `—` | `0x114c960` | `0x114c7b3` | No | No |  |
| `FUN_0114c9c0` | `—` | `0x114c9c0` | `0x114c7de` | No | No |  |
| `FUN_0114c990` | `—` | `0x114c990` | `0x114c7fe` | No | No |  |
| `FUN_00d55fc0` | `—` | `0xd55fc0` | `0x114c813` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114c349` | FUN_0114c300 | — | UNCONDITIONAL_CALL | Yes | Yes |
