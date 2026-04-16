# Function: `FUN_006098f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6098f0` |
| **Signature** | `undefined FUN_006098f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 66 | **Edges:** 110

```mermaid
flowchart TD
    BB0["Block 0\n0x6098f0\n0x609910"]
    BB1["Block 1\n0x609912\n0x609920"]
    BB2["Block 2\n0x609922\n0x60993c"]
    BB3["Block 3\n0x60993e\n0x609947"]
    BB4["Block 4\n0x60994d\n0x609957"]
    BB5["Block 5\n0x609959\n0x609966"]
    BB6["Block 6\n0x609968\n0x609972"]
    BB7["Block 7\n0x609974\n0x60997a"]
    BB8["Block 8\n0x609980\n0x609983"]
    BB9["Block 9\n0x609a13\n0x609a18"]
    BB10["Block 10\n0x609989\n0x609996"]
    BB11["Block 11\n0x6099a2\n0x6099a5"]
    BB12["Block 12\n0x6099a7\n0x6099aa"]
    BB13["Block 13\n0x6099ac\n0x6099af"]
    BB14["Block 14\n0x609a0c\n0x609a11"]
    BB15["Block 15\n0x6099b1\n0x6099b4"]
    BB16["Block 16\n0x6099b6\n0x6099b9"]
    BB17["Block 17\n0x6099bb\n0x6099be"]
    BB18["Block 18\n0x609a05\n0x609a0a"]
    BB19["Block 19\n0x6099c0\n0x6099c3"]
    BB20["Block 20\n0x6099c5\n0x6099c8"]
    BB21["Block 21\n0x6099ca\n0x6099cd"]
    BB22["Block 22\n0x6099cf\n0x6099d2"]
    BB23["Block 23\n0x6099d4\n0x6099d7"]
    BB24["Block 24\n0x6099d9\n0x6099dc"]
    BB25["Block 25\n0x6099de\n0x6099ee"]
    BB26["Block 26\n0x6099f7\n0x6099fc"]
    BB27["Block 27\n0x6099f0\n0x6099f5"]
    BB28["Block 28\n0x6099fe\n0x609a03"]
    BB29["Block 29\n0x609998\n0x60999d"]
    BB30["Block 30\n0x609a1a\n0x609a1d"]
    BB31["Block 31\n0x609a1f\n0x609a26"]
    BB32["Block 32\n0x609a28\n0x609a39"]
    BB33["Block 33\n0x609a3b\n0x609a40"]
    BB34["Block 34\n0x609a44\n0x609a4a"]
    BB35["Block 35\n0x609a4c\n0x609a54"]
    BB36["Block 36\n0x609a59\n0x609a88"]
    BB37["Block 37\n0x609a8e\n0x609a97"]
    BB38["Block 38\n0x609c73\n0x609c78"]
    BB39["Block 39\n0x609a9d\n0x609aa2"]
    BB40["Block 40\n0x609b31\n0x609b3a"]
    BB41["Block 41\n0x609b3c\n0x609b3c"]
    BB42["Block 42\n0x609aa8\n0x609ac5"]
    BB43["Block 43\n0x609ac7\n0x609adb"]
    BB44["Block 44\n0x609add\n0x609ae9"]
    BB45["Block 45\n0x609aec\n0x609afd"]
    BB46["Block 46\n0x609b12\n0x609b1b"]
    BB47["Block 47\n0x609b1d\n0x609b2f"]
    BB48["Block 48\n0x609aff\n0x609b10"]
    BB49["Block 49\n0x609b3e\n0x609b46"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB30
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB33
    BB10 -->|"branch false"| BB29
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB33
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB33
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB31
    BB27 -->|"fallthrough"| BB34
    BB28 -->|"fallthrough"| BB33
    BB29 -->|"fallthrough"| BB34
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB49
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB49
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 16 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6098f0 | 0x609910 | 0 | 2 |
| 1 | 0x609912 | 0x609920 | 1 | 2 |
| 2 | 0x609922 | 0x60993c | 2 | 2 |
| 3 | 0x60993e | 0x609947 | 1 | 2 |
| 4 | 0x60994d | 0x609957 | 3 | 2 |
| 5 | 0x609959 | 0x609966 | 1 | 2 |
| 6 | 0x609968 | 0x609972 | 1 | 2 |
| 7 | 0x609974 | 0x60997a | 1 | 2 |
| 8 | 0x609980 | 0x609983 | 1 | 2 |
| 9 | 0x609a13 | 0x609a18 | 2 | 1 |
| 10 | 0x609989 | 0x609996 | 4 | 2 |
| 11 | 0x6099a2 | 0x6099a5 | 1 | 2 |
| 12 | 0x6099a7 | 0x6099aa | 1 | 2 |
| 13 | 0x6099ac | 0x6099af | 1 | 2 |
| 14 | 0x609a0c | 0x609a11 | 3 | 1 |
| 15 | 0x6099b1 | 0x6099b4 | 1 | 2 |
| 16 | 0x6099b6 | 0x6099b9 | 1 | 2 |
| 17 | 0x6099bb | 0x6099be | 1 | 2 |
| 18 | 0x609a05 | 0x609a0a | 3 | 1 |
| 19 | 0x6099c0 | 0x6099c3 | 1 | 2 |
| 20 | 0x6099c5 | 0x6099c8 | 1 | 2 |
| 21 | 0x6099ca | 0x6099cd | 1 | 2 |
| 22 | 0x6099cf | 0x6099d2 | 1 | 2 |
| 23 | 0x6099d4 | 0x6099d7 | 1 | 2 |
| 24 | 0x6099d9 | 0x6099dc | 1 | 2 |
| 25 | 0x6099de | 0x6099ee | 1 | 2 |
| 26 | 0x6099f7 | 0x6099fc | 1 | 1 |
| 27 | 0x6099f0 | 0x6099f5 | 1 | 1 |
| 28 | 0x6099fe | 0x609a03 | 6 | 1 |
| 29 | 0x609998 | 0x60999d | 1 | 1 |
| 30 | 0x609a1a | 0x609a1d | 1 | 2 |
| 31 | 0x609a1f | 0x609a26 | 2 | 2 |
| 32 | 0x609a28 | 0x609a39 | 1 | 2 |
| 33 | 0x609a3b | 0x609a40 | 7 | 1 |
| 34 | 0x609a44 | 0x609a4a | 4 | 2 |
| 35 | 0x609a4c | 0x609a54 | 1 | 1 |
| 36 | 0x609a59 | 0x609a88 | 2 | 2 |
| 37 | 0x609a8e | 0x609a97 | 1 | 2 |
| 38 | 0x609c73 | 0x609c78 | 2 | 1 |
| 39 | 0x609a9d | 0x609aa2 | 1 | 2 |
| 40 | 0x609b31 | 0x609b3a | 1 | 2 |
| 41 | 0x609b3c | 0x609b3c | 1 | 1 |
| 42 | 0x609aa8 | 0x609ac5 | 1 | 2 |
| 43 | 0x609ac7 | 0x609adb | 1 | 2 |
| 44 | 0x609add | 0x609ae9 | 1 | 1 |
| 45 | 0x609aec | 0x609afd | 2 | 2 |
| 46 | 0x609b12 | 0x609b1b | 1 | 2 |
| 47 | 0x609b1d | 0x609b2f | 1 | 1 |
| 48 | 0x609aff | 0x609b10 | 1 | 1 |
| 49 | 0x609b3e | 0x609b46 | 6 | 2 |
| 50 | 0x609c5a | 0x609c63 | 1 | 2 |
| 51 | 0x609c69 | 0x609c6e | 1 | 1 |
| 52 | 0x609b4c | 0x609b69 | 1 | 2 |
| 53 | 0x609b6b | 0x609b82 | 1 | 2 |
| 54 | 0x609b84 | 0x609b90 | 1 | 1 |
| 55 | 0x609b93 | 0x609ba4 | 2 | 2 |
| 56 | 0x609c34 | 0x609c3d | 1 | 2 |
| 57 | 0x609c43 | 0x609c55 | 1 | 1 |
| 58 | 0x609baa | 0x609bb8 | 1 | 1 |
| 59 | 0x609bbb | 0x609bbd | 6 | 2 |
| 60 | 0x609bbf | 0x609bca | 2 | 2 |
| 61 | 0x609bcc | 0x609bef | 1 | 1 |
| 62 | 0x609bf2 | 0x609bf9 | 3 | 2 |
| 63 | 0x609bfb | 0x609c06 | 1 | 2 |
| 64 | 0x609c08 | 0x609c2c | 1 | 1 |
| 65 | 0x609c2f | 0x609c33 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 4 |
| `bVar9` | local | 7 |
| `cVar1` | local | 4 |
| `iVar3` | local | 9 |
| `iVar6` | local | 2 |
| `iVar7` | local | 21 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 2 |
| `uVar4` | local | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50a850, 8) |
| call_arg | callee: (ram, 0x5df090, 8) |
| call_arg | callee: (ram, 0x732ac0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x601110, 8) |
| call_arg | callee: (ram, 0x5a7950, 8) |
| call_arg | callee: (ram, 0x5a81b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x609650, 8) |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x4d3a30, 8) |
| call_arg | callee: (ram, 0x4d3940, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d3a30, 8) |
| call_arg | callee: (ram, 0x4d3940, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006098f0["FUN_006098f0"]
    FUN_0050a850_callee["FUN_0050a850"]
    FUN_006098f0 -->|"call"| FUN_0050a850_callee
    FUN_005df090_callee["FUN_005df090"]
    FUN_006098f0 -->|"call"| FUN_005df090_callee
    FUN_00732ac0_callee["FUN_00732ac0"]
    FUN_006098f0 -->|"call"| FUN_00732ac0_callee
    None_callee[""]
    FUN_006098f0 --->|"indirect"| None_callee
    FUN_00601110_callee["FUN_00601110"]
    FUN_006098f0 -->|"call"| FUN_00601110_callee
    FUN_005a7950_callee["FUN_005a7950"]
    FUN_006098f0 -->|"call"| FUN_005a7950_callee
    FUN_005a81b0_callee["FUN_005a81b0"]
    FUN_006098f0 -->|"call"| FUN_005a81b0_callee
    FUN_00609650_callee["FUN_00609650"]
    FUN_006098f0 -->|"call"| FUN_00609650_callee
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_006098f0 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_006098f0 -->|"call"| FUN_00743c60_callee
    FUN_004d3a30_callee["FUN_004d3a30"]
    FUN_006098f0 -->|"call"| FUN_004d3a30_callee
    thunk_FUN_004017fa_callee["thunk_FUN_004017fa"]
    FUN_006098f0 -->|"call"| thunk_FUN_004017fa_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006098f0 -->|"call"| FUN_004087e0_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_006098f0 -->|"call"| FUN_004d3fb0_callee
    FUN_004d3a30_callee["FUN_004d3a30"]
    FUN_006098f0 -->|"call"| FUN_004d3a30_callee
    thunk_FUN_004017fa_callee["thunk_FUN_004017fa"]
    FUN_006098f0 -->|"call"| thunk_FUN_004017fa_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006098f0 -->|"call"| FUN_004087e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050a850` | `—` | `0x50a850` | `0x609935` | No | No |  |
| `FUN_005df090` | `—` | `0x5df090` | `0x609940` | No | No |  |
| `FUN_00732ac0` | `—` | `0x732ac0` | `0x60995a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60996d` | Yes | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x60998f` | No | No |  |
| `FUN_005a7950` | `—` | `0x5a7950` | `0x6099e7` | No | No |  |
| `FUN_005a81b0` | `—` | `0x5a81b0` | `0x609a3b` | No | No |  |
| `FUN_00609650` | `—` | `0x609650` | `0x609a54` | No | No |  |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x609a6d` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x609a74` | No | No |  |
| `FUN_004d3a30` | `—` | `0x4d3a30` | `0x609ade` | No | No |  |
| `thunk_FUN_004017fa` | `—` | `0x4d3940` | `0x609ae4` | No | Yes | FUN_004017fa |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x609b08` | No | No |  |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x609b1e` | No | No |  |
| `FUN_004d3a30` | `—` | `0x4d3a30` | `0x609b85` | No | No |  |
| `thunk_FUN_004017fa` | `—` | `0x4d3940` | `0x609b8b` | No | Yes | FUN_004017fa |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x609bb3` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x609be1` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x609c1e` | No | No |  |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x609c44` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60f2e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
