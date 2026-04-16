# Function: `FUN_00793eb2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x793eb2` |
| **Signature** | `undefined FUN_00793eb2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 80 | **Edges:** 140

```mermaid
flowchart TD
    BB0["Block 0\n0x793eb2\n0x793ec4"]
    BB1["Block 1\n0x793edb\n0x793edd"]
    BB2["Block 2\n0x793edf\n0x793ee2"]
    BB3["Block 3\n0x793eca\n0x793ed8"]
    BB4["Block 4\n0x793ed4\n0x793ed8"]
    BB5["Block 5\n0x793ec6\n0x793ec8"]
    BB6["Block 6\n0x793eca\n0x793ed8"]
    BB7["Block 7\n0x793ecf\n0x793ed2"]
    BB8["Block 8\n0x793ed4\n0x793ed8"]
    BB9["Block 9\n0x793ee6\n0x793eff"]
    BB10["Block 10\n0x793f05\n0x793f22"]
    BB11["Block 11\n0x793f24\n0x793f2f"]
    BB12["Block 12\n0x793f31\n0x793f31"]
    BB13["Block 13\n0x793f38\n0x793f3f"]
    BB14["Block 14\n0x793f45\n0x793f64"]
    BB15["Block 15\n0x793f66\n0x793f73"]
    BB16["Block 16\n0x793f75\n0x793f75"]
    BB17["Block 17\n0x793f7c\n0x793f81"]
    BB18["Block 18\n0x793f87\n0x793f8c"]
    BB19["Block 19\n0x793f92\n0x793f94"]
    BB20["Block 20\n0x793fbd\n0x793fc2"]
    BB21["Block 21\n0x79400f\n0x794012"]
    BB22["Block 22\n0x79408a\n0x79408d"]
    BB23["Block 23\n0x794093\n0x794095"]
    BB24["Block 24\n0x79409b\n0x7940a1"]
    BB25["Block 25\n0x7940a7\n0x7940aa"]
    BB26["Block 26\n0x7940d7\n0x7940da"]
    BB27["Block 27\n0x794107\n0x794107"]
    BB28["Block 28\n0x7940dc\n0x7940e1"]
    BB29["Block 29\n0x7940e7\n0x7940ea"]
    BB30["Block 30\n0x7940f0\n0x7940f3"]
    BB31["Block 31\n0x7940f9\n0x7940fc"]
    BB32["Block 32\n0x794102\n0x794105"]
    BB33["Block 33\n0x7940ac\n0x7940b1"]
    BB34["Block 34\n0x7940b7\n0x7940ba"]
    BB35["Block 35\n0x7940c0\n0x7940c3"]
    BB36["Block 36\n0x7940c9\n0x7940cc"]
    BB37["Block 37\n0x7940d2\n0x7940d5"]
    BB38["Block 38\n0x794014\n0x794016"]
    BB39["Block 39\n0x794018\n0x79401a"]
    BB40["Block 40\n0x79405a\n0x79405d"]
    BB41["Block 41\n0x79405f\n0x794065"]
    BB42["Block 42\n0x79401c\n0x794021"]
    BB43["Block 43\n0x794023\n0x794029"]
    BB44["Block 44\n0x79402f\n0x794034"]
    BB45["Block 45\n0x794036\n0x794039"]
    BB46["Block 46\n0x79403f\n0x794041"]
    BB47["Block 47\n0x794047\n0x794049"]
    BB48["Block 48\n0x79404f\n0x794055"]
    BB49["Block 49\n0x793fc4\n0x793fc6"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB49
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB38
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB33
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB29 -->|"branch false"| BB30
    BB30 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB32
    BB33 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB36
    BB36 -->|"branch false"| BB37
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB42
    BB40 -->|"branch false"| BB41
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    MORE["... 30 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x793eb2 | 0x793ec4 | 0 | 2 |
| 1 | 0x793edb | 0x793edd | 1 | 2 |
| 2 | 0x793edf | 0x793ee2 | 1 | 2 |
| 3 | 0x793eca | 0x793ed8 | 1 | 0 |
| 4 | 0x793ed4 | 0x793ed8 | 1 | 0 |
| 5 | 0x793ec6 | 0x793ec8 | 1 | 2 |
| 6 | 0x793eca | 0x793ed8 | 1 | 0 |
| 7 | 0x793ecf | 0x793ed2 | 2 | 2 |
| 8 | 0x793ed4 | 0x793ed8 | 1 | 0 |
| 9 | 0x793ee6 | 0x793eff | 1 | 2 |
| 10 | 0x793f05 | 0x793f22 | 1 | 2 |
| 11 | 0x793f24 | 0x793f2f | 1 | 2 |
| 12 | 0x793f31 | 0x793f31 | 1 | 1 |
| 13 | 0x793f38 | 0x793f3f | 4 | 2 |
| 14 | 0x793f45 | 0x793f64 | 1 | 2 |
| 15 | 0x793f66 | 0x793f73 | 1 | 2 |
| 16 | 0x793f75 | 0x793f75 | 1 | 1 |
| 17 | 0x793f7c | 0x793f81 | 4 | 2 |
| 18 | 0x793f87 | 0x793f8c | 1 | 2 |
| 19 | 0x793f92 | 0x793f94 | 1 | 2 |
| 20 | 0x793fbd | 0x793fc2 | 1 | 2 |
| 21 | 0x79400f | 0x794012 | 1 | 2 |
| 22 | 0x79408a | 0x79408d | 1 | 2 |
| 23 | 0x794093 | 0x794095 | 1 | 2 |
| 24 | 0x79409b | 0x7940a1 | 1 | 2 |
| 25 | 0x7940a7 | 0x7940aa | 1 | 2 |
| 26 | 0x7940d7 | 0x7940da | 1 | 2 |
| 27 | 0x794107 | 0x794107 | 1 | 1 |
| 28 | 0x7940dc | 0x7940e1 | 1 | 2 |
| 29 | 0x7940e7 | 0x7940ea | 1 | 2 |
| 30 | 0x7940f0 | 0x7940f3 | 1 | 2 |
| 31 | 0x7940f9 | 0x7940fc | 1 | 2 |
| 32 | 0x794102 | 0x794105 | 1 | 1 |
| 33 | 0x7940ac | 0x7940b1 | 1 | 2 |
| 34 | 0x7940b7 | 0x7940ba | 1 | 2 |
| 35 | 0x7940c0 | 0x7940c3 | 1 | 2 |
| 36 | 0x7940c9 | 0x7940cc | 1 | 2 |
| 37 | 0x7940d2 | 0x7940d5 | 1 | 1 |
| 38 | 0x794014 | 0x794016 | 1 | 2 |
| 39 | 0x794018 | 0x79401a | 1 | 2 |
| 40 | 0x79405a | 0x79405d | 1 | 2 |
| 41 | 0x79405f | 0x794065 | 1 | 2 |
| 42 | 0x79401c | 0x794021 | 1 | 2 |
| 43 | 0x794023 | 0x794029 | 1 | 2 |
| 44 | 0x79402f | 0x794034 | 2 | 2 |
| 45 | 0x794036 | 0x794039 | 1 | 2 |
| 46 | 0x79403f | 0x794041 | 2 | 2 |
| 47 | 0x794047 | 0x794049 | 1 | 2 |
| 48 | 0x79404f | 0x794055 | 1 | 1 |
| 49 | 0x793fc4 | 0x793fc6 | 1 | 2 |
| 50 | 0x793fc8 | 0x793fca | 1 | 2 |
| 51 | 0x79406b | 0x794071 | 2 | 2 |
| 52 | 0x793fd0 | 0x793fd3 | 1 | 2 |
| 53 | 0x793fd9 | 0x793fde | 1 | 2 |
| 54 | 0x793fe0 | 0x793fe6 | 1 | 2 |
| 55 | 0x793fec | 0x793ff1 | 2 | 2 |
| 56 | 0x793ff3 | 0x793ff6 | 1 | 2 |
| 57 | 0x793ffc | 0x793ffe | 2 | 2 |
| 58 | 0x794000 | 0x794002 | 1 | 2 |
| 59 | 0x794004 | 0x79400a | 1 | 1 |
| 60 | 0x79410a | 0x79410a | 5 | 2 |
| 61 | 0x79407f | 0x79407f | 3 | 2 |
| 62 | 0x793fa2 | 0x793fa2 | 19 | 1 |
| 63 | 0x794112 | 0x794124 | 2 | 2 |
| 64 | 0x794180 | 0x794183 | 1 | 2 |
| 65 | 0x794185 | 0x794187 | 1 | 2 |
| 66 | 0x794189 | 0x79418d | 1 | 2 |
| 67 | 0x79418f | 0x7941a1 | 2 | 2 |
| 68 | 0x7941a3 | 0x7941b5 | 1 | 2 |
| 69 | 0x7941bb | 0x7941cd | 1 | 2 |
| 70 | 0x7941d3 | 0x7941d6 | 1 | 2 |
| 71 | 0x794126 | 0x794128 | 1 | 2 |
| 72 | 0x794131 | 0x794135 | 1 | 2 |
| 73 | 0x79413b | 0x79414d | 2 | 2 |
| 74 | 0x79414f | 0x794161 | 1 | 2 |
| 75 | 0x794163 | 0x794177 | 1 | 2 |
| 76 | 0x794179 | 0x79417c | 1 | 2 |
| 77 | 0x7941d8 | 0x7941db | 4 | 1 |
| 78 | 0x79412a | 0x79412c | 18 | 1 |
| 79 | 0x793ed6 | 0x793fb8 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 6 |
| `iVar1` | local | 1 |
| `iVar3` | local | 14 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar5` | local | 3 |
| `puVar7` | local | 3 |
| `uStack_10` | local | 23 |
| `uStack_14` | local | 23 |
| `uStack_1c` | local | 24 |
| `uStack_34` | local | 23 |
| `uStack_38` | local | 23 |
| `uStack_40` | local | 24 |
| `uVar2` | local | 9 |
| `uVar4` | local | 1 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | undefined1 * |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x782811, 8) |
| call_arg | callee: (ram, 0x782811, 8) |
| call_arg | callee: (ram, 0x79280e, 8) |
| call_arg | callee: (ram, 0x79279c, 8) |
| call_arg | callee: (ram, 0x79280e, 8) |
| call_arg | callee: (ram, 0x79279c, 8) |
| call_arg | callee: (ram, 0x782878, 8) |
| call_arg | callee: (ram, 0x782878, 8) |
| call_arg | callee: (ram, 0x792c08, 8) |
| call_arg | callee: (ram, 0x792c08, 8) |
| call_arg | callee: (ram, 0x793eb2, 8) |
| call_arg | callee: (ram, 0x792c08, 8) |
| call_arg | callee: (ram, 0x792c08, 8) |
| call_arg | callee: (ram, 0x792897, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00793eb2["FUN_00793eb2"]
    FUN_00796f1a_caller["FUN_00796f1a"]
    FUN_00796f1a_caller --> FUN_00793eb2
    FUN_00794287_caller["FUN_00794287"]
    FUN_00794287_caller --> FUN_00793eb2
    FUN_007994a6_caller["FUN_007994a6"]
    FUN_007994a6_caller --> FUN_00793eb2
    FUN_00797168_caller["FUN_00797168"]
    FUN_00797168_caller --> FUN_00793eb2
    FUN_00793eb2_caller["FUN_00793eb2"]
    FUN_00793eb2_caller --> FUN_00793eb2
    FUN_00795017_caller["FUN_00795017"]
    FUN_00795017_caller --> FUN_00793eb2
    FUN_007999f2_caller["FUN_007999f2"]
    FUN_007999f2_caller --> FUN_00793eb2
    FUN_007941e0_caller["FUN_007941e0"]
    FUN_007941e0_caller --> FUN_00793eb2
    FUN_0079a3ce_caller["FUN_0079a3ce"]
    FUN_0079a3ce_caller --> FUN_00793eb2
    FUN_00782811_callee["FUN_00782811"]
    FUN_00793eb2 -->|"call"| FUN_00782811_callee
    FUN_00782811_callee["FUN_00782811"]
    FUN_00793eb2 -->|"call"| FUN_00782811_callee
    FUN_0079280e_callee["FUN_0079280e"]
    FUN_00793eb2 -->|"call"| FUN_0079280e_callee
    FUN_0079279c_callee["FUN_0079279c"]
    FUN_00793eb2 -->|"call"| FUN_0079279c_callee
    FUN_0079280e_callee["FUN_0079280e"]
    FUN_00793eb2 -->|"call"| FUN_0079280e_callee
    FUN_0079279c_callee["FUN_0079279c"]
    FUN_00793eb2 -->|"call"| FUN_0079279c_callee
    FUN_00782878_callee["FUN_00782878"]
    FUN_00793eb2 -->|"call"| FUN_00782878_callee
    FUN_00782878_callee["FUN_00782878"]
    FUN_00793eb2 -->|"call"| FUN_00782878_callee
    FUN_00792c08_callee["FUN_00792c08"]
    FUN_00793eb2 -->|"call"| FUN_00792c08_callee
    FUN_00792c08_callee["FUN_00792c08"]
    FUN_00793eb2 -->|"call"| FUN_00792c08_callee
    FUN_00793eb2_callee["FUN_00793eb2"]
    FUN_00793eb2 -->|"call"| FUN_00793eb2_callee
    FUN_00792c08_callee["FUN_00792c08"]
    FUN_00793eb2 -->|"call"| FUN_00792c08_callee
    FUN_00792c08_callee["FUN_00792c08"]
    FUN_00793eb2 -->|"call"| FUN_00792c08_callee
    FUN_00792897_callee["FUN_00792897"]
    FUN_00793eb2 -->|"call"| FUN_00792897_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00796f1a` | `—` | `0x796f1a` |
| `FUN_00794287` | `—` | `0x794287` |
| `FUN_007994a6` | `—` | `0x7994a6` |
| `FUN_00797168` | `—` | `0x797168` |
| `FUN_00793eb2` | `—` | `0x793eb2` |
| `FUN_00795017` | `—` | `0x795017` |
| `FUN_007999f2` | `—` | `0x7999f2` |
| `FUN_007941e0` | `—` | `0x7941e0` |
| `FUN_0079a3ce` | `—` | `0x79a3ce` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00782811` | `—` | `0x782811` | `0x793eeb` | No | No |  |
| `FUN_00782811` | `—` | `0x782811` | `0x793ef3` | No | No |  |
| `FUN_0079280e` | `—` | `0x79280e` | `0x793f16` | No | No |  |
| `FUN_0079279c` | `—` | `0x79279c` | `0x793f28` | No | No |  |
| `FUN_0079280e` | `—` | `0x79280e` | `0x793f58` | No | No |  |
| `FUN_0079279c` | `—` | `0x79279c` | `0x793f6c` | No | No |  |
| `FUN_00782878` | `—` | `0x782878` | `0x793fa7` | No | No |  |
| `FUN_00782878` | `—` | `0x782878` | `0x793faf` | No | No |  |
| `FUN_00792c08` | `—` | `0x792c08` | `0x794146` | No | No |  |
| `FUN_00792c08` | `—` | `0x792c08` | `0x79415a` | No | No |  |
| `FUN_00793eb2` | `—` | `0x793eb2` | `0x794170` | No | No |  |
| `FUN_00792c08` | `—` | `0x792c08` | `0x79419a` | No | No |  |
| `FUN_00792c08` | `—` | `0x792c08` | `0x7941ae` | No | No |  |
| `FUN_00792897` | `—` | `0x792897` | `0x7941c6` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79516b` | FUN_00795017 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7951a0` | FUN_00795017 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794170` | FUN_00793eb2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7941fb` | FUN_007941e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7942f0` | FUN_00794287 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794300` | FUN_00794287 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794314` | FUN_00794287 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796fd9` | FUN_00796f1a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7972f0` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7997da` | FUN_007994a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a182` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a5e4` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a62e` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
