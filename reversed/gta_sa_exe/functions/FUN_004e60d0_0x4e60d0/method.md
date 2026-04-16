# Function: `FUN_004e60d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e60d0` |
| **Signature** | `undefined FUN_004e60d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x4e60d0\n0x4e60df"]
    BB1["Block 1\n0x4e60e1\n0x4e60ea"]
    BB2["Block 2\n0x4e60ed\n0x4e60f5"]
    BB3["Block 3\n0x4e61be\n0x4e61c9"]
    BB4["Block 4\n0x4e60fb\n0x4e6102"]
    BB5["Block 5\n0x4e6112\n0x4e611a"]
    BB6["Block 6\n0x4e611c\n0x4e6127"]
    BB7["Block 7\n0x4e6129\n0x4e6133"]
    BB8["Block 8\n0x4e61be\n0x4e61c9"]
    BB9["Block 9\n0x4e6139\n0x4e6140"]
    BB10["Block 10\n0x4e6142\n0x4e6151"]
    BB11["Block 11\n0x4e6153\n0x4e6158"]
    BB12["Block 12\n0x4e615a\n0x4e6162"]
    BB13["Block 13\n0x4e6164\n0x4e616a"]
    BB14["Block 14\n0x4e6104\n0x4e610f"]
    BB15["Block 15\n0x4e616c\n0x4e6174"]
    BB16["Block 16\n0x4e6104\n0x4e610f"]
    BB17["Block 17\n0x4e6176\n0x4e617e"]
    BB18["Block 18\n0x4e6180\n0x4e6185"]
    BB19["Block 19\n0x4e6187\n0x4e61a3"]
    BB20["Block 20\n0x4e61a5\n0x4e61ab"]
    BB21["Block 21\n0x4e61ad\n0x4e61b3"]
    BB22["Block 22\n0x4e61cc\n0x4e61d3"]
    BB23["Block 23\n0x4e61d5\n0x4e61dc"]
    BB24["Block 24\n0x4e61be\n0x4e61c9"]
    BB25["Block 25\n0x4e61b5\n0x4e61bc"]
    BB26["Block 26\n0x4e61be\n0x4e61c9"]
    BB27["Block 27\n0x4e61de\n0x4e61e8"]
    BB28["Block 28\n0x4e61ea\n0x4e61ea"]
    BB29["Block 29\n0x4e61ef\n0x4e61f4"]
    BB30["Block 30\n0x4e61fb\n0x4e61fb"]
    BB31["Block 31\n0x4e61f6\n0x4e61f9"]
    BB32["Block 32\n0x4e61fe\n0x4e6235"]
    BB33["Block 33\n0x4e6237\n0x4e6246"]
    BB34["Block 34\n0x4e624c\n0x4e6250"]
    BB35["Block 35\n0x4e6256\n0x4e6268"]
    BB36["Block 36\n0x4e626e\n0x4e627c"]
    BB37["Block 37\n0x4e627e\n0x4e6284"]
    BB38["Block 38\n0x4e628a\n0x4e62fa"]
    BB39["Block 39\n0x4e61be\n0x4e61c9"]
    BB40["Block 40\n0x4e6104\n0x4e610f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB39
    BB4 -->|"branch false"| BB40
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB40
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB39
    BB9 -->|"branch false"| BB40
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB39
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB39
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB40
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB40
    BB17 -->|"branch false"| BB39
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB39
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB39
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB39
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e60d0 | 0x4e60df | 0 | 2 |
| 1 | 0x4e60e1 | 0x4e60ea | 1 | 0 |
| 2 | 0x4e60ed | 0x4e60f5 | 1 | 2 |
| 3 | 0x4e61be | 0x4e61c9 | 1 | 0 |
| 4 | 0x4e60fb | 0x4e6102 | 1 | 2 |
| 5 | 0x4e6112 | 0x4e611a | 1 | 2 |
| 6 | 0x4e611c | 0x4e6127 | 1 | 2 |
| 7 | 0x4e6129 | 0x4e6133 | 1 | 2 |
| 8 | 0x4e61be | 0x4e61c9 | 1 | 0 |
| 9 | 0x4e6139 | 0x4e6140 | 2 | 2 |
| 10 | 0x4e6142 | 0x4e6151 | 1 | 2 |
| 11 | 0x4e6153 | 0x4e6158 | 1 | 2 |
| 12 | 0x4e615a | 0x4e6162 | 1 | 2 |
| 13 | 0x4e6164 | 0x4e616a | 1 | 2 |
| 14 | 0x4e6104 | 0x4e610f | 1 | 0 |
| 15 | 0x4e616c | 0x4e6174 | 2 | 2 |
| 16 | 0x4e6104 | 0x4e610f | 1 | 0 |
| 17 | 0x4e6176 | 0x4e617e | 1 | 2 |
| 18 | 0x4e6180 | 0x4e6185 | 1 | 2 |
| 19 | 0x4e6187 | 0x4e61a3 | 1 | 2 |
| 20 | 0x4e61a5 | 0x4e61ab | 1 | 2 |
| 21 | 0x4e61ad | 0x4e61b3 | 1 | 2 |
| 22 | 0x4e61cc | 0x4e61d3 | 3 | 2 |
| 23 | 0x4e61d5 | 0x4e61dc | 1 | 2 |
| 24 | 0x4e61be | 0x4e61c9 | 1 | 0 |
| 25 | 0x4e61b5 | 0x4e61bc | 1 | 2 |
| 26 | 0x4e61be | 0x4e61c9 | 1 | 0 |
| 27 | 0x4e61de | 0x4e61e8 | 3 | 2 |
| 28 | 0x4e61ea | 0x4e61ea | 1 | 1 |
| 29 | 0x4e61ef | 0x4e61f4 | 2 | 2 |
| 30 | 0x4e61fb | 0x4e61fb | 1 | 1 |
| 31 | 0x4e61f6 | 0x4e61f9 | 1 | 1 |
| 32 | 0x4e61fe | 0x4e6235 | 2 | 2 |
| 33 | 0x4e6237 | 0x4e6246 | 1 | 2 |
| 34 | 0x4e624c | 0x4e6250 | 1 | 2 |
| 35 | 0x4e6256 | 0x4e6268 | 1 | 2 |
| 36 | 0x4e626e | 0x4e627c | 1 | 2 |
| 37 | 0x4e627e | 0x4e6284 | 1 | 1 |
| 38 | 0x4e628a | 0x4e62fa | 2 | 0 |
| 39 | 0x4e61be | 0x4e61c9 | 8 | 0 |
| 40 | 0x4e6104 | 0x4e610f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 4 |
| `fVar8` | local | 1 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 17 |
| `param_7` | param | 16 |
| `param_8` | param | 16 |
| `piVar1` | local | 1 |
| `puVar6` | local | 3 |
| `sVar3` | local | 1 |
| `sVar4` | local | 1 |
| `sVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_4 | undefined4 |
| parameter | param_3 | int |
| parameter | param_6 | int |
| parameter | param_5 | undefined4 |
| parameter | param_8 | char |
| parameter | param_7 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| call_arg | callee: (ram, 0x4e46b0, 8) |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4e4510, 8) |
| call_arg | callee: (ram, 0x4076a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x4e5f10, 8) |
| call_arg | callee: (ram, 0x4e5920, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x4e4a20, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004e60d0["FUN_004e60d0"]
    FUN_005073c0_caller["FUN_005073c0"]
    FUN_005073c0_caller --> FUN_004e60d0
    FUN_004e46b0_callee["FUN_004e46b0"]
    FUN_004e60d0 -->|"call"| FUN_004e46b0_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004e60d0 -->|"call"| FUN_004d9c80_callee
    FUN_004e4510_callee["FUN_004e4510"]
    FUN_004e60d0 -->|"call"| FUN_004e4510_callee
    thunk_FUN_0156d7a0_callee["thunk_FUN_0156d7a0"]
    FUN_004e60d0 -->|"call"| thunk_FUN_0156d7a0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_004e60d0 -->|"call"| FUN_0040fe60_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_004e60d0 -->|"call"| FUN_00406da0_callee
    FUN_004e5f10_callee["FUN_004e5f10"]
    FUN_004e60d0 -->|"call"| FUN_004e5f10_callee
    FUN_004e5920_callee["FUN_004e5920"]
    FUN_004e60d0 -->|"call"| FUN_004e5920_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004e60d0 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004e60d0 -->|"call"| FUN_00571b70_callee
    FUN_004e4a20_callee["FUN_004e4a20"]
    FUN_004e60d0 -->|"call"| FUN_004e4a20_callee
    FUN_004e4840_callee["FUN_004e4840"]
    FUN_004e60d0 -->|"call"| FUN_004e4840_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005073c0` | `—` | `0x5073c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e46b0` | `—` | `0x4e46b0` | `0x4e612c` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4e6147` | No | No |  |
| `FUN_004e4510` | `—` | `0x4e4510` | `0x4e619c` | No | No |  |
| `thunk_FUN_0156d7a0` | `—` | `0x4076a0` | `0x4e61b5` | No | Yes | FUN_0156d7a0 |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4e6205` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x4e6225` | No | No |  |
| `FUN_004e5f10` | `—` | `0x4e5f10` | `0x4e623a` | No | No |  |
| `FUN_004e5920` | `—` | `0x4e5920` | `0x4e625e` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4e627f` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4e6291` | No | No |  |
| `FUN_004e4a20` | `—` | `0x4e4a20` | `0x4e6299` | No | No |  |
| `FUN_004e4840` | `—` | `0x4e4840` | `0x4e62eb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5073c6` | FUN_005073c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
