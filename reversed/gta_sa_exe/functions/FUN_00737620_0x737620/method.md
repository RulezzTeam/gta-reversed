# Function: `FUN_00737620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x737620` |
| **Signature** | `undefined FUN_00737620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x737620\n0x73762a"]
    BB1["Block 1\n0x737630\n0x737635"]
    BB2["Block 2\n0x73763b\n0x73763f"]
    BB3["Block 3\n0x7376b1\n0x737705"]
    BB4["Block 4\n0x73770c\n0x737711"]
    BB5["Block 5\n0x737717\n0x73771e"]
    BB6["Block 6\n0x737724\n0x73778d"]
    BB7["Block 7\n0x737794\n0x737794"]
    BB8["Block 8\n0x73778f\n0x737792"]
    BB9["Block 9\n0x737797\n0x7377d8"]
    BB10["Block 10\n0x7377db\n0x7377e2"]
    BB11["Block 11\n0x7377e8\n0x737851"]
    BB12["Block 12\n0x737936\n0x73797b"]
    BB13["Block 13\n0x73797d\n0x73797f"]
    BB14["Block 14\n0x737981\n0x7379d5"]
    BB15["Block 15\n0x7379e0\n0x7379e3"]
    BB16["Block 16\n0x7379d7\n0x7379de"]
    BB17["Block 17\n0x737856\n0x73785d"]
    BB18["Block 18\n0x73785f\n0x7378c6"]
    BB19["Block 19\n0x7378c9\n0x7378cd"]
    BB20["Block 20\n0x7378d3\n0x7378e2"]
    BB21["Block 21\n0x7378e8\n0x7378ed"]
    BB22["Block 22\n0x7378f3\n0x7378f8"]
    BB23["Block 23\n0x7378ff\n0x7378ff"]
    BB24["Block 24\n0x7378fa\n0x7378fd"]
    BB25["Block 25\n0x737902\n0x737931"]
    BB26["Block 26\n0x7379e6\n0x7379ec"]
    BB27["Block 27\n0x7379f3\n0x7379f3"]
    BB28["Block 28\n0x7379ee\n0x7379f1"]
    BB29["Block 29\n0x7379f7\n0x737a1c"]
    BB30["Block 30\n0x737a1e\n0x737a21"]
    BB31["Block 31\n0x737a23\n0x737a26"]
    BB32["Block 32\n0x737a28\n0x737a2b"]
    BB33["Block 33\n0x737a31\n0x737a37"]
    BB34["Block 34\n0x737a3d\n0x737a48"]
    BB35["Block 35\n0x737a50\n0x737a5e"]
    BB36["Block 36\n0x737a64\n0x737a6c"]
    BB37["Block 37\n0x737a6e\n0x737a6e"]
    BB38["Block 38\n0x737a74\n0x737ae7"]
    BB39["Block 39\n0x737ae9\n0x737aeb"]
    BB40["Block 40\n0x737af0\n0x737af7"]
    BB41["Block 41\n0x737641\n0x737647"]
    BB42["Block 42\n0x73764d\n0x737661"]
    BB43["Block 43\n0x737667\n0x73766d"]
    BB44["Block 44\n0x73766f\n0x737672"]
    BB45["Block 45\n0x737674\n0x737677"]
    BB46["Block 46\n0x737679\n0x73767c"]
    BB47["Block 47\n0x73767e\n0x737681"]
    BB48["Block 48\n0x737687\n0x737689"]
    BB49["Block 49\n0x737683\n0x737685"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB41
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB17
    BB3 -->|"switch case"| BB12
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB26
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB26
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB26
    BB12 -->|"branch false"| BB26
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB26
    BB16 -->|"fallthrough"| BB26
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch true"| BB35
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB48
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB48
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 3 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x737620 | 0x73762a | 0 | 1 |
| 1 | 0x737630 | 0x737635 | 2 | 2 |
| 2 | 0x73763b | 0x73763f | 1 | 2 |
| 3 | 0x7376b1 | 0x737705 | 1 | 4 |
| 4 | 0x73770c | 0x737711 | 1 | 2 |
| 5 | 0x737717 | 0x73771e | 1 | 2 |
| 6 | 0x737724 | 0x73778d | 1 | 2 |
| 7 | 0x737794 | 0x737794 | 1 | 1 |
| 8 | 0x73778f | 0x737792 | 1 | 1 |
| 9 | 0x737797 | 0x7377d8 | 2 | 1 |
| 10 | 0x7377db | 0x7377e2 | 3 | 2 |
| 11 | 0x7377e8 | 0x737851 | 1 | 1 |
| 12 | 0x737936 | 0x73797b | 1 | 2 |
| 13 | 0x73797d | 0x73797f | 1 | 2 |
| 14 | 0x737981 | 0x7379d5 | 1 | 2 |
| 15 | 0x7379e0 | 0x7379e3 | 1 | 1 |
| 16 | 0x7379d7 | 0x7379de | 1 | 1 |
| 17 | 0x737856 | 0x73785d | 1 | 2 |
| 18 | 0x73785f | 0x7378c6 | 1 | 1 |
| 19 | 0x7378c9 | 0x7378cd | 2 | 2 |
| 20 | 0x7378d3 | 0x7378e2 | 1 | 2 |
| 21 | 0x7378e8 | 0x7378ed | 1 | 2 |
| 22 | 0x7378f3 | 0x7378f8 | 1 | 2 |
| 23 | 0x7378ff | 0x7378ff | 1 | 1 |
| 24 | 0x7378fa | 0x7378fd | 1 | 1 |
| 25 | 0x737902 | 0x737931 | 2 | 1 |
| 26 | 0x7379e6 | 0x7379ec | 11 | 2 |
| 27 | 0x7379f3 | 0x7379f3 | 1 | 1 |
| 28 | 0x7379ee | 0x7379f1 | 1 | 1 |
| 29 | 0x7379f7 | 0x737a1c | 2 | 2 |
| 30 | 0x737a1e | 0x737a21 | 1 | 2 |
| 31 | 0x737a23 | 0x737a26 | 1 | 2 |
| 32 | 0x737a28 | 0x737a2b | 1 | 2 |
| 33 | 0x737a31 | 0x737a37 | 4 | 2 |
| 34 | 0x737a3d | 0x737a48 | 1 | 1 |
| 35 | 0x737a50 | 0x737a5e | 2 | 2 |
| 36 | 0x737a64 | 0x737a6c | 1 | 2 |
| 37 | 0x737a6e | 0x737a6e | 1 | 1 |
| 38 | 0x737a74 | 0x737ae7 | 2 | 2 |
| 39 | 0x737ae9 | 0x737aeb | 1 | 1 |
| 40 | 0x737af0 | 0x737af7 | 3 | 2 |
| 41 | 0x737641 | 0x737647 | 1 | 2 |
| 42 | 0x73764d | 0x737661 | 1 | 2 |
| 43 | 0x737667 | 0x73766d | 1 | 2 |
| 44 | 0x73766f | 0x737672 | 1 | 2 |
| 45 | 0x737674 | 0x737677 | 1 | 2 |
| 46 | 0x737679 | 0x73767c | 1 | 2 |
| 47 | 0x73767e | 0x737681 | 1 | 2 |
| 48 | 0x737687 | 0x737689 | 5 | 1 |
| 49 | 0x737683 | 0x737685 | 1 | 1 |
| 50 | 0x73768b | 0x7376ac | 2 | 1 |
| 51 | 0x737afd | 0x737b06 | 7 | 2 |
| 52 | 0x737b0c | 0x737b16 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `fStack_40` | local | 30 |
| `fStack_44` | local | 30 |
| `fStack_4c` | local | 30 |
| `fStack_5c` | local | 30 |
| `fStack_74` | local | 30 |
| `fStack_78` | local | 30 |
| `fStack_7c` | local | 30 |
| `fVar13` | local | 2 |
| `fVar14` | local | 1 |
| `fVar3` | local | 5 |
| `iVar6` | local | 5 |
| `iVar9` | local | 6 |
| `pfVar10` | local | 3 |
| `pfVar12` | local | 3 |
| `puVar1` | local | 1 |
| `puVar11` | local | 3 |
| `puVar8` | local | 3 |
| `uStack_24` | local | 29 |
| `uStack_30` | local | 30 |
| `uStack_50` | local | 30 |
| `uStack_54` | local | 30 |
| `uStack_58` | local | 30 |
| `uStack_60` | local | 30 |
| `uStack_64` | local | 30 |
| `uStack_68` | local | 30 |
| `uStack_6c` | local | 30 |
| `uStack_70` | local | 30 |
| `uVar2` | local | 3 |
| `uVar5` | local | 8 |
| `uVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x56b790, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x40fef0, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (ram, 0x53a450, 8) |
| call_arg | callee: (ram, 0x7000e0, 8) |
| call_arg | callee: (ram, 0x7000e0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x736a50, 8) |
| call_arg | callee: (ram, 0x565610, 8) |
| call_arg | callee: (ram, 0x5659f0, 8) |
| call_arg | callee: (ram, 0x56b910, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000494, 4) |
| global_write | addr: (unique, 0x10000490, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| call_arg | callee: (ram, 0x4aa3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00737620["FUN_00737620"]
    FUN_0073a360_caller["FUN_0073a360"]
    FUN_0073a360_caller --> FUN_00737620
    FUN_0056b790_callee["FUN_0056b790"]
    FUN_00737620 -->|"call"| FUN_0056b790_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00737620 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00737620 -->|"call"| _rand_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_00737620 -->|"call"| FUN_0041bd90_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_00737620 -->|"call"| FUN_0041bd90_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00737620 -->|"call"| FUN_0059c910_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_00737620 -->|"call"| FUN_0041bd90_callee
    FUN_0040fef0_callee["FUN_0040fef0"]
    FUN_00737620 -->|"call"| FUN_0040fef0_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_00737620 -->|"call"| FUN_00411a00_callee
    FUN_0053a450_callee["FUN_0053a450"]
    FUN_00737620 -->|"call"| FUN_0053a450_callee
    FUN_007000e0_callee["FUN_007000e0"]
    FUN_00737620 -->|"call"| FUN_007000e0_callee
    FUN_007000e0_callee["FUN_007000e0"]
    FUN_00737620 -->|"call"| FUN_007000e0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00737620 -->|"call"| FUN_00407180_callee
    FUN_00736a50_callee["FUN_00736a50"]
    FUN_00737620 -->|"call"| FUN_00736a50_callee
    FUN_00565610_callee["FUN_00565610"]
    FUN_00737620 -->|"call"| FUN_00565610_callee
    FUN_005659f0_callee["FUN_005659f0"]
    FUN_00737620 -->|"call"| FUN_005659f0_callee
    FUN_0056b910_callee["FUN_0056b910"]
    FUN_00737620 -->|"call"| FUN_0056b910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073a360` | `—` | `0x73a360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056b790` | `—` | `0x56b790` | `0x7376a4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7376e9` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x737717` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x73772e` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x737741` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x737761` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x737770` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x737780` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x73779c` | No | No |  |
| `FUN_0053a450` | `—` | `0x53a450` | `0x7377d3` | No | No |  |
| `FUN_007000e0` | `—` | `0x7000e0` | `0x737849` | No | No |  |
| `FUN_007000e0` | `—` | `0x7000e0` | `0x7378c1` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x7378d7` | No | No |  |
| `FUN_00736a50` | `—` | `0x736a50` | `0x737929` | No | No |  |
| `FUN_00565610` | `—` | `0x565610` | `0x73794c` | No | No |  |
| `FUN_005659f0` | `—` | `0x5659f0` | `0x73795d` | No | No |  |
| `FUN_0056b910` | `—` | `0x56b910` | `0x73796e` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x7379cb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x737a09` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x737ae0` | No | No |  |
| `FUN_004aa3d0` | `—` | `0x4aa3d0` | `0x737aeb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73a365` | FUN_0073a360 | — | UNCONDITIONAL_CALL | Yes | Yes |
