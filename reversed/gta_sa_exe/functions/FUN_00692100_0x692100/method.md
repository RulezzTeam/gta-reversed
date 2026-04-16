# Function: `FUN_00692100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x692100` |
| **Signature** | `undefined FUN_00692100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x692100\n0x69210c"]
    BB1["Block 1\n0x692198\n0x69219b"]
    BB2["Block 2\n0x69219d\n0x6921a2"]
    BB3["Block 3\n0x6921a4\n0x6921aa"]
    BB4["Block 4\n0x6921ac\n0x6921b6"]
    BB5["Block 5\n0x6921b8\n0x6921be"]
    BB6["Block 6\n0x6921c0\n0x6921c9"]
    BB7["Block 7\n0x6921cb\n0x6921e2"]
    BB8["Block 8\n0x6921e5\n0x6921ea"]
    BB9["Block 9\n0x6921ec\n0x6921f4"]
    BB10["Block 10\n0x692333\n0x692338"]
    BB11["Block 11\n0x6921fa\n0x6921fe"]
    BB12["Block 12\n0x692333\n0x692338"]
    BB13["Block 13\n0x692204\n0x69220f"]
    BB14["Block 14\n0x692211\n0x692211"]
    BB15["Block 15\n0x692219\n0x692222"]
    BB16["Block 16\n0x692224\n0x692232"]
    BB17["Block 17\n0x692234\n0x692242"]
    BB18["Block 18\n0x692244\n0x69224d"]
    BB19["Block 19\n0x69224f\n0x692253"]
    BB20["Block 20\n0x692256\n0x692275"]
    BB21["Block 21\n0x69227f\n0x692282"]
    BB22["Block 22\n0x692284\n0x692293"]
    BB23["Block 23\n0x69229a\n0x69229f"]
    BB24["Block 24\n0x6922a1\n0x6922af"]
    BB25["Block 25\n0x6922b1\n0x6922bf"]
    BB26["Block 26\n0x6922c1\n0x6922c4"]
    BB27["Block 27\n0x6922c6\n0x6922ce"]
    BB28["Block 28\n0x6922d0\n0x6922d4"]
    BB29["Block 29\n0x6922d6\n0x6922e0"]
    BB30["Block 30\n0x6922e4\n0x6922e7"]
    BB31["Block 31\n0x6922e9\n0x6922f8"]
    BB32["Block 32\n0x6922ff\n0x69230c"]
    BB33["Block 33\n0x69230e\n0x69231c"]
    BB34["Block 34\n0x692321\n0x692324"]
    BB35["Block 35\n0x69232f\n0x692338"]
    BB36["Block 36\n0x692326\n0x69232a"]
    BB37["Block 37\n0x692112\n0x692120"]
    BB38["Block 38\n0x692122\n0x69212b"]
    BB39["Block 39\n0x692132\n0x692149"]
    BB40["Block 40\n0x69212d\n0x692130"]
    BB41["Block 41\n0x69214c\n0x69215b"]
    BB42["Block 42\n0x692162\n0x692167"]
    BB43["Block 43\n0x692169\n0x69217b"]
    BB44["Block 44\n0x692182\n0x692195"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB37
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB44
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x692100 | 0x69210c | 0 | 2 |
| 1 | 0x692198 | 0x69219b | 1 | 2 |
| 2 | 0x69219d | 0x6921a2 | 1 | 2 |
| 3 | 0x6921a4 | 0x6921aa | 1 | 2 |
| 4 | 0x6921ac | 0x6921b6 | 1 | 2 |
| 5 | 0x6921b8 | 0x6921be | 1 | 2 |
| 6 | 0x6921c0 | 0x6921c9 | 1 | 2 |
| 7 | 0x6921cb | 0x6921e2 | 1 | 0 |
| 8 | 0x6921e5 | 0x6921ea | 6 | 2 |
| 9 | 0x6921ec | 0x6921f4 | 1 | 2 |
| 10 | 0x692333 | 0x692338 | 1 | 0 |
| 11 | 0x6921fa | 0x6921fe | 1 | 2 |
| 12 | 0x692333 | 0x692338 | 1 | 0 |
| 13 | 0x692204 | 0x69220f | 2 | 2 |
| 14 | 0x692211 | 0x692211 | 1 | 1 |
| 15 | 0x692219 | 0x692222 | 2 | 2 |
| 16 | 0x692224 | 0x692232 | 1 | 2 |
| 17 | 0x692234 | 0x692242 | 1 | 2 |
| 18 | 0x692244 | 0x69224d | 1 | 2 |
| 19 | 0x69224f | 0x692253 | 1 | 1 |
| 20 | 0x692256 | 0x692275 | 2 | 1 |
| 21 | 0x69227f | 0x692282 | 3 | 2 |
| 22 | 0x692284 | 0x692293 | 1 | 1 |
| 23 | 0x69229a | 0x69229f | 3 | 2 |
| 24 | 0x6922a1 | 0x6922af | 1 | 2 |
| 25 | 0x6922b1 | 0x6922bf | 1 | 2 |
| 26 | 0x6922c1 | 0x6922c4 | 1 | 2 |
| 27 | 0x6922c6 | 0x6922ce | 1 | 2 |
| 28 | 0x6922d0 | 0x6922d4 | 1 | 2 |
| 29 | 0x6922d6 | 0x6922e0 | 3 | 1 |
| 30 | 0x6922e4 | 0x6922e7 | 4 | 2 |
| 31 | 0x6922e9 | 0x6922f8 | 1 | 1 |
| 32 | 0x6922ff | 0x69230c | 3 | 2 |
| 33 | 0x69230e | 0x69231c | 1 | 1 |
| 34 | 0x692321 | 0x692324 | 2 | 2 |
| 35 | 0x69232f | 0x692338 | 1 | 0 |
| 36 | 0x692326 | 0x69232a | 1 | 1 |
| 37 | 0x692112 | 0x692120 | 1 | 2 |
| 38 | 0x692122 | 0x69212b | 1 | 2 |
| 39 | 0x692132 | 0x692149 | 1 | 1 |
| 40 | 0x69212d | 0x692130 | 1 | 1 |
| 41 | 0x69214c | 0x69215b | 2 | 1 |
| 42 | 0x692162 | 0x692167 | 2 | 2 |
| 43 | 0x692169 | 0x69217b | 1 | 1 |
| 44 | 0x692182 | 0x692195 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `iVar3` | local | 2 |
| `iVar4` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `pbVar1` | local | 1 |
| `sVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int * |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x61e190, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00692100["FUN_00692100"]
    FUN_00692700_caller["FUN_00692700"]
    FUN_00692700_caller --> FUN_00692100
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00692100 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00692100 -->|"call"| FUN_004cebe0_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00692100 -->|"call"| FUN_004cebe0_callee
    None_callee[""]
    FUN_00692100 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00692100 --->|"indirect"| None_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00692100 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00692100 -->|"call"| FUN_004cebe0_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00692100 -->|"call"| FUN_004cebe0_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_00692100 -->|"call"| FUN_00600f70_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_00692100 -->|"call"| FUN_00600f70_callee
    FUN_0061e190_callee["FUN_0061e190"]
    FUN_00692100 -->|"call"| FUN_0061e190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00692700` | `—` | `0x692700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x692144` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x692156` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x692176` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6921b0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6921c4` | Yes | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x69226d` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x69228e` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x6922f3` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x692305` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x692315` | No | No |  |
| `FUN_0061e190` | `—` | `0x61e190` | `0x69231c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870bdc` | — | — | DATA | No | Yes |
| `0x69271a` | FUN_00692700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69279c` | FUN_00692700 | — | UNCONDITIONAL_CALL | Yes | Yes |
