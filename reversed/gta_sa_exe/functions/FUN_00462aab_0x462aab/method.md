# Function: `FUN_00462aab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x462aab` |
| **Signature** | `undefined FUN_00462aab(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x462aab\n0x462ab1"]
    BB1["Block 1\n0x462ab3\n0x462ab3"]
    BB2["Block 2\n0x462ab5\n0x462ab7"]
    BB3["Block 3\n0x462d9f\n0x462db3"]
    BB4["Block 4\n0x462db9\n0x462e4e"]
    BB5["Block 5\n0x4632ee\n0x4632ee"]
    BB6["Block 6\n0x462e54\n0x462e5c"]
    BB7["Block 7\n0x462e62\n0x462eb7"]
    BB8["Block 8\n0x4632f5\n0x463338"]
    BB9["Block 9\n0x462abd\n0x462ad4"]
    BB10["Block 10\n0x462ada\n0x462b28"]
    BB11["Block 11\n0x462b2e\n0x462b3d"]
    BB12["Block 12\n0x462b43\n0x462b81"]
    BB13["Block 13\n0x462b87\n0x462b96"]
    BB14["Block 14\n0x462b9c\n0x462bbb"]
    BB15["Block 15\n0x462bc1\n0x462bc9"]
    BB16["Block 16\n0x462bcf\n0x462bee"]
    BB17["Block 17\n0x462bf4\n0x462c09"]
    BB18["Block 18\n0x462c0f\n0x462c14"]
    BB19["Block 19\n0x462c1a\n0x462d93"]
    BB20["Block 20\n0x462ebc\n0x462ec5"]
    BB21["Block 21\n0x462ed0\n0x462edd"]
    BB22["Block 22\n0x462ee3\n0x462eeb"]
    BB23["Block 23\n0x462ef1\n0x462efd"]
    BB24["Block 24\n0x462f03\n0x462f3f"]
    BB25["Block 25\n0x462f45\n0x462f50"]
    BB26["Block 26\n0x462f56\n0x462f87"]
    BB27["Block 27\n0x462f8d\n0x462f98"]
    BB28["Block 28\n0x462f9e\n0x462fb7"]
    BB29["Block 29\n0x462fbd\n0x462fca"]
    BB30["Block 30\n0x462fd0\n0x462ff9"]
    BB31["Block 31\n0x462fff\n0x4630e1"]
    BB32["Block 32\n0x4630e7\n0x4631f3"]
    BB33["Block 33\n0x4632c8\n0x4632d0"]
    BB34["Block 34\n0x4631f7\n0x4631fd"]
    BB35["Block 35\n0x463203\n0x4632bd"]
    BB36["Block 36\n0x4632db\n0x4632db"]
    BB37["Block 37\n0x462aa6\n0x462aa6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB37
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB36
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB36
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB36
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB36
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB36
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB37
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB37
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB37
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB37
    BB20 -->|"branch false"| BB34
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB33
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB33
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB33
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB33
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB21
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x462aab | 0x462ab1 | 0 | 2 |
| 1 | 0x462ab3 | 0x462ab3 | 1 | 1 |
| 2 | 0x462ab5 | 0x462ab7 | 2 | 2 |
| 3 | 0x462d9f | 0x462db3 | 1 | 2 |
| 4 | 0x462db9 | 0x462e4e | 1 | 2 |
| 5 | 0x4632ee | 0x4632ee | 1 | 1 |
| 6 | 0x462e54 | 0x462e5c | 1 | 2 |
| 7 | 0x462e62 | 0x462eb7 | 1 | 1 |
| 8 | 0x4632f5 | 0x463338 | 4 | 0 |
| 9 | 0x462abd | 0x462ad4 | 1 | 2 |
| 10 | 0x462ada | 0x462b28 | 1 | 2 |
| 11 | 0x462b2e | 0x462b3d | 1 | 2 |
| 12 | 0x462b43 | 0x462b81 | 1 | 2 |
| 13 | 0x462b87 | 0x462b96 | 1 | 2 |
| 14 | 0x462b9c | 0x462bbb | 1 | 2 |
| 15 | 0x462bc1 | 0x462bc9 | 1 | 2 |
| 16 | 0x462bcf | 0x462bee | 1 | 2 |
| 17 | 0x462bf4 | 0x462c09 | 1 | 2 |
| 18 | 0x462c0f | 0x462c14 | 1 | 2 |
| 19 | 0x462c1a | 0x462d93 | 1 | 1 |
| 20 | 0x462ebc | 0x462ec5 | 1 | 2 |
| 21 | 0x462ed0 | 0x462edd | 2 | 2 |
| 22 | 0x462ee3 | 0x462eeb | 1 | 2 |
| 23 | 0x462ef1 | 0x462efd | 1 | 2 |
| 24 | 0x462f03 | 0x462f3f | 1 | 2 |
| 25 | 0x462f45 | 0x462f50 | 1 | 2 |
| 26 | 0x462f56 | 0x462f87 | 1 | 2 |
| 27 | 0x462f8d | 0x462f98 | 1 | 2 |
| 28 | 0x462f9e | 0x462fb7 | 1 | 2 |
| 29 | 0x462fbd | 0x462fca | 1 | 2 |
| 30 | 0x462fd0 | 0x462ff9 | 1 | 2 |
| 31 | 0x462fff | 0x4630e1 | 1 | 2 |
| 32 | 0x4630e7 | 0x4631f3 | 1 | 1 |
| 33 | 0x4632c8 | 0x4632d0 | 11 | 2 |
| 34 | 0x4631f7 | 0x4631fd | 3 | 2 |
| 35 | 0x463203 | 0x4632bd | 1 | 1 |
| 36 | 0x4632db | 0x4632db | 5 | 1 |
| 37 | 0x462aa6 | 0x462aa6 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar9` | local | 3 |
| `fVar1` | local | 4 |
| `fVar2` | local | 3 |
| `fVar3` | local | 2 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iVar11` | local | 8 |
| `iVar14` | local | 1 |
| `iVar15` | local | 3 |
| `in_EAX` | local | 4 |
| `in_ECX` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `in_stack_00000024` | local | 1 |
| `in_stack_00000028` | local | 1 |
| `in_stack_00000030` | local | 1 |
| `in_stack_00000064` | local | 1 |
| `in_stack_00000068` | local | 1 |
| `in_stack_0000006c` | local | 1 |
| `in_stack_00000304` | local | 1 |
| `pfVar10` | local | 3 |
| `pfVar13` | local | 1 |
| `sVar7` | local | 2 |
| `uVar12` | local | 1 |
| `uVar8` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x402033, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x460ee0, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x4619c0, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4619c0, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x4619c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x460ee0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00462aab["FUN_00462aab"]
    FUN_00402033_caller["FUN_00402033"]
    FUN_00402033_caller --> FUN_00462aab
    FUN_00402033_callee["FUN_00402033"]
    FUN_00462aab -->|"call"| FUN_00402033_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00462aab -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00462aab -->|"call"| FUN_0056e010_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_00462aab -->|"call"| FUN_0056e230_callee
    _rand_callee["_rand"]
    FUN_00462aab -->|"call"| _rand_callee
    FUN_00460ee0_callee["FUN_00460ee0"]
    FUN_00462aab -->|"call"| FUN_00460ee0_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_00462aab -->|"call"| FUN_0040fe90_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00462aab -->|"call"| FUN_00420a10_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_00462aab -->|"call"| FUN_0040fe30_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_00462aab -->|"call"| FUN_0040fe90_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00462aab -->|"call"| FUN_00420a10_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_00462aab -->|"call"| FUN_0040fe30_callee
    FUN_004619c0_callee["FUN_004619c0"]
    FUN_00462aab -->|"call"| FUN_004619c0_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_00462aab -->|"call"| FUN_0040fe90_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00462aab -->|"call"| FUN_00420a10_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00462aab -->|"call"| FUN_0040fe60_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_00462aab -->|"call"| FUN_0040fe90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00402033` | `—` | `0x402033` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00402033` | `—` | `0x402033` | `0x462aa6` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x462b08` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x462b63` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x462bd8` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x462be4` | No | No |  |
| `FUN_00460ee0` | `—` | `0x460ee0` | `0x462bff` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x462c41` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x462c54` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x462c62` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x462c8d` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x462ca0` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x462cae` | No | No |  |
| `FUN_004619c0` | `—` | `0x4619c0` | `0x462ce2` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x462cf5` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x462d08` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x462d16` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x462d2b` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x462d3e` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x462d4c` | No | No |  |
| `FUN_004619c0` | `—` | `0x4619c0` | `0x462d80` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x462e0f` | No | No |  |
| `FUN_004619c0` | `—` | `0x4619c0` | `0x462ea8` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x462f19` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x462f2a` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x462f60` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x462f71` | No | No |  |
| `FUN_00460ee0` | `—` | `0x460ee0` | `0x462fad` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x463026` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x463034` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x46307a` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x463088` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x4630d7` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x4630f1` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x463101` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x46310f` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x46312f` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x463154` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x463167` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x463175` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x46318e` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x4631a1` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x4631af` | No | No |  |
| `FUN_004619c0` | `—` | `0x4619c0` | `0x4631e4` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x463223` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x463236` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x463244` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x463259` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x46326c` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x46327a` | No | No |  |
| `FUN_004619c0` | `—` | `0x4619c0` | `0x4632ae` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x463304` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x46331b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402046` | FUN_00402033 | — | UNCONDITIONAL_CALL | Yes | Yes |
