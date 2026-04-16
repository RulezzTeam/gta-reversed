# Function: `FUN_0059ecd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ecd0` |
| **Signature** | `undefined FUN_0059ecd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x59ecd0\n0x59ed7b"]
    BB1["Block 1\n0x59ed89\n0x59edba"]
    BB2["Block 2\n0x59edbd\n0x59edf2"]
    BB3["Block 3\n0x59edfb\n0x59edfe"]
    BB4["Block 4\n0x59ee00\n0x59ee04"]
    BB5["Block 5\n0x59edf4\n0x59edf9"]
    BB6["Block 6\n0x59ee09\n0x59ee20"]
    BB7["Block 7\n0x59ed7d\n0x59ed84"]
    BB8["Block 8\n0x59ee24\n0x59ee3b"]
    BB9["Block 9\n0x59ee3d\n0x59ee49"]
    BB10["Block 10\n0x59ee52\n0x59ee55"]
    BB11["Block 11\n0x59ee4b\n0x59ee50"]
    BB12["Block 12\n0x59ee5a\n0x59ee78"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB2
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ecd0 | 0x59ed7b | 0 | 2 |
| 1 | 0x59ed89 | 0x59edba | 1 | 1 |
| 2 | 0x59edbd | 0x59edf2 | 2 | 2 |
| 3 | 0x59edfb | 0x59edfe | 1 | 2 |
| 4 | 0x59ee00 | 0x59ee04 | 1 | 1 |
| 5 | 0x59edf4 | 0x59edf9 | 1 | 1 |
| 6 | 0x59ee09 | 0x59ee20 | 3 | 2 |
| 7 | 0x59ed7d | 0x59ed84 | 1 | 1 |
| 8 | 0x59ee24 | 0x59ee3b | 2 | 2 |
| 9 | 0x59ee3d | 0x59ee49 | 1 | 2 |
| 10 | 0x59ee52 | 0x59ee55 | 1 | 1 |
| 11 | 0x59ee4b | 0x59ee50 | 1 | 1 |
| 12 | 0x59ee5a | 0x59ee78 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_68` | local | 1 |
| `iStack_6c` | local | 3 |
| `iVar3` | local | 7 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 13 |
| `puVar4` | local | 3 |
| `puVar5` | local | 4 |
| `pvStack_10` | local | 12 |
| `pvStack_c` | local | 12 |
| `uStack_4` | local | 13 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x532b20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x59c050, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| call_arg | callee: (ram, 0x54ef40, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| call_arg | callee: (ram, 0x532b20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059ecd0["FUN_0059ecd0"]
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_0059ecd0 -->|"call"| FUN_00734a40_callee
    FUN_00532b20_callee["FUN_00532b20"]
    FUN_0059ecd0 -->|"call"| FUN_00532b20_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_0059ecd0 -->|"call"| FUN_007c5120_callee
    FUN_0059c050_callee["FUN_0059c050"]
    FUN_0059ecd0 -->|"call"| FUN_0059c050_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_0059ecd0 -->|"call"| FUN_0059bbc0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0059ecd0 -->|"call"| FUN_0059acd0_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_0059ecd0 -->|"call"| FUN_0059ad70_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_0059ecd0 -->|"call"| FUN_0054ef40_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_0059ecd0 -->|"call"| FUN_00532b00_callee
    FUN_00532b20_callee["FUN_00532b20"]
    FUN_0059ecd0 -->|"call"| FUN_00532b20_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734a40` | `—` | `0x734a40` | `0x59ecf6` | No | No |  |
| `FUN_00532b20` | `—` | `0x532b20` | `0x59ed0a` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x59ed22` | No | No |  |
| `FUN_0059c050` | `—` | `0x59c050` | `0x59ed3e` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x59ed53` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x59ed64` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x59ee4b` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x59ee55` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x59ee5c` | No | No |  |
| `FUN_00532b20` | `—` | `0x532b20` | `0x59ee63` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866f24` | — | — | DATA | No | Yes |
