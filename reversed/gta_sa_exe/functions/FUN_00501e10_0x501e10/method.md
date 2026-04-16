# Function: `FUN_00501e10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x501e10` |
| **Signature** | `undefined FUN_00501e10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x501e10\n0x501e73"]
    BB1["Block 1\n0x501e7e\n0x501e7e"]
    BB2["Block 2\n0x501e75\n0x501e7c"]
    BB3["Block 3\n0x501e82\n0x501e98"]
    BB4["Block 4\n0x501ea8\n0x501ec1"]
    BB5["Block 5\n0x501e9a\n0x501ea6"]
    BB6["Block 6\n0x501ec3\n0x501eeb"]
    BB7["Block 7\n0x501ef2\n0x501f04"]
    BB8["Block 8\n0x501f34\n0x501f46"]
    BB9["Block 9\n0x501f69\n0x501f7b"]
    BB10["Block 10\n0x501f48\n0x501f66"]
    BB11["Block 11\n0x502112\n0x50213c"]
    BB12["Block 12\n0x5020b2\n0x5020e5"]
    BB13["Block 13\n0x5020e8\n0x50210f"]
    BB14["Block 14\n0x501f07\n0x501f31"]
    BB15["Block 15\n0x50203e\n0x502045"]
    BB16["Block 16\n0x50204b\n0x502072"]
    BB17["Block 17\n0x502093\n0x5020af"]
    BB18["Block 18\n0x502074\n0x502090"]
    BB19["Block 19\n0x501f7e\n0x501f85"]
    BB20["Block 20\n0x501f8b\n0x501fad"]
    BB21["Block 21\n0x501faf\n0x501fb6"]
    BB22["Block 22\n0x501fbb\n0x501fcd"]
    BB23["Block 23\n0x501fdd\n0x501fe4"]
    BB24["Block 24\n0x501fcf\n0x501fdb"]
    BB25["Block 25\n0x501fe9\n0x501ff6"]
    BB26["Block 26\n0x501ff8\n0x501fff"]
    BB27["Block 27\n0x502004\n0x502011"]
    BB28["Block 28\n0x502013\n0x50201a"]
    BB29["Block 29\n0x50201f\n0x50203b"]
    BB30["Block 30\n0x50213f\n0x50214f"]
    BB31["Block 31\n0x502155\n0x502167"]
    BB32["Block 32\n0x502169\n0x502170"]
    BB33["Block 33\n0x502175\n0x502180"]
    BB34["Block 34\n0x502182\n0x502189"]
    BB35["Block 35\n0x50218e\n0x502199"]
    BB36["Block 36\n0x50219b\n0x5021a2"]
    BB37["Block 37\n0x5021a7\n0x5021b9"]
    BB38["Block 38\n0x5021c9\n0x5021d0"]
    BB39["Block 39\n0x5021bb\n0x5021c7"]
    BB40["Block 40\n0x5021d5\n0x5021e0"]
    BB41["Block 41\n0x5021e2\n0x5021e9"]
    BB42["Block 42\n0x5021ee\n0x502204"]
    BB43["Block 43\n0x502206\n0x50220d"]
    BB44["Block 44\n0x502212\n0x502228"]
    BB45["Block 45\n0x50222a\n0x502231"]
    BB46["Block 46\n0x502236\n0x50223a"]
    BB47["Block 47\n0x502240\n0x502246"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"switch case"| BB30
    BB6 -->|"switch case"| BB19
    BB6 -->|"switch case"| BB15
    BB6 -->|"switch case"| BB14
    BB6 -->|"switch case"| BB13
    BB6 -->|"switch case"| BB12
    BB6 -->|"switch case"| BB11
    BB6 -->|"switch case"| BB47
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB15 -->|"branch false"| BB47
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB47
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB30 -->|"branch false"| BB47
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x501e10 | 0x501e73 | 0 | 2 |
| 1 | 0x501e7e | 0x501e7e | 1 | 1 |
| 2 | 0x501e75 | 0x501e7c | 1 | 1 |
| 3 | 0x501e82 | 0x501e98 | 2 | 2 |
| 4 | 0x501ea8 | 0x501ec1 | 1 | 1 |
| 5 | 0x501e9a | 0x501ea6 | 1 | 1 |
| 6 | 0x501ec3 | 0x501eeb | 2 | 10 |
| 7 | 0x501ef2 | 0x501f04 | 1 | 0 |
| 8 | 0x501f34 | 0x501f46 | 1 | 2 |
| 9 | 0x501f69 | 0x501f7b | 1 | 0 |
| 10 | 0x501f48 | 0x501f66 | 1 | 0 |
| 11 | 0x502112 | 0x50213c | 1 | 0 |
| 12 | 0x5020b2 | 0x5020e5 | 1 | 0 |
| 13 | 0x5020e8 | 0x50210f | 1 | 0 |
| 14 | 0x501f07 | 0x501f31 | 1 | 0 |
| 15 | 0x50203e | 0x502045 | 1 | 2 |
| 16 | 0x50204b | 0x502072 | 1 | 2 |
| 17 | 0x502093 | 0x5020af | 1 | 0 |
| 18 | 0x502074 | 0x502090 | 1 | 0 |
| 19 | 0x501f7e | 0x501f85 | 1 | 2 |
| 20 | 0x501f8b | 0x501fad | 1 | 2 |
| 21 | 0x501faf | 0x501fb6 | 1 | 1 |
| 22 | 0x501fbb | 0x501fcd | 2 | 2 |
| 23 | 0x501fdd | 0x501fe4 | 1 | 1 |
| 24 | 0x501fcf | 0x501fdb | 1 | 1 |
| 25 | 0x501fe9 | 0x501ff6 | 2 | 2 |
| 26 | 0x501ff8 | 0x501fff | 1 | 1 |
| 27 | 0x502004 | 0x502011 | 2 | 2 |
| 28 | 0x502013 | 0x50201a | 1 | 1 |
| 29 | 0x50201f | 0x50203b | 2 | 0 |
| 30 | 0x50213f | 0x50214f | 1 | 2 |
| 31 | 0x502155 | 0x502167 | 1 | 2 |
| 32 | 0x502169 | 0x502170 | 1 | 1 |
| 33 | 0x502175 | 0x502180 | 2 | 2 |
| 34 | 0x502182 | 0x502189 | 1 | 1 |
| 35 | 0x50218e | 0x502199 | 2 | 2 |
| 36 | 0x50219b | 0x5021a2 | 1 | 1 |
| 37 | 0x5021a7 | 0x5021b9 | 2 | 2 |
| 38 | 0x5021c9 | 0x5021d0 | 1 | 1 |
| 39 | 0x5021bb | 0x5021c7 | 1 | 1 |
| 40 | 0x5021d5 | 0x5021e0 | 2 | 2 |
| 41 | 0x5021e2 | 0x5021e9 | 1 | 1 |
| 42 | 0x5021ee | 0x502204 | 2 | 2 |
| 43 | 0x502206 | 0x50220d | 1 | 1 |
| 44 | 0x502212 | 0x502228 | 2 | 2 |
| 45 | 0x50222a | 0x502231 | 1 | 1 |
| 46 | 0x502236 | 0x50223a | 2 | 1 |
| 47 | 0x502240 | 0x502246 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_30` | local | 58 |
| `iStack_34` | local | 56 |
| `iStack_38` | local | 59 |
| `iStack_3c` | local | 56 |
| `iStack_40` | local | 56 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_10` | local | 56 |
| `uStack_13` | local | 56 |
| `uStack_14` | local | 56 |
| `uStack_18` | local | 56 |
| `uStack_1c` | local | 56 |
| `uStack_20` | local | 56 |
| `uStack_28` | local | 56 |
| `uStack_2a` | local | 56 |
| `uStack_2c` | local | 56 |
| `uStack_44` | local | 57 |
| `uStack_48` | local | 56 |
| `uStack_4c` | local | 56 |
| `uStack_c` | local | 56 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x501ab0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5003a0, 8) |
| call_arg | callee: (ram, 0x4f92c0, 8) |
| call_arg | callee: (ram, 0x4fa0c0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4fa3f0, 8) |
| call_arg | callee: (ram, 0x500710, 8) |
| call_arg | callee: (ram, 0x500ab0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x500710, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f5eb0, 8) |
| call_arg | callee: (ram, 0x4f8b00, 8) |
| call_arg | callee: (ram, 0x4f8f10, 8) |
| call_arg | callee: (ram, 0x5002c0, 8) |
| call_arg | callee: (ram, 0x4fbb10, 8) |
| call_arg | callee: (ram, 0x501480, 8) |
| call_arg | callee: (ram, 0x4fae20, 8) |
| call_arg | callee: (ram, 0x4f8940, 8) |
| call_arg | callee: (ram, 0x4f92c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f5eb0, 8) |
| call_arg | callee: (ram, 0x4f8f10, 8) |
| call_arg | callee: (ram, 0x5002c0, 8) |
| call_arg | callee: (ram, 0x500040, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4ffdc0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00501e10["FUN_00501e10"]
    FUN_00502280_caller["FUN_00502280"]
    FUN_00502280_caller --> FUN_00501e10
    FUN_00501ab0_callee["FUN_00501ab0"]
    FUN_00501e10 -->|"call"| FUN_00501ab0_callee
    FUN_005003a0_callee["FUN_005003a0"]
    FUN_00501e10 -->|"call"| FUN_005003a0_callee
    FUN_004f92c0_callee["FUN_004f92c0"]
    FUN_00501e10 -->|"call"| FUN_004f92c0_callee
    FUN_004fa0c0_callee["FUN_004fa0c0"]
    FUN_00501e10 -->|"call"| FUN_004fa0c0_callee
    FUN_004fa3f0_callee["FUN_004fa3f0"]
    FUN_00501e10 -->|"call"| FUN_004fa3f0_callee
    FUN_00500710_callee["FUN_00500710"]
    FUN_00501e10 -->|"call"| FUN_00500710_callee
    FUN_00500ab0_callee["FUN_00500ab0"]
    FUN_00501e10 -->|"call"| FUN_00500ab0_callee
    FUN_00500710_callee["FUN_00500710"]
    FUN_00501e10 -->|"call"| FUN_00500710_callee
    FUN_004f5eb0_callee["FUN_004f5eb0"]
    FUN_00501e10 -->|"call"| FUN_004f5eb0_callee
    FUN_004f8b00_callee["FUN_004f8b00"]
    FUN_00501e10 -->|"call"| FUN_004f8b00_callee
    FUN_004f8f10_callee["FUN_004f8f10"]
    FUN_00501e10 -->|"call"| FUN_004f8f10_callee
    FUN_005002c0_callee["FUN_005002c0"]
    FUN_00501e10 -->|"call"| FUN_005002c0_callee
    FUN_004fbb10_callee["FUN_004fbb10"]
    FUN_00501e10 -->|"call"| FUN_004fbb10_callee
    FUN_00501480_callee["FUN_00501480"]
    FUN_00501e10 -->|"call"| FUN_00501480_callee
    FUN_004fae20_callee["FUN_004fae20"]
    FUN_00501e10 -->|"call"| FUN_004fae20_callee
    FUN_004f8940_callee["FUN_004f8940"]
    FUN_00501e10 -->|"call"| FUN_004f8940_callee
    FUN_004f92c0_callee["FUN_004f92c0"]
    FUN_00501e10 -->|"call"| FUN_004f92c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00502280` | `—` | `0x502280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00501ab0` | `—` | `0x501ab0` | `0x501ef9` | No | No |  |
