# Function: `FUN_007295e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7295e0` |
| **Signature** | `undefined FUN_007295e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x7295e0\n0x72963a"]
    BB1["Block 1\n0x729640\n0x729649"]
    BB2["Block 2\n0x72964b\n0x729657"]
    BB3["Block 3\n0x729659\n0x72965c"]
    BB4["Block 4\n0x729660\n0x72966c"]
    BB5["Block 5\n0x72966e\n0x729671"]
    BB6["Block 6\n0x729675\n0x729680"]
    BB7["Block 7\n0x729682\n0x729684"]
    BB8["Block 8\n0x729688\n0x729693"]
    BB9["Block 9\n0x729695\n0x729697"]
    BB10["Block 10\n0x72969b\n0x7296a7"]
    BB11["Block 11\n0x7296a9\n0x7296ac"]
    BB12["Block 12\n0x7296b0\n0x7296bc"]
    BB13["Block 13\n0x7296be\n0x7296c1"]
    BB14["Block 14\n0x7296c5\n0x7296cc"]
    BB15["Block 15\n0x7296d2\n0x7296e1"]
    BB16["Block 16\n0x7296e7\n0x7296e9"]
    BB17["Block 17\n0x7296f0\n0x729708"]
    BB18["Block 18\n0x72970e\n0x729713"]
    BB19["Block 19\n0x729719\n0x72971d"]
    BB20["Block 20\n0x729723\n0x72972b"]
    BB21["Block 21\n0x72972d\n0x72972d"]
    BB22["Block 22\n0x729730\n0x72973b"]
    BB23["Block 23\n0x729741\n0x729746"]
    BB24["Block 24\n0x729748\n0x729748"]
    BB25["Block 25\n0x72974b\n0x729756"]
    BB26["Block 26\n0x72975c\n0x729761"]
    BB27["Block 27\n0x729763\n0x729763"]
    BB28["Block 28\n0x729766\n0x729772"]
    BB29["Block 29\n0x729778\n0x72977d"]
    BB30["Block 30\n0x72977f\n0x72977f"]
    BB31["Block 31\n0x729782\n0x72978e"]
    BB32["Block 32\n0x729794\n0x729799"]
    BB33["Block 33\n0x72979b\n0x72979b"]
    BB34["Block 34\n0x72979e\n0x7297aa"]
    BB35["Block 35\n0x7297b0\n0x7297b2"]
    BB36["Block 36\n0x7297b9\n0x7297b9"]
    BB37["Block 37\n0x7297b4\n0x7297b7"]
    BB38["Block 38\n0x7297bc\n0x7297c8"]
    BB39["Block 39\n0x7297ce\n0x7297ce"]
    BB40["Block 40\n0x7297d0\n0x7297d9"]
    BB41["Block 41\n0x7297df\n0x7297e4"]
    BB42["Block 42\n0x7297ef\n0x729839"]
    BB43["Block 43\n0x7297e6\n0x729837"]
    BB44["Block 44\n0x72983c\n0x729888"]
    BB45["Block 45\n0x72988e\n0x72992d"]
    BB46["Block 46\n0x72992f\n0x729935"]
    BB47["Block 47\n0x729939\n0x729961"]
    BB48["Block 48\n0x729963\n0x729969"]
    BB49["Block 49\n0x72996d\n0x729972"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB1
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 6 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7295e0 | 0x72963a | 0 | 1 |
| 1 | 0x729640 | 0x729649 | 2 | 2 |
| 2 | 0x72964b | 0x729657 | 1 | 2 |
| 3 | 0x729659 | 0x72965c | 1 | 1 |
| 4 | 0x729660 | 0x72966c | 2 | 2 |
| 5 | 0x72966e | 0x729671 | 1 | 1 |
| 6 | 0x729675 | 0x729680 | 2 | 2 |
| 7 | 0x729682 | 0x729684 | 1 | 1 |
| 8 | 0x729688 | 0x729693 | 2 | 2 |
| 9 | 0x729695 | 0x729697 | 1 | 1 |
| 10 | 0x72969b | 0x7296a7 | 2 | 2 |
| 11 | 0x7296a9 | 0x7296ac | 1 | 1 |
| 12 | 0x7296b0 | 0x7296bc | 2 | 2 |
| 13 | 0x7296be | 0x7296c1 | 1 | 1 |
| 14 | 0x7296c5 | 0x7296cc | 3 | 2 |
| 15 | 0x7296d2 | 0x7296e1 | 1 | 2 |
| 16 | 0x7296e7 | 0x7296e9 | 1 | 1 |
| 17 | 0x7296f0 | 0x729708 | 2 | 2 |
| 18 | 0x72970e | 0x729713 | 1 | 2 |
| 19 | 0x729719 | 0x72971d | 1 | 2 |
| 20 | 0x729723 | 0x72972b | 1 | 2 |
| 21 | 0x72972d | 0x72972d | 1 | 1 |
| 22 | 0x729730 | 0x72973b | 2 | 2 |
| 23 | 0x729741 | 0x729746 | 1 | 2 |
| 24 | 0x729748 | 0x729748 | 1 | 1 |
| 25 | 0x72974b | 0x729756 | 2 | 2 |
| 26 | 0x72975c | 0x729761 | 1 | 2 |
| 27 | 0x729763 | 0x729763 | 1 | 1 |
| 28 | 0x729766 | 0x729772 | 2 | 2 |
| 29 | 0x729778 | 0x72977d | 1 | 2 |
| 30 | 0x72977f | 0x72977f | 1 | 1 |
| 31 | 0x729782 | 0x72978e | 2 | 2 |
| 32 | 0x729794 | 0x729799 | 1 | 2 |
| 33 | 0x72979b | 0x72979b | 1 | 1 |
| 34 | 0x72979e | 0x7297aa | 2 | 2 |
| 35 | 0x7297b0 | 0x7297b2 | 1 | 2 |
| 36 | 0x7297b9 | 0x7297b9 | 1 | 1 |
| 37 | 0x7297b4 | 0x7297b7 | 1 | 1 |
| 38 | 0x7297bc | 0x7297c8 | 2 | 2 |
| 39 | 0x7297ce | 0x7297ce | 1 | 1 |
| 40 | 0x7297d0 | 0x7297d9 | 2 | 2 |
| 41 | 0x7297df | 0x7297e4 | 1 | 2 |
| 42 | 0x7297ef | 0x729839 | 1 | 1 |
| 43 | 0x7297e6 | 0x729837 | 1 | 1 |
| 44 | 0x72983c | 0x729888 | 2 | 2 |
| 45 | 0x72988e | 0x72992d | 1 | 2 |
| 46 | 0x72992f | 0x729935 | 1 | 1 |
| 47 | 0x729939 | 0x729961 | 2 | 2 |
| 48 | 0x729963 | 0x729969 | 1 | 1 |
| 49 | 0x72996d | 0x729972 | 2 | 2 |
| 50 | 0x729979 | 0x729979 | 1 | 1 |
| 51 | 0x729974 | 0x729977 | 1 | 1 |
| 52 | 0x72997c | 0x729ae2 | 2 | 1 |
| 53 | 0x729aeb | 0x729aef | 3 | 2 |
| 54 | 0x729b01 | 0x729b03 | 10 | 2 |
| 55 | 0x729b09 | 0x729b21 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_50` | local | 13 |
| `fStack_54` | local | 13 |
| `fStack_58` | local | 13 |
| `fStack_5c` | local | 13 |
| `fStack_60` | local | 13 |
| `fStack_64` | local | 13 |
| `fStack_a8` | local | 5 |
| `fStack_ac` | local | 5 |
| `fStack_b0` | local | 4 |
| `fStack_b4` | local | 5 |
| `fStack_b8` | local | 5 |
| `fStack_c0` | local | 5 |
| `fVar4` | local | 2 |
| `iStack_a4` | local | 3 |
| `iVar1` | local | 3 |
| `iVar10` | local | 9 |
| `iVar11` | local | 6 |
| `iVar12` | local | 3 |
| `iVar13` | local | 2 |
| `iVar2` | local | 1 |
| `iVar7` | local | 12 |
| `iVar8` | local | 4 |
| `in_ECX` | local | 1 |
| `pfStack_c4` | local | 3 |
| `pfStack_c8` | local | 3 |
| `pfVar3` | local | 1 |
| `pfVar6` | local | 10 |
| `piVar5` | local | 1 |
| `puStack_8` | local | 12 |
| `puVar9` | local | 3 |
| `pvStack_c` | local | 13 |
| `uStack_4` | local | 14 |
| `uStack_68` | local | 13 |
| `uStack_6c` | local | 13 |
| `uStack_70` | local | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b1290, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x4b1320, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007295e0["FUN_007295e0"]
    FUN_0072a280_caller["FUN_0072a280"]
    FUN_0072a280_caller --> FUN_007295e0
    FUN_004b1290_callee["FUN_004b1290"]
    FUN_007295e0 -->|"call"| FUN_004b1290_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_007295e0 -->|"call"| FUN_004ab420_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_007295e0 -->|"call"| FUN_005429f0_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_007295e0 -->|"call"| FUN_004ab290_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_007295e0 -->|"call"| FUN_004aa440_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_007295e0 -->|"call"| FUN_004aa440_callee
    FUN_004b1320_callee["FUN_004b1320"]
    FUN_007295e0 -->|"call"| FUN_004b1320_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072a280` | `—` | `0x72a280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b1290` | `—` | `0x4b1290` | `0x7298a2` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x7298c5` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x729906` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x729a5a` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x729a90` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x729ac6` | No | No |  |
| `FUN_004b1320` | `—` | `0x4b1320` | `0x729ae2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72a389` | FUN_0072a280 | — | UNCONDITIONAL_CALL | Yes | Yes |
