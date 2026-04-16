# Function: `FUN_00594e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x594e90` |
| **Signature** | `undefined FUN_00594e90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x594e90\n0x594eb2"]
    BB1["Block 1\n0x594eb8\n0x594ebd"]
    BB2["Block 2\n0x594ec3\n0x594ee3"]
    BB3["Block 3\n0x594ee5\n0x594ef3"]
    BB4["Block 4\n0x594ef8\n0x594f3b"]
    BB5["Block 5\n0x594f48\n0x594f56"]
    BB6["Block 6\n0x594f58\n0x594f66"]
    BB7["Block 7\n0x594f6c\n0x594f74"]
    BB8["Block 8\n0x594f68\n0x594f6a"]
    BB9["Block 9\n0x594f3d\n0x594f46"]
    BB10["Block 10\n0x594f76\n0x594f81"]
    BB11["Block 11\n0x594f83\n0x594f83"]
    BB12["Block 12\n0x594f88\n0x594f8a"]
    BB13["Block 13\n0x594f97\n0x594fe5"]
    BB14["Block 14\n0x594fe7\n0x59501e"]
    BB15["Block 15\n0x59502a\n0x59502a"]
    BB16["Block 16\n0x595020\n0x595028"]
    BB17["Block 17\n0x59502c\n0x595042"]
    BB18["Block 18\n0x595047\n0x59504b"]
    BB19["Block 19\n0x595051\n0x595062"]
    BB20["Block 20\n0x5950a0\n0x5950b1"]
    BB21["Block 21\n0x595063\n0x595065"]
    BB22["Block 22\n0x5950a0\n0x5950b1"]
    BB23["Block 23\n0x595067\n0x59506c"]
    BB24["Block 24\n0x59506e\n0x595071"]
    BB25["Block 25\n0x595076\n0x59507a"]
    BB26["Block 26\n0x59507c\n0x595083"]
    BB27["Block 27\n0x595085\n0x59508d"]
    BB28["Block 28\n0x595090\n0x595090"]
    BB29["Block 29\n0x595096\n0x59509a"]
    BB30["Block 30\n0x59509c\n0x59509c"]
    BB31["Block 31\n0x5950a0\n0x5950b1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB23
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB21
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB31
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB13
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB31
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB25
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x594e90 | 0x594eb2 | 0 | 2 |
| 1 | 0x594eb8 | 0x594ebd | 1 | 2 |
| 2 | 0x594ec3 | 0x594ee3 | 1 | 2 |
| 3 | 0x594ee5 | 0x594ef3 | 1 | 1 |
| 4 | 0x594ef8 | 0x594f3b | 2 | 2 |
| 5 | 0x594f48 | 0x594f56 | 1 | 2 |
| 6 | 0x594f58 | 0x594f66 | 1 | 2 |
| 7 | 0x594f6c | 0x594f74 | 2 | 1 |
| 8 | 0x594f68 | 0x594f6a | 1 | 1 |
| 9 | 0x594f3d | 0x594f46 | 1 | 1 |
| 10 | 0x594f76 | 0x594f81 | 2 | 2 |
| 11 | 0x594f83 | 0x594f83 | 1 | 1 |
| 12 | 0x594f88 | 0x594f8a | 3 | 2 |
| 13 | 0x594f97 | 0x594fe5 | 2 | 2 |
| 14 | 0x594fe7 | 0x59501e | 1 | 2 |
| 15 | 0x59502a | 0x59502a | 1 | 1 |
| 16 | 0x595020 | 0x595028 | 1 | 1 |
| 17 | 0x59502c | 0x595042 | 2 | 1 |
| 18 | 0x595047 | 0x59504b | 2 | 2 |
| 19 | 0x595051 | 0x595062 | 1 | 0 |
| 20 | 0x5950a0 | 0x5950b1 | 1 | 0 |
| 21 | 0x595063 | 0x595065 | 1 | 2 |
| 22 | 0x5950a0 | 0x5950b1 | 1 | 0 |
| 23 | 0x595067 | 0x59506c | 2 | 2 |
| 24 | 0x59506e | 0x595071 | 1 | 1 |
| 25 | 0x595076 | 0x59507a | 2 | 2 |
| 26 | 0x59507c | 0x595083 | 1 | 2 |
| 27 | 0x595085 | 0x59508d | 1 | 1 |
| 28 | 0x595090 | 0x595090 | 2 | 1 |
| 29 | 0x595096 | 0x59509a | 2 | 2 |
| 30 | 0x59509c | 0x59509c | 1 | 1 |
| 31 | 0x5950a0 | 0x5950b1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 5 |
| `iStack_2c` | local | 6 |
| `iVar3` | local | 10 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar6` | local | 3 |
| `puStack_8` | local | 30 |
| `puVar2` | local | 1 |
| `pvStack_c` | local | 31 |
| `uStack_1c` | local | 26 |
| `uStack_20` | local | 26 |
| `uStack_24` | local | 26 |
| `uStack_4` | local | 31 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x594920, 8) |
| call_arg | callee: (ram, 0x52cee0, 8) |
| call_arg | callee: (ram, 0x52cee0, 8) |
| call_arg | callee: (ram, 0x52cee0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x407fb0, 8) |
| call_arg | callee: (ram, 0x612710, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e47e0, 8) |
| call_arg | callee: (ram, 0x600b50, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x675220, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5e4220, 8) |
| call_arg | callee: (ram, 0x610f20, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00594e90["FUN_00594e90"]
    FUN_00596830_caller["FUN_00596830"]
    FUN_00596830_caller --> FUN_00594e90
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00594e90 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00594e90 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00594e90 -->|"call"| FUN_0059c890_callee
    FUN_00594920_callee["FUN_00594920"]
    FUN_00594e90 -->|"call"| FUN_00594920_callee
    FUN_0052cee0_callee["FUN_0052cee0"]
    FUN_00594e90 -->|"call"| FUN_0052cee0_callee
    FUN_0052cee0_callee["FUN_0052cee0"]
    FUN_00594e90 -->|"call"| FUN_0052cee0_callee
    FUN_0052cee0_callee["FUN_0052cee0"]
    FUN_00594e90 -->|"call"| FUN_0052cee0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00594e90 -->|"call"| FUN_00407180_callee
    _rand_callee["_rand"]
    FUN_00594e90 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00594e90 -->|"call"| FUN_00821b40_callee
    FUN_00407fb0_callee["FUN_00407fb0"]
    FUN_00594e90 -->|"call"| FUN_00407fb0_callee
    thunk_FUN_004018c3_callee["thunk_FUN_004018c3"]
    FUN_00594e90 -->|"call"| thunk_FUN_004018c3_callee
    FUN_005e47e0_callee["FUN_005e47e0"]
    FUN_00594e90 -->|"call"| FUN_005e47e0_callee
    FUN_00600b50_callee["FUN_00600b50"]
    FUN_00594e90 -->|"call"| FUN_00600b50_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00594e90 -->|"call"| FUN_0061a5a0_callee
    FUN_00675220_callee["FUN_00675220"]
    FUN_00594e90 -->|"call"| FUN_00675220_callee
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_00594e90 -->|"call"| FUN_00681af0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00596830` | `—` | `0x596830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x594ee7` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x594ef3` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x594f06` | No | No |  |
| `FUN_00594920` | `—` | `0x594920` | `0x594f26` | No | No |  |
| `FUN_0052cee0` | `—` | `0x52cee0` | `0x594f31` | No | No |  |
| `FUN_0052cee0` | `—` | `0x52cee0` | `0x594f4c` | No | No |  |
| `FUN_0052cee0` | `—` | `0x52cee0` | `0x594f5c` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x594f76` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x594f97` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x594fb5` | No | No |  |
| `FUN_00407fb0` | `—` | `0x407fb0` | `0x594fbb` | No | No |  |
| `thunk_FUN_004018c3` | `—` | `0x612710` | `0x594fd7` | No | Yes | FUN_004018c3 |
| `FUN_005e47e0` | `—` | `0x5e47e0` | `0x594ff0` | No | No |  |
| `FUN_00600b50` | `—` | `0x600b50` | `0x595001` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x595008` | No | No |  |
| `FUN_00675220` | `—` | `0x675220` | `0x595023` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x595042` | No | No |  |
| `FUN_005e4220` | `—` | `0x5e4220` | `0x59507c` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x595088` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x596885` | FUN_00596830 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00594e90 | — | READ | Yes | Yes |
