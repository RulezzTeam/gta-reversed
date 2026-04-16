# Function: `FUN_00741fdd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x741fdd` |
| **Signature** | `undefined FUN_00741fdd(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x741fdd\n0x741ff7"]
    BB1["Block 1\n0x7422f8\n0x7422fd"]
    BB2["Block 2\n0x741ffd\n0x742006"]
    BB3["Block 3\n0x7422f8\n0x7422fd"]
    BB4["Block 4\n0x74200c\n0x742014"]
    BB5["Block 5\n0x7422f8\n0x7422fd"]
    BB6["Block 6\n0x74201a\n0x74202b"]
    BB7["Block 7\n0x7422f8\n0x7422fd"]
    BB8["Block 8\n0x742031\n0x74205a"]
    BB9["Block 9\n0x7422f8\n0x7422fd"]
    BB10["Block 10\n0x742060\n0x742069"]
    BB11["Block 11\n0x742078\n0x742080"]
    BB12["Block 12\n0x74206b\n0x742074"]
    BB13["Block 13\n0x742082\n0x742082"]
    BB14["Block 14\n0x742087\n0x74209b"]
    BB15["Block 15\n0x7420c6\n0x7420d5"]
    BB16["Block 16\n0x7420e3\n0x7420e8"]
    BB17["Block 17\n0x7420d7\n0x7420e1"]
    BB18["Block 18\n0x74209d\n0x7420c4"]
    BB19["Block 19\n0x7420ed\n0x74210e"]
    BB20["Block 20\n0x742110\n0x742118"]
    BB21["Block 21\n0x74211a\n0x74211e"]
    BB22["Block 22\n0x742139\n0x742154"]
    BB23["Block 23\n0x742120\n0x742137"]
    BB24["Block 24\n0x742156\n0x742163"]
    BB25["Block 25\n0x74219c\n0x7421a2"]
    BB26["Block 26\n0x742165\n0x74216b"]
    BB27["Block 27\n0x7421aa\n0x7421aa"]
    BB28["Block 28\n0x7421ac\n0x7421b1"]
    BB29["Block 29\n0x7421b3\n0x7421b9"]
    BB30["Block 30\n0x7421bb\n0x7421c1"]
    BB31["Block 31\n0x7421c3\n0x7421d4"]
    BB32["Block 32\n0x7421d6\n0x7421e4"]
    BB33["Block 33\n0x7421ee\n0x7421f0"]
    BB34["Block 34\n0x7421f6\n0x742207"]
    BB35["Block 35\n0x742209\n0x742217"]
    BB36["Block 36\n0x7421e4\n0x7421e4"]
    BB37["Block 37\n0x74221f\n0x742230"]
    BB38["Block 38\n0x742232\n0x742234"]
    BB39["Block 39\n0x742236\n0x74223a"]
    BB40["Block 40\n0x7422f8\n0x7422fd"]
    BB41["Block 41\n0x742240\n0x74224e"]
    BB42["Block 42\n0x7422f8\n0x7422fd"]
    BB43["Block 43\n0x742254\n0x74225a"]
    BB44["Block 44\n0x742260\n0x742269"]
    BB45["Block 45\n0x74226f\n0x7422a5"]
    BB46["Block 46\n0x7422f8\n0x7422fd"]
    BB47["Block 47\n0x7422f8\n0x7422fd"]
    BB48["Block 48\n0x74216d\n0x742172"]
    BB49["Block 49\n0x742178\n0x74218e"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB48
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB48
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB34
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB43
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB44
    BB44 -->|"branch false"| BB45
    BB48 -->|"branch true"| BB49
    MORE["... 11 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x741fdd | 0x741ff7 | 0 | 2 |
| 1 | 0x7422f8 | 0x7422fd | 1 | 0 |
| 2 | 0x741ffd | 0x742006 | 1 | 2 |
| 3 | 0x7422f8 | 0x7422fd | 1 | 0 |
| 4 | 0x74200c | 0x742014 | 1 | 2 |
| 5 | 0x7422f8 | 0x7422fd | 1 | 0 |
| 6 | 0x74201a | 0x74202b | 1 | 2 |
| 7 | 0x7422f8 | 0x7422fd | 1 | 0 |
| 8 | 0x742031 | 0x74205a | 1 | 2 |
| 9 | 0x7422f8 | 0x7422fd | 1 | 0 |
| 10 | 0x742060 | 0x742069 | 1 | 2 |
| 11 | 0x742078 | 0x742080 | 1 | 2 |
| 12 | 0x74206b | 0x742074 | 1 | 2 |
| 13 | 0x742082 | 0x742082 | 2 | 1 |
| 14 | 0x742087 | 0x74209b | 3 | 2 |
| 15 | 0x7420c6 | 0x7420d5 | 1 | 2 |
| 16 | 0x7420e3 | 0x7420e8 | 1 | 1 |
| 17 | 0x7420d7 | 0x7420e1 | 1 | 1 |
| 18 | 0x74209d | 0x7420c4 | 1 | 1 |
| 19 | 0x7420ed | 0x74210e | 3 | 2 |
| 20 | 0x742110 | 0x742118 | 1 | 2 |
| 21 | 0x74211a | 0x74211e | 1 | 2 |
| 22 | 0x742139 | 0x742154 | 3 | 1 |
| 23 | 0x742120 | 0x742137 | 1 | 1 |
| 24 | 0x742156 | 0x742163 | 2 | 2 |
| 25 | 0x74219c | 0x7421a2 | 1 | 2 |
| 26 | 0x742165 | 0x74216b | 1 | 1 |
| 27 | 0x7421aa | 0x7421aa | 2 | 2 |
| 28 | 0x7421ac | 0x7421b1 | 2 | 2 |
| 29 | 0x7421b3 | 0x7421b9 | 1 | 2 |
| 30 | 0x7421bb | 0x7421c1 | 1 | 2 |
| 31 | 0x7421c3 | 0x7421d4 | 1 | 2 |
| 32 | 0x7421d6 | 0x7421e4 | 1 | 1 |
| 33 | 0x7421ee | 0x7421f0 | 1 | 2 |
| 34 | 0x7421f6 | 0x742207 | 2 | 2 |
| 35 | 0x742209 | 0x742217 | 1 | 1 |
| 36 | 0x7421e4 | 0x7421e4 | 2 | 2 |
| 37 | 0x74221f | 0x742230 | 3 | 1 |
| 38 | 0x742232 | 0x742234 | 2 | 2 |
| 39 | 0x742236 | 0x74223a | 1 | 2 |
| 40 | 0x7422f8 | 0x7422fd | 1 | 0 |
| 41 | 0x742240 | 0x74224e | 1 | 2 |
| 42 | 0x7422f8 | 0x7422fd | 1 | 0 |
| 43 | 0x742254 | 0x74225a | 3 | 2 |
| 44 | 0x742260 | 0x742269 | 1 | 2 |
| 45 | 0x74226f | 0x7422a5 | 1 | 0 |
| 46 | 0x7422f8 | 0x7422fd | 1 | 0 |
| 47 | 0x7422f8 | 0x7422fd | 1 | 0 |
| 48 | 0x74216d | 0x742172 | 2 | 2 |
| 49 | 0x742178 | 0x74218e | 1 | 2 |
| 50 | 0x7422a6 | 0x7422a6 | 1 | 1 |
| 51 | 0x742194 | 0x742197 | 1 | 1 |
| 52 | 0x7422a9 | 0x7422bd | 3 | 2 |
| 53 | 0x7422bf | 0x7422bf | 1 | 1 |
| 54 | 0x7422c2 | 0x7422d1 | 2 | 2 |
| 55 | 0x7422d3 | 0x7422d3 | 1 | 1 |
| 56 | 0x7422d6 | 0x7422dc | 2 | 2 |
| 57 | 0x7422de | 0x7422ec | 1 | 1 |
| 58 | 0x7422ef | 0x7422f1 | 2 | 2 |
| 59 | 0x7422f3 | 0x7422f3 | 1 | 1 |
| 60 | 0x7422f8 | 0x7422fd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar12` | local | 1 |
| `bVar3` | local | 3 |
| `bVar4` | local | 1 |
| `cStack0000000a` | local | 29 |
| `cStack0000000b` | local | 30 |
| `cVar5` | local | 3 |
| `cVar6` | local | 3 |
| `fVar2` | local | 3 |
| `iVar8` | local | 16 |
| `puVar1` | local | 1 |
| `puVar9` | local | 1 |
| `sVar7` | local | 2 |
| `uStack00000014` | local | 3 |
| `uStack00000028` | local | 3 |
| `uVar10` | local | 4 |
| `uVar11` | local | 10 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x609ff0, 8) |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x53ff90, 8) |
| call_arg | callee: (ram, 0x53ff90, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x73db40, 8) |
| call_arg | callee: (ram, 0x53fdd0, 8) |
| call_arg | callee: (ram, 0x53fe10, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x73fa20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df340, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00741fdd["FUN_00741fdd"]
    FUN_00402348_caller["FUN_00402348"]
    FUN_00402348_caller --> FUN_00741fdd
    FUN_00609ff0_callee["FUN_00609ff0"]
    FUN_00741fdd -->|"call"| FUN_00609ff0_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_00741fdd -->|"call"| FUN_00609560_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00741fdd -->|"call"| FUN_00743c60_callee
    FUN_0053ff90_callee["FUN_0053ff90"]
    FUN_00741fdd -->|"call"| FUN_0053ff90_callee
    FUN_0053ff90_callee["FUN_0053ff90"]
    FUN_00741fdd -->|"call"| FUN_0053ff90_callee
    None_callee[""]
    FUN_00741fdd --->|"indirect"| None_callee
    None_callee[""]
    FUN_00741fdd --->|"indirect"| None_callee
    FUN_0073db40_callee["FUN_0073db40"]
    FUN_00741fdd -->|"call"| FUN_0073db40_callee
    FUN_0053fdd0_callee["FUN_0053fdd0"]
    FUN_00741fdd -->|"call"| FUN_0053fdd0_callee
    FUN_0053fe10_callee["FUN_0053fe10"]
    FUN_00741fdd -->|"call"| FUN_0053fe10_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00741fdd -->|"call"| FUN_00743c60_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_00741fdd -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_00741fdd -->|"call"| FUN_004d68b0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00741fdd -->|"call"| FUN_004d4610_callee
    FUN_0073fa20_callee["FUN_0073fa20"]
    FUN_00741fdd -->|"call"| FUN_0073fa20_callee
    FUN_005df340_callee["FUN_005df340"]
    FUN_00741fdd -->|"call"| FUN_005df340_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_00741fdd -->|"call"| FUN_004d68b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00402348` | `—` | `0x402348` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00609ff0` | `—` | `0x609ff0` | `0x741fff` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x74201e` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x74204c` | No | No |  |
| `FUN_0053ff90` | `—` | `0x53ff90` | `0x74206b` | No | No |  |
| `FUN_0053ff90` | `—` | `0x53ff90` | `0x742078` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x742093` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7420a6` | Yes | No |  |
| `FUN_0073db40` | `—` | `0x73db40` | `0x7420f1` | No | No |  |
| `FUN_0053fdd0` | `—` | `0x53fdd0` | `0x74213d` | No | No |  |
| `FUN_0053fe10` | `—` | `0x53fe10` | `0x74214f` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x74217d` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x7421c8` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x7421fb` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x742228` | No | No |  |
| `FUN_0073fa20` | `—` | `0x73fa20` | `0x742280` | No | No |  |
| `FUN_005df340` | `—` | `0x5df340` | `0x742299` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x7422ae` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x7422c7` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x7422e7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40234e` | FUN_00402348 | — | UNCONDITIONAL_CALL | Yes | Yes |
