# Function: `FUN_00624f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x624f30` |
| **Signature** | `undefined FUN_00624f30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x624f30\n0x624f47"]
    BB1["Block 1\n0x624f49\n0x624f56"]
    BB2["Block 2\n0x624f58\n0x624f5d"]
    BB3["Block 3\n0x624f5f\n0x624f63"]
    BB4["Block 4\n0x624f65\n0x624f73"]
    BB5["Block 5\n0x624f75\n0x624f83"]
    BB6["Block 6\n0x624f85\n0x624f89"]
    BB7["Block 7\n0x624f8b\n0x624f8b"]
    BB8["Block 8\n0x624f92\n0x624fa1"]
    BB9["Block 9\n0x624fa8\n0x624fb7"]
    BB10["Block 10\n0x62520c\n0x62520c"]
    BB11["Block 11\n0x6251ab\n0x6251ad"]
    BB12["Block 12\n0x6251af\n0x6251b8"]
    BB13["Block 13\n0x6251ba\n0x625202"]
    BB14["Block 14\n0x6250e3\n0x6250e5"]
    BB15["Block 15\n0x6250e7\n0x6250f0"]
    BB16["Block 16\n0x6250f6\n0x6250fa"]
    BB17["Block 17\n0x6250fc\n0x625111"]
    BB18["Block 18\n0x625115\n0x62511a"]
    BB19["Block 19\n0x62511c\n0x625126"]
    BB20["Block 20\n0x625128\n0x625134"]
    BB21["Block 21\n0x62514a\n0x62515e"]
    BB22["Block 22\n0x625136\n0x625148"]
    BB23["Block 23\n0x62515f\n0x625193"]
    BB24["Block 24\n0x625196\n0x6251a8"]
    BB25["Block 25\n0x624fbe\n0x624fc1"]
    BB26["Block 26\n0x62501a\n0x62501c"]
    BB27["Block 27\n0x62501e\n0x625027"]
    BB28["Block 28\n0x624fc3\n0x624fd1"]
    BB29["Block 29\n0x624fd3\n0x624fe1"]
    BB30["Block 30\n0x624fe3\n0x624fef"]
    BB31["Block 31\n0x624ff1\n0x624ff3"]
    BB32["Block 32\n0x624ff5\n0x624ffe"]
    BB33["Block 33\n0x62502d\n0x625030"]
    BB34["Block 34\n0x625032\n0x625036"]
    BB35["Block 35\n0x62503a\n0x625044"]
    BB36["Block 36\n0x625046\n0x625052"]
    BB37["Block 37\n0x625068\n0x62507c"]
    BB38["Block 38\n0x625054\n0x625066"]
    BB39["Block 39\n0x62507d\n0x62508d"]
    BB40["Block 40\n0x62508f\n0x62509b"]
    BB41["Block 41\n0x62509d\n0x6250c0"]
    BB42["Block 42\n0x6250c4\n0x6250e0"]
    BB43["Block 43\n0x625000\n0x625005"]
    BB44["Block 44\n0x625007\n0x625009"]
    BB45["Block 45\n0x62500f\n0x625017"]
    BB46["Block 46\n0x625205\n0x62520a"]
    BB47["Block 47\n0x625211\n0x625219"]
    BB48["Block 48\n0x62521d\n0x625223"]
    BB49["Block 49\n0x625227\n0x62522b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"switch case"| BB46
    BB9 -->|"switch case"| BB25
    BB9 -->|"switch case"| BB14
    BB9 -->|"switch case"| BB11
    BB9 -->|"switch case"| BB10
    BB9 -->|"switch case"| BB48
    BB10 -->|"fallthrough"| BB47
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB49
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB49
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB33
    BB27 -->|"branch false"| BB49
    BB27 -->|"branch true"| BB33
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB43
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB43
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x624f30 | 0x624f47 | 0 | 2 |
| 1 | 0x624f49 | 0x624f56 | 1 | 1 |
| 2 | 0x624f58 | 0x624f5d | 2 | 2 |
| 3 | 0x624f5f | 0x624f63 | 1 | 2 |
| 4 | 0x624f65 | 0x624f73 | 1 | 2 |
| 5 | 0x624f75 | 0x624f83 | 1 | 2 |
| 6 | 0x624f85 | 0x624f89 | 1 | 2 |
| 7 | 0x624f8b | 0x624f8b | 1 | 1 |
| 8 | 0x624f92 | 0x624fa1 | 5 | 1 |
| 9 | 0x624fa8 | 0x624fb7 | 2 | 6 |
| 10 | 0x62520c | 0x62520c | 1 | 1 |
| 11 | 0x6251ab | 0x6251ad | 1 | 2 |
| 12 | 0x6251af | 0x6251b8 | 1 | 2 |
| 13 | 0x6251ba | 0x625202 | 2 | 0 |
| 14 | 0x6250e3 | 0x6250e5 | 1 | 2 |
| 15 | 0x6250e7 | 0x6250f0 | 1 | 2 |
| 16 | 0x6250f6 | 0x6250fa | 2 | 2 |
| 17 | 0x6250fc | 0x625111 | 1 | 1 |
| 18 | 0x625115 | 0x62511a | 2 | 2 |
| 19 | 0x62511c | 0x625126 | 1 | 2 |
| 20 | 0x625128 | 0x625134 | 1 | 2 |
| 21 | 0x62514a | 0x62515e | 2 | 1 |
| 22 | 0x625136 | 0x625148 | 1 | 1 |
| 23 | 0x62515f | 0x625193 | 2 | 0 |
| 24 | 0x625196 | 0x6251a8 | 1 | 0 |
| 25 | 0x624fbe | 0x624fc1 | 1 | 2 |
| 26 | 0x62501a | 0x62501c | 1 | 2 |
| 27 | 0x62501e | 0x625027 | 1 | 2 |
| 28 | 0x624fc3 | 0x624fd1 | 1 | 2 |
| 29 | 0x624fd3 | 0x624fe1 | 1 | 2 |
| 30 | 0x624fe3 | 0x624fef | 2 | 2 |
| 31 | 0x624ff1 | 0x624ff3 | 2 | 2 |
| 32 | 0x624ff5 | 0x624ffe | 1 | 2 |
| 33 | 0x62502d | 0x625030 | 4 | 2 |
| 34 | 0x625032 | 0x625036 | 1 | 1 |
| 35 | 0x62503a | 0x625044 | 2 | 2 |
| 36 | 0x625046 | 0x625052 | 1 | 2 |
| 37 | 0x625068 | 0x62507c | 2 | 1 |
| 38 | 0x625054 | 0x625066 | 1 | 1 |
| 39 | 0x62507d | 0x62508d | 2 | 2 |
| 40 | 0x62508f | 0x62509b | 1 | 2 |
| 41 | 0x62509d | 0x6250c0 | 1 | 1 |
| 42 | 0x6250c4 | 0x6250e0 | 3 | 0 |
| 43 | 0x625000 | 0x625005 | 2 | 2 |
| 44 | 0x625007 | 0x625009 | 1 | 2 |
| 45 | 0x62500f | 0x625017 | 2 | 0 |
| 46 | 0x625205 | 0x62520a | 1 | 1 |
| 47 | 0x625211 | 0x625219 | 2 | 1 |
| 48 | 0x62521d | 0x625223 | 2 | 1 |
| 49 | 0x625227 | 0x62522b | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `cVar4` | local | 3 |
| `fVar6` | local | 1 |
| `iVar2` | local | 1 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 1 |
| `uVar7` | local | 6 |
| `uVar8` | local | 6 |
| `uVar9` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6010a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61c3d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x61c420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x608f00, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x61c420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ceb70, 8) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00624f30["FUN_00624f30"]
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_00624f30 -->|"call"| FUN_006010a0_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_00624f30 -->|"call"| FUN_004cebc0_callee
    FUN_0061c3d0_callee["FUN_0061c3d0"]
    FUN_00624f30 -->|"call"| FUN_0061c3d0_callee
    FUN_0061c420_callee["FUN_0061c420"]
    FUN_00624f30 -->|"call"| FUN_0061c420_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00624f30 -->|"call"| FUN_004d4610_callee
    FUN_00608f00_callee["FUN_00608f00"]
    FUN_00624f30 -->|"call"| FUN_00608f00_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_00624f30 -->|"call"| FUN_004cea80_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00624f30 -->|"call"| FUN_004cebe0_callee
    FUN_0061c420_callee["FUN_0061c420"]
    FUN_00624f30 -->|"call"| FUN_0061c420_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00624f30 -->|"call"| FUN_004d4610_callee
    FUN_004ceb70_callee["FUN_004ceb70"]
    FUN_00624f30 -->|"call"| FUN_004ceb70_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00624f30 -->|"call"| FUN_004cebe0_callee
    FUN_0061c3d0_callee["FUN_0061c3d0"]
    FUN_00624f30 -->|"call"| FUN_0061c3d0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00624f30 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00624f30 -->|"call"| FUN_004cebe0_callee
    FUN_0061e8e0_callee["FUN_0061e8e0"]
    FUN_00624f30 -->|"call"| FUN_0061e8e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x624f51` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x624f9c` | No | No |  |
| `FUN_0061c3d0` | `—` | `0x61c3d0` | `0x624ff7` | No | No |  |
| `FUN_0061c420` | `—` | `0x61c420` | `0x625020` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x62507d` | No | No |  |
| `FUN_00608f00` | `—` | `0x608f00` | `0x6250ac` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x6250b8` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x6250cd` | No | No |  |
| `FUN_0061c420` | `—` | `0x61c420` | `0x6250e9` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x62515f` | No | No |  |
| `FUN_004ceb70` | `—` | `0x4ceb70` | `0x62516e` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x62517c` | No | No |  |
| `FUN_0061c3d0` | `—` | `0x61c3d0` | `0x6251b1` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x6251dc` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x6251ef` | No | No |  |
| `FUN_0061e8e0` | `—` | `0x61e8e0` | `0x625214` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62a55b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
