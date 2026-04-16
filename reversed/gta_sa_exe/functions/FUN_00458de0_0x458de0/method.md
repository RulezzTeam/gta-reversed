# Function: `FUN_00458de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x458de0` |
| **Signature** | `undefined FUN_00458de0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x458de0\n0x458de8"]
    BB1["Block 1\n0x4590b7\n0x4590b8"]
    BB2["Block 2\n0x458dee\n0x458e1f"]
    BB3["Block 3\n0x458e25\n0x458e34"]
    BB4["Block 4\n0x458e36\n0x458e3b"]
    BB5["Block 5\n0x458e3d\n0x458e4c"]
    BB6["Block 6\n0x458e7a\n0x458e83"]
    BB7["Block 7\n0x458e85\n0x458e87"]
    BB8["Block 8\n0x458e89\n0x458e96"]
    BB9["Block 9\n0x458e98\n0x458e9c"]
    BB10["Block 10\n0x458e9e\n0x458e9e"]
    BB11["Block 11\n0x458e4e\n0x458e58"]
    BB12["Block 12\n0x458e5a\n0x458e5d"]
    BB13["Block 13\n0x458e5f\n0x458e6d"]
    BB14["Block 14\n0x458e6f\n0x458e78"]
    BB15["Block 15\n0x458ea4\n0x458ea8"]
    BB16["Block 16\n0x458eaa\n0x458ebd"]
    BB17["Block 17\n0x458ecb\n0x458edb"]
    BB18["Block 18\n0x458ebf\n0x458ec9"]
    BB19["Block 19\n0x458ee1\n0x458ee8"]
    BB20["Block 20\n0x458eea\n0x458ef5"]
    BB21["Block 21\n0x458efb\n0x458f0e"]
    BB22["Block 22\n0x458f10\n0x458f10"]
    BB23["Block 23\n0x458f1a\n0x458f33"]
    BB24["Block 24\n0x458f35\n0x458f52"]
    BB25["Block 25\n0x458f54\n0x458f54"]
    BB26["Block 26\n0x458f59\n0x458f60"]
    BB27["Block 27\n0x458f62\n0x458f7a"]
    BB28["Block 28\n0x458f7c\n0x458f93"]
    BB29["Block 29\n0x458f99\n0x458f99"]
    BB30["Block 30\n0x458f95\n0x458f97"]
    BB31["Block 31\n0x458f9b\n0x458fd9"]
    BB32["Block 32\n0x458fdf\n0x458fea"]
    BB33["Block 33\n0x458ff0\n0x458ff3"]
    BB34["Block 34\n0x458ff9\n0x458ffd"]
    BB35["Block 35\n0x459003\n0x459009"]
    BB36["Block 36\n0x45900b\n0x459035"]
    BB37["Block 37\n0x459037\n0x45905c"]
    BB38["Block 38\n0x45905e\n0x459067"]
    BB39["Block 39\n0x459069\n0x45906b"]
    BB40["Block 40\n0x45906d\n0x459070"]
    BB41["Block 41\n0x459072\n0x459076"]
    BB42["Block 42\n0x459078\n0x45909c"]
    BB43["Block 43\n0x45909e\n0x4590a4"]
    BB44["Block 44\n0x4590a7\n0x4590ad"]
    BB45["Block 45\n0x4590b7\n0x4590b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB45
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB4
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB45
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB44
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB44
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB44
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x458de0 | 0x458de8 | 0 | 2 |
| 1 | 0x4590b7 | 0x4590b8 | 1 | 0 |
| 2 | 0x458dee | 0x458e1f | 1 | 2 |
| 3 | 0x458e25 | 0x458e34 | 1 | 1 |
| 4 | 0x458e36 | 0x458e3b | 2 | 2 |
| 5 | 0x458e3d | 0x458e4c | 1 | 2 |
| 6 | 0x458e7a | 0x458e83 | 1 | 2 |
| 7 | 0x458e85 | 0x458e87 | 1 | 2 |
| 8 | 0x458e89 | 0x458e96 | 1 | 2 |
| 9 | 0x458e98 | 0x458e9c | 1 | 1 |
| 10 | 0x458e9e | 0x458e9e | 2 | 1 |
| 11 | 0x458e4e | 0x458e58 | 1 | 2 |
| 12 | 0x458e5a | 0x458e5d | 1 | 2 |
| 13 | 0x458e5f | 0x458e6d | 1 | 2 |
| 14 | 0x458e6f | 0x458e78 | 1 | 1 |
| 15 | 0x458ea4 | 0x458ea8 | 8 | 2 |
| 16 | 0x458eaa | 0x458ebd | 2 | 2 |
| 17 | 0x458ecb | 0x458edb | 1 | 1 |
| 18 | 0x458ebf | 0x458ec9 | 1 | 1 |
| 19 | 0x458ee1 | 0x458ee8 | 2 | 2 |
| 20 | 0x458eea | 0x458ef5 | 1 | 1 |
| 21 | 0x458efb | 0x458f0e | 2 | 2 |
| 22 | 0x458f10 | 0x458f10 | 1 | 1 |
| 23 | 0x458f1a | 0x458f33 | 2 | 2 |
| 24 | 0x458f35 | 0x458f52 | 1 | 2 |
| 25 | 0x458f54 | 0x458f54 | 2 | 1 |
| 26 | 0x458f59 | 0x458f60 | 2 | 2 |
| 27 | 0x458f62 | 0x458f7a | 1 | 2 |
| 28 | 0x458f7c | 0x458f93 | 1 | 2 |
| 29 | 0x458f99 | 0x458f99 | 2 | 1 |
| 30 | 0x458f95 | 0x458f97 | 1 | 1 |
| 31 | 0x458f9b | 0x458fd9 | 3 | 2 |
| 32 | 0x458fdf | 0x458fea | 1 | 1 |
| 33 | 0x458ff0 | 0x458ff3 | 2 | 2 |
| 34 | 0x458ff9 | 0x458ffd | 1 | 2 |
| 35 | 0x459003 | 0x459009 | 1 | 2 |
| 36 | 0x45900b | 0x459035 | 1 | 2 |
| 37 | 0x459037 | 0x45905c | 1 | 2 |
| 38 | 0x45905e | 0x459067 | 1 | 1 |
| 39 | 0x459069 | 0x45906b | 2 | 2 |
| 40 | 0x45906d | 0x459070 | 1 | 2 |
| 41 | 0x459072 | 0x459076 | 1 | 2 |
| 42 | 0x459078 | 0x45909c | 1 | 2 |
| 43 | 0x45909e | 0x4590a4 | 1 | 1 |
| 44 | 0x4590a7 | 0x4590ad | 9 | 2 |
| 45 | 0x4590b7 | 0x4590b8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar3` | local | 4 |
| `bVar4` | local | 3 |
| `cVar5` | local | 5 |
| `iVar2` | local | 1 |
| `iVar9` | local | 8 |
| `pcVar12` | local | 3 |
| `piVar11` | local | 3 |
| `uVar10` | local | 4 |
| `uVar13` | local | 3 |
| `uVar14` | local | 3 |
| `uVar6` | local | 4 |
| `uVar7` | local | 4 |
| `uVar8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x454c70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4567e0, 8) |
| call_arg | callee: (ram, 0x563220, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x540a70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x540670, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x457410, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x457410, 8) |
| call_arg | callee: (ram, 0x455240, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00458de0["FUN_00458de0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00458de0
    FUN_00454c70_callee["FUN_00454c70"]
    FUN_00458de0 -->|"call"| FUN_00454c70_callee
    FUN_004567e0_callee["FUN_004567e0"]
    FUN_00458de0 -->|"call"| FUN_004567e0_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_00458de0 -->|"call"| FUN_00563220_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00458de0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00458de0 --->|"indirect"| None_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00458de0 -->|"call"| FUN_0053fb70_callee
    FUN_00540a70_callee["FUN_00540a70"]
    FUN_00458de0 -->|"call"| FUN_00540a70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00458de0 -->|"call"| FUN_0053fb70_callee
    FUN_00540670_callee["FUN_00540670"]
    FUN_00458de0 -->|"call"| FUN_00540670_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_00458de0 -->|"call"| FUN_00600ee0_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_00458de0 -->|"call"| FUN_00600ee0_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_00458de0 -->|"call"| FUN_00600ee0_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_00458de0 -->|"call"| FUN_00600ee0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00458de0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00458de0 -->|"call"| FUN_0056e210_callee
    FUN_00457410_callee["FUN_00457410"]
    FUN_00458de0 -->|"call"| FUN_00457410_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00458de0 -->|"call"| FUN_0056e0d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00454c70` | `—` | `0x454c70` | `0x458e42` | No | No |  |
| `FUN_004567e0` | `—` | `0x4567e0` | `0x458e64` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x458e70` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x458e8a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x458e9c` | Yes | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x458eac` | No | No |  |
| `FUN_00540a70` | `—` | `0x540a70` | `0x458eb6` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x458efd` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x458f07` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x458f2c` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x458f46` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x458f73` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x458f8c` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x459017` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x459022` | No | No |  |
| `FUN_00457410` | `—` | `0x457410` | `0x45902e` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x45907e` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x459089` | No | No |  |
| `FUN_00457410` | `—` | `0x457410` | `0x459095` | No | No |  |
| `thunk_FUN_01561580` | `—` | `0x455240` | `0x45909f` | No | Yes | FUN_01561580 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c0ad` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