| `FUN_005003a0` | `—` | `0x5003a0` | `0x501f0e` | No | No |  |
| `FUN_004f92c0` | `—` | `0x4f92c0` | `0x501f1a` | No | No |  |
| `FUN_004fa0c0` | `—` | `0x4fa0c0` | `0x501f26` | No | No |  |
| `FUN_004fa3f0` | `—` | `0x4fa3f0` | `0x501f3b` | No | No |  |
| `FUN_00500710` | `—` | `0x500710` | `0x501f4f` | No | No |  |
| `FUN_00500ab0` | `—` | `0x500ab0` | `0x501f5b` | No | No |  |
| `FUN_00500710` | `—` | `0x500710` | `0x501f70` | No | No |  |
| `FUN_004f5eb0` | `—` | `0x4f5eb0` | `0x501f8f` | No | No |  |
| `FUN_004f8b00` | `—` | `0x4f8b00` | `0x501f9b` | No | No |  |
| `FUN_004f8f10` | `—` | `0x4f8f10` | `0x501fb6` | No | No |  |
| `FUN_005002c0` | `—` | `0x5002c0` | `0x501fc2` | No | No |  |
| `FUN_004fbb10` | `—` | `0x4fbb10` | `0x501fd6` | No | No |  |
| `FUN_00501480` | `—` | `0x501480` | `0x501fe4` | No | No |  |
| `FUN_004fae20` | `—` | `0x4fae20` | `0x501fff` | No | No |  |
| `FUN_004f8940` | `—` | `0x4f8940` | `0x50201a` | No | No |  |
| `FUN_004f92c0` | `—` | `0x4f92c0` | `0x502026` | No | No |  |
| `FUN_004f5eb0` | `—` | `0x4f5eb0` | `0x50204f` | No | No |  |
| `FUN_004f8f10` | `—` | `0x4f8f10` | `0x50205b` | No | No |  |
| `FUN_005002c0` | `—` | `0x5002c0` | `0x502067` | No | No |  |
| `FUN_00500040` | `—` | `0x500040` | `0x50207b` | No | No |  |
| `FUN_004ffdc0` | `—` | `0x4ffdc0` | `0x50209a` | No | No |  |
| `FUN_004f5eb0` | `—` | `0x4f5eb0` | `0x5020b6` | No | No |  |
| `FUN_00501c50` | `—` | `0x501c50` | `0x5020c2` | No | No |  |
| `FUN_004f92c0` | `—` | `0x4f92c0` | `0x5020ce` | No | No |  |
| `FUN_004fb260` | `—` | `0x4fb260` | `0x5020da` | No | No |  |
| `FUN_004f5eb0` | `—` | `0x4f5eb0` | `0x5020ec` | No | No |  |
| `FUN_00501c50` | `—` | `0x501c50` | `0x5020f8` | No | No |  |
| `FUN_004f92c0` | `—` | `0x4f92c0` | `0x502104` | No | No |  |
| `FUN_00501c50` | `—` | `0x501c50` | `0x502119` | No | No |  |
| `FUN_004f92c0` | `—` | `0x4f92c0` | `0x502125` | No | No |  |
| `FUN_004fa0c0` | `—` | `0x4fa0c0` | `0x502131` | No | No |  |
| `FUN_004f5eb0` | `—` | `0x4f5eb0` | `0x502143` | No | No |  |
| `FUN_004f8b00` | `—` | `0x4f8b00` | `0x50215c` | No | No |  |
| `FUN_004f8df0` | `—` | `0x4f8df0` | `0x502170` | No | No |  |
| `FUN_004f8f10` | `—` | `0x4f8f10` | `0x502189` | No | No |  |
| `FUN_004f8940` | `—` | `0x4f8940` | `0x5021a2` | No | No |  |
| `FUN_005002c0` | `—` | `0x5002c0` | `0x5021ae` | No | No |  |
| `FUN_004fbb10` | `—` | `0x4fbb10` | `0x5021c2` | No | No |  |
| `FUN_00501480` | `—` | `0x501480` | `0x5021d0` | No | No |  |
| `FUN_004fae20` | `—` | `0x4fae20` | `0x5021e9` | No | No |  |
| `FUN_004f92c0` | `—` | `0x4f92c0` | `0x5021f5` | No | No |  |
| `FUN_004fb070` | `—` | `0x4fb070` | `0x50220d` | No | No |  |
| `FUN_004fb260` | `—` | `0x4fb260` | `0x502219` | No | No |  |
| `FUN_00500ce0` | `—` | `0x500ce0` | `0x502231` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5023be` | FUN_00502280 | — | UNCONDITIONAL_CALL | Yes | Yes |
