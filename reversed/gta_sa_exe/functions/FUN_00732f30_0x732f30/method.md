# Function: `FUN_00732f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732f30` |
| **Signature** | `undefined FUN_00732f30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x732f30\n0x732f93"]
    BB1["Block 1\n0x732fa2\n0x732fa6"]
    BB2["Block 2\n0x732fac\n0x732fb4"]
    BB3["Block 3\n0x733135\n0x733138"]
    BB4["Block 4\n0x732fba\n0x73300b"]
    BB5["Block 5\n0x73300d\n0x733012"]
    BB6["Block 6\n0x73301c\n0x73301c"]
    BB7["Block 7\n0x733014\n0x73301a"]
    BB8["Block 8\n0x73301e\n0x733033"]
    BB9["Block 9\n0x733035\n0x733035"]
    BB10["Block 10\n0x733035\n0x733035"]
    BB11["Block 11\n0x733037\n0x733049"]
    BB12["Block 12\n0x73304b\n0x73306a"]
    BB13["Block 13\n0x73306d\n0x7330b9"]
    BB14["Block 14\n0x7330bb\n0x7330e7"]
    BB15["Block 15\n0x7330e8\n0x7330e8"]
    BB16["Block 16\n0x7330e8\n0x7330e8"]
    BB17["Block 17\n0x7330ea\n0x73311e"]
    BB18["Block 18\n0x733121\n0x733133"]
    BB19["Block 19\n0x73313c\n0x733144"]
    BB20["Block 20\n0x73314d\n0x733151"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB19
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732f30 | 0x732f93 | 0 | 2 |
| 1 | 0x732fa2 | 0x732fa6 | 2 | 2 |
| 2 | 0x732fac | 0x732fb4 | 1 | 2 |
| 3 | 0x733135 | 0x733138 | 2 | 1 |
| 4 | 0x732fba | 0x73300b | 1 | 2 |
| 5 | 0x73300d | 0x733012 | 1 | 2 |
| 6 | 0x73301c | 0x73301c | 1 | 1 |
| 7 | 0x733014 | 0x73301a | 1 | 1 |
| 8 | 0x73301e | 0x733033 | 3 | 1 |
| 9 | 0x733035 | 0x733035 | 2 | 2 |
| 10 | 0x733035 | 0x733035 | 1 | 1 |
| 11 | 0x733037 | 0x733049 | 1 | 2 |
| 12 | 0x73304b | 0x73306a | 1 | 1 |
| 13 | 0x73306d | 0x7330b9 | 2 | 2 |
| 14 | 0x7330bb | 0x7330e7 | 1 | 1 |
| 15 | 0x7330e8 | 0x7330e8 | 2 | 2 |
| 16 | 0x7330e8 | 0x7330e8 | 1 | 1 |
| 17 | 0x7330ea | 0x73311e | 1 | 1 |
| 18 | 0x733121 | 0x733133 | 2 | 1 |
| 19 | 0x73313c | 0x733144 | 2 | 2 |
| 20 | 0x73314d | 0x733151 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 2 |
| `iVar4` | local | 7 |
| `iVar6` | local | 3 |
| `iVar7` | local | 2 |
| `piStack_c` | local | 5 |
| `piVar1` | local | 2 |
| `puVar10` | local | 6 |
| `puVar8` | local | 1 |
| `puVar9` | local | 10 |
| `uVar2` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f2450, 8) |
| call_arg | callee: (ram, 0x7f1fd0, 8) |
| call_arg | callee: (ram, 0x5df400, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| call_arg | callee: (ram, 0x749b20, 8) |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f1fd0, 8) |
| call_arg | callee: (ram, 0x7f2450, 8) |
| call_arg | callee: (ram, 0x5df400, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| call_arg | callee: (ram, 0x749b20, 8) |
| call_arg | callee: (ram, 0x5df4e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00732f30["FUN_00732f30"]
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_00732f30
    FUN_00727140_caller["FUN_00727140"]
    FUN_00727140_caller --> FUN_00732f30
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_00732f30
    None_callee[""]
    FUN_00732f30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00732f30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00732f30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00732f30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00732f30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00732f30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00732f30 --->|"indirect"| None_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_00732f30 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_00732f30 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_00732f30 -->|"call"| FUN_007c5120_callee
    FUN_007f2450_callee["FUN_007f2450"]
    FUN_00732f30 -->|"call"| FUN_007f2450_callee
    FUN_007f1fd0_callee["FUN_007f1fd0"]
    FUN_00732f30 -->|"call"| FUN_007f1fd0_callee
    FUN_005df400_callee["FUN_005df400"]
    FUN_00732f30 -->|"call"| FUN_005df400_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_00732f30 -->|"call"| FUN_007f0910_callee
    FUN_00749b20_callee["FUN_00749b20"]
    FUN_00732f30 -->|"call"| FUN_00749b20_callee
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_00732f30 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00732f30 -->|"call"| FUN_00743c60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007046e0` | `—` | `0x7046e0` |
| `FUN_00727140` | `—` | `0x727140` |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x732f47` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x732f54` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x732f61` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x732f6d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x732f7a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x732f87` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x732fbe` | Yes | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x732fe7` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x732ff4` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x732fff` | No | No |  |
| `FUN_007f2450` | `—` | `0x7f2450` | `0x733053` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x733065` | No | No |  |
| `FUN_005df400` | `—` | `0x5df400` | `0x733071` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x73307b` | No | No |  |
| `FUN_00749b20` | `—` | `0x749b20` | `0x733087` | No | No |  |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x7330a2` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x7330a9` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x7330c2` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x7330cd` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x7330ea` | No | No |  |
| `FUN_007f2450` | `—` | `0x7f2450` | `0x7330f7` | No | No |  |
| `FUN_005df400` | `—` | `0x5df400` | `0x733103` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x73310d` | No | No |  |
| `FUN_00749b20` | `—` | `0x749b20` | `0x733119` | No | No |  |
| `FUN_005df4e0` | `—` | `0x5df4e0` | `0x733123` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53eac4` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705322` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7271e3` | FUN_00727140 | — | UNCONDITIONAL_CALL | Yes | Yes |
