# Function: `FUN_0067c770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67c770` |
| **Signature** | `undefined FUN_0067c770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x67c770\n0x67c7a2"]
    BB1["Block 1\n0x67c7a4\n0x67c7ab"]
    BB2["Block 2\n0x67c7ad\n0x67c7b4"]
    BB3["Block 3\n0x67c7b6\n0x67c7bc"]
    BB4["Block 4\n0x67c7be\n0x67c7c4"]
    BB5["Block 5\n0x67c7ca\n0x67c7d2"]
    BB6["Block 6\n0x67c7d8\n0x67c7e1"]
    BB7["Block 7\n0x67c7e7\n0x67c7ee"]
    BB8["Block 8\n0x67c7f4\n0x67c7fb"]
    BB9["Block 9\n0x67c801\n0x67c80c"]
    BB10["Block 10\n0x67c812\n0x67c823"]
    BB11["Block 11\n0x67c825\n0x67c86a"]
    BB12["Block 12\n0x67c98c\n0x67c9ae"]
    BB13["Block 13\n0x67c9ba\n0x67c9c1"]
    BB14["Block 14\n0x67c9b0\n0x67c9b8"]
    BB15["Block 15\n0x67c9c2\n0x67c9f6"]
    BB16["Block 16\n0x67c870\n0x67c888"]
    BB17["Block 17\n0x67c918\n0x67c92a"]
    BB18["Block 18\n0x67c972\n0x67c985"]
    BB19["Block 19\n0x67c92c\n0x67c934"]
    BB20["Block 20\n0x67c88e\n0x67c8a3"]
    BB21["Block 21\n0x67c972\n0x67c985"]
    BB22["Block 22\n0x67c8a9\n0x67c903"]
    BB23["Block 23\n0x67c939\n0x67c939"]
    BB24["Block 24\n0x67c905\n0x67c916"]
    BB25["Block 25\n0x67c93e\n0x67c985"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB21
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67c770 | 0x67c7a2 | 0 | 2 |
| 1 | 0x67c7a4 | 0x67c7ab | 1 | 2 |
| 2 | 0x67c7ad | 0x67c7b4 | 1 | 2 |
| 3 | 0x67c7b6 | 0x67c7bc | 1 | 2 |
| 4 | 0x67c7be | 0x67c7c4 | 1 | 2 |
| 5 | 0x67c7ca | 0x67c7d2 | 5 | 2 |
| 6 | 0x67c7d8 | 0x67c7e1 | 1 | 2 |
| 7 | 0x67c7e7 | 0x67c7ee | 1 | 2 |
| 8 | 0x67c7f4 | 0x67c7fb | 1 | 2 |
| 9 | 0x67c801 | 0x67c80c | 1 | 2 |
| 10 | 0x67c812 | 0x67c823 | 1 | 2 |
| 11 | 0x67c825 | 0x67c86a | 1 | 2 |
| 12 | 0x67c98c | 0x67c9ae | 6 | 2 |
| 13 | 0x67c9ba | 0x67c9c1 | 1 | 1 |
| 14 | 0x67c9b0 | 0x67c9b8 | 1 | 1 |
| 15 | 0x67c9c2 | 0x67c9f6 | 2 | 0 |
| 16 | 0x67c870 | 0x67c888 | 3 | 2 |
| 17 | 0x67c918 | 0x67c92a | 1 | 2 |
| 18 | 0x67c972 | 0x67c985 | 1 | 0 |
| 19 | 0x67c92c | 0x67c934 | 1 | 1 |
| 20 | 0x67c88e | 0x67c8a3 | 1 | 2 |
| 21 | 0x67c972 | 0x67c985 | 1 | 0 |
| 22 | 0x67c8a9 | 0x67c903 | 2 | 2 |
| 23 | 0x67c939 | 0x67c939 | 1 | 1 |
| 24 | 0x67c905 | 0x67c916 | 1 | 1 |
| 25 | 0x67c93e | 0x67c985 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `puStack_8` | local | 22 |
| `pvStack_c` | local | 22 |
| `uStack_4` | local | 26 |
| `uStack_e` | local | 18 |
| `uVar3` | local | 1 |
| `uVar6` | local | 5 |
| `uVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x616a40, 8) |
| call_arg | callee: (ram, 0x6e38f0, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x4185c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x4ad3f0, 8) |
| call_arg | callee: (ram, 0x4ad830, 8) |
| call_arg | callee: (ram, 0x4b35a0, 8) |
| call_arg | callee: (ram, 0x4b5ac0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4ad960, 8) |
| call_arg | callee: (ram, 0x4ad420, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d6a70, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x5e4500, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0067c770["FUN_0067c770"]
    FUN_00616a40_callee["FUN_00616a40"]
    FUN_0067c770 -->|"call"| FUN_00616a40_callee
    FUN_006e38f0_callee["FUN_006e38f0"]
    FUN_0067c770 -->|"call"| FUN_006e38f0_callee
    FUN_00411990_callee["FUN_00411990"]
    FUN_0067c770 -->|"call"| FUN_00411990_callee
    thunk_FUN_00401c9d_callee["thunk_FUN_00401c9d"]
    FUN_0067c770 -->|"call"| thunk_FUN_00401c9d_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0067c770 -->|"call"| FUN_005df8f0_callee
    FUN_004ad3f0_callee["FUN_004ad3f0"]
    FUN_0067c770 -->|"call"| FUN_004ad3f0_callee
    FUN_004ad830_callee["FUN_004ad830"]
    FUN_0067c770 -->|"call"| FUN_004ad830_callee
    FUN_004b35a0_callee["FUN_004b35a0"]
    FUN_0067c770 -->|"call"| FUN_004b35a0_callee
    FUN_004b5ac0_callee["FUN_004b5ac0"]
    FUN_0067c770 -->|"call"| FUN_004b5ac0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0067c770 -->|"call"| FUN_0053fb70_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_0067c770 -->|"call"| FUN_004ab420_callee
    FUN_004ad960_callee["FUN_004ad960"]
    FUN_0067c770 -->|"call"| FUN_004ad960_callee
    FUN_004ad420_callee["FUN_004ad420"]
    FUN_0067c770 -->|"call"| FUN_004ad420_callee
    FUN_004d6a70_callee["FUN_004d6a70"]
    FUN_0067c770 -->|"call"| FUN_004d6a70_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0067c770 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0067c770 -->|"call"| FUN_004cebe0_callee
    FUN_005e4500_callee["FUN_005e4500"]
    FUN_0067c770 -->|"call"| FUN_005e4500_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00616a40` | `—` | `0x616a40` | `0x67c796` | No | No |  |
| `FUN_006e38f0` | `—` | `0x6e38f0` | `0x67c802` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x67c857` | No | No |  |
| `thunk_FUN_00401c9d` | `—` | `0x4185c0` | `0x67c85f` | No | Yes | FUN_00401c9d |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x67c881` | No | No |  |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x67c8b9` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x67c8ed` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x67c8fc` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x67c911` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x67c91a` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x67c94e` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x67c95c` | No | No |  |
| `FUN_004ad420` | `—` | `0x4ad420` | `0x67c96d` | No | No |  |
| `FUN_004d6a70` | `—` | `0x4d6a70` | `0x67c99f` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x67c9c2` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x67c9d5` | No | No |  |
| `FUN_005e4500` | `—` | `0x5e4500` | `0x67c9de` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67faa7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
