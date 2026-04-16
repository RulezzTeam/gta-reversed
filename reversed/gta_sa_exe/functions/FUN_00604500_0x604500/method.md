# Function: `FUN_00604500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604500` |
| **Signature** | `undefined FUN_00604500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 88 | **Edges:** 141

```mermaid
flowchart TD
    BB0["Block 0\n0x604500\n0x60452f"]
    BB1["Block 1\n0x604535\n0x604546"]
    BB2["Block 2\n0x6052c4\n0x6052e0"]
    BB3["Block 3\n0x60454c\n0x604560"]
    BB4["Block 4\n0x604562\n0x60456d"]
    BB5["Block 5\n0x604574\n0x604574"]
    BB6["Block 6\n0x60456f\n0x604572"]
    BB7["Block 7\n0x604579\n0x604596"]
    BB8["Block 8\n0x604f70\n0x604f83"]
    BB9["Block 9\n0x604f85\n0x604f8e"]
    BB10["Block 10\n0x604f90\n0x604fb7"]
    BB11["Block 11\n0x604fb9\n0x604fd5"]
    BB12["Block 12\n0x604fd9\n0x604feb"]
    BB13["Block 13\n0x604fed\n0x604ff2"]
    BB14["Block 14\n0x604ff6\n0x605003"]
    BB15["Block 15\n0x605009\n0x605012"]
    BB16["Block 16\n0x605018\n0x60501a"]
    BB17["Block 17\n0x605020\n0x605026"]
    BB18["Block 18\n0x605028\n0x605030"]
    BB19["Block 19\n0x605032\n0x605034"]
    BB20["Block 20\n0x6050a4\n0x605100"]
    BB21["Block 21\n0x605036\n0x60509f"]
    BB22["Block 22\n0x604b56\n0x604b6e"]
    BB23["Block 23\n0x604bee\n0x604c1d"]
    BB24["Block 24\n0x604cf0\n0x604d22"]
    BB25["Block 25\n0x604c23\n0x604ca3"]
    BB26["Block 26\n0x604ca5\n0x604cde"]
    BB27["Block 27\n0x604ce3\n0x604cee"]
    BB28["Block 28\n0x604b70\n0x604be9"]
    BB29["Block 29\n0x604d2e\n0x604d46"]
    BB30["Block 30\n0x604d4c\n0x604d93"]
    BB31["Block 31\n0x604e0d\n0x604e16"]
    BB32["Block 32\n0x604f03\n0x604f6b"]
    BB33["Block 33\n0x604e1c\n0x604e9b"]
    BB34["Block 34\n0x604e9d\n0x604ed7"]
    BB35["Block 35\n0x604edc\n0x604efe"]
    BB36["Block 36\n0x604d95\n0x604e08"]
    BB37["Block 37\n0x60459d\n0x6045a4"]
    BB38["Block 38\n0x6045aa\n0x6045df"]
    BB39["Block 39\n0x6045e1\n0x6045e5"]
    BB40["Block 40\n0x6045e7\n0x6045ef"]
    BB41["Block 41\n0x6045f1\n0x6045f8"]
    BB42["Block 42\n0x6045fa\n0x604602"]
    BB43["Block 43\n0x604604\n0x604613"]
    BB44["Block 44\n0x604615\n0x60461f"]
    BB45["Block 45\n0x604624\n0x604631"]
    BB46["Block 46\n0x604a17\n0x604a1f"]
    BB47["Block 47\n0x604a25\n0x604a2c"]
    BB48["Block 48\n0x604aca\n0x604ad3"]
    BB49["Block 49\n0x604ad9\n0x604b51"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"switch case"| BB37
    BB7 -->|"switch case"| BB22
    BB7 -->|"switch case"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB45
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 38 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604500 | 0x60452f | 0 | 2 |
| 1 | 0x604535 | 0x604546 | 1 | 2 |
| 2 | 0x6052c4 | 0x6052e0 | 2 | 0 |
| 3 | 0x60454c | 0x604560 | 1 | 2 |
| 4 | 0x604562 | 0x60456d | 1 | 2 |
| 5 | 0x604574 | 0x604574 | 2 | 1 |
| 6 | 0x60456f | 0x604572 | 1 | 1 |
| 7 | 0x604579 | 0x604596 | 2 | 5 |
| 8 | 0x604f70 | 0x604f83 | 1 | 2 |
| 9 | 0x604f85 | 0x604f8e | 1 | 2 |
| 10 | 0x604f90 | 0x604fb7 | 1 | 2 |
| 11 | 0x604fb9 | 0x604fd5 | 1 | 1 |
| 12 | 0x604fd9 | 0x604feb | 4 | 2 |
| 13 | 0x604fed | 0x604ff2 | 1 | 1 |
| 14 | 0x604ff6 | 0x605003 | 2 | 2 |
| 15 | 0x605009 | 0x605012 | 1 | 2 |
| 16 | 0x605018 | 0x60501a | 1 | 2 |
| 17 | 0x605020 | 0x605026 | 1 | 2 |
| 18 | 0x605028 | 0x605030 | 1 | 2 |
| 19 | 0x605032 | 0x605034 | 1 | 2 |
| 20 | 0x6050a4 | 0x605100 | 5 | 1 |
| 21 | 0x605036 | 0x60509f | 2 | 1 |
| 22 | 0x604b56 | 0x604b6e | 1 | 2 |
| 23 | 0x604bee | 0x604c1d | 1 | 2 |
| 24 | 0x604cf0 | 0x604d22 | 1 | 1 |
| 25 | 0x604c23 | 0x604ca3 | 1 | 2 |
| 26 | 0x604ca5 | 0x604cde | 1 | 1 |
| 27 | 0x604ce3 | 0x604cee | 2 | 1 |
| 28 | 0x604b70 | 0x604be9 | 1 | 1 |
| 29 | 0x604d2e | 0x604d46 | 3 | 2 |
| 30 | 0x604d4c | 0x604d93 | 1 | 2 |
| 31 | 0x604e0d | 0x604e16 | 1 | 2 |
| 32 | 0x604f03 | 0x604f6b | 1 | 1 |
| 33 | 0x604e1c | 0x604e9b | 1 | 2 |
| 34 | 0x604e9d | 0x604ed7 | 1 | 1 |
| 35 | 0x604edc | 0x604efe | 2 | 1 |
| 36 | 0x604d95 | 0x604e08 | 1 | 1 |
| 37 | 0x60459d | 0x6045a4 | 1 | 2 |
| 38 | 0x6045aa | 0x6045df | 1 | 2 |
| 39 | 0x6045e1 | 0x6045e5 | 1 | 2 |
| 40 | 0x6045e7 | 0x6045ef | 1 | 2 |
| 41 | 0x6045f1 | 0x6045f8 | 1 | 2 |
| 42 | 0x6045fa | 0x604602 | 1 | 2 |
| 43 | 0x604604 | 0x604613 | 1 | 2 |
| 44 | 0x604615 | 0x60461f | 1 | 1 |
| 45 | 0x604624 | 0x604631 | 7 | 2 |
| 46 | 0x604a17 | 0x604a1f | 1 | 2 |
| 47 | 0x604a25 | 0x604a2c | 1 | 2 |
| 48 | 0x604aca | 0x604ad3 | 2 | 2 |
| 49 | 0x604ad9 | 0x604b51 | 1 | 1 |
| 50 | 0x604a32 | 0x604aa7 | 1 | 2 |
| 51 | 0x604aa9 | 0x604ab8 | 1 | 1 |
| 52 | 0x604abd | 0x604ac5 | 2 | 1 |
| 53 | 0x604637 | 0x604648 | 1 | 2 |
| 54 | 0x60464a | 0x604671 | 1 | 2 |
| 55 | 0x604673 | 0x60468a | 1 | 2 |
| 56 | 0x604690 | 0x604690 | 1 | 1 |
| 57 | 0x60469a | 0x6046a3 | 4 | 2 |
| 58 | 0x6046a9 | 0x6046b8 | 1 | 2 |
| 59 | 0x6046ba | 0x6046ba | 1 | 1 |
| 60 | 0x6046c2 | 0x604770 | 2 | 2 |
| 61 | 0x604780 | 0x604780 | 1 | 1 |
| 62 | 0x604772 | 0x604775 | 1 | 1 |
| 63 | 0x604783 | 0x6047f0 | 2 | 2 |
| 64 | 0x6047f2 | 0x6047f2 | 1 | 1 |
| 65 | 0x6047f5 | 0x6047fa | 2 | 2 |
| 66 | 0x604801 | 0x604801 | 1 | 1 |
| 67 | 0x6047fc | 0x6047ff | 1 | 1 |
| 68 | 0x604804 | 0x604831 | 2 | 2 |
| 69 | 0x604837 | 0x60484a | 1 | 2 |
| 70 | 0x6048df | 0x6048fe | 2 | 1 |
| 71 | 0x604850 | 0x604860 | 1 | 2 |
| 72 | 0x604886 | 0x6048a5 | 1 | 2 |
| 73 | 0x6048a7 | 0x6048b2 | 1 | 2 |
| 74 | 0x6048b4 | 0x6048d5 | 1 | 2 |
| 75 | 0x6048d7 | 0x6048db | 1 | 1 |
| 76 | 0x604862 | 0x604884 | 1 | 1 |
| 77 | 0x604900 | 0x60490b | 6 | 2 |
| 78 | 0x604911 | 0x604920 | 1 | 1 |
| 79 | 0x604925 | 0x60492d | 1 | 2 |
| 80 | 0x604933 | 0x60493c | 1 | 2 |
| 81 | 0x6049fb | 0x604a12 | 2 | 1 |
| 82 | 0x604942 | 0x6049b8 | 1 | 2 |
| 83 | 0x6049ba | 0x6049c9 | 1 | 1 |
| 84 | 0x6049ce | 0x6049ce | 2 | 1 |
| 85 | 0x6049d6 | 0x6049f6 | 2 | 1 |
| 86 | 0x605102 | 0x605159 | 1 | 1 |
| 87 | 0x605160 | 0x605160 | 15 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `appuStack_ac` | local | 91 |
| `bVar11` | local | 1 |
| `cVar3` | local | 11 |
| `fStack_100` | local | 97 |
| `fStack_10c` | local | 97 |
| `fStack_110` | local | 97 |
| `fStack_114` | local | 97 |
| `fStack_11c` | local | 9 |
| `fStack_120` | local | 3 |
| `fStack_60` | local | 18 |
| `fStack_64` | local | 18 |
| `fStack_68` | local | 18 |
| `fStack_d8` | local | 97 |
| `fStack_dc` | local | 97 |
| `fStack_e4` | local | 100 |
| `fStack_e8` | local | 100 |
| `fStack_ec` | local | 98 |
| `fStack_f0` | local | 98 |
| `fStack_f4` | local | 98 |
| `fStack_f8` | local | 97 |
| `fStack_fc` | local | 97 |
| `fVar1` | local | 2 |
| `fVar13` | local | 9 |
| `fVar14` | local | 3 |
| `fVar2` | local | 2 |
| `iVar4` | local | 2 |
| `iVar6` | local | 8 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcStack_104` | local | 5 |
| `pfStack_108` | local | 98 |
| `pfVar15` | local | 2 |
| `pfVar5` | local | 3 |
| `ppuStack_e0` | local | 95 |
| `puStack_8` | local | 99 |
| `pvStack_c` | local | 99 |
| `uStack_4` | local | 119 |
| `uVar10` | local | 2 |
| `uVar12` | local | 10 |
| `uVar8` | local | 3 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x61a360, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x5f0360, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x441db0, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x4119d0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| call_arg | callee: (ram, 0x5f0360, 8) |
| call_arg | callee: (ram, 0x5f3640, 8) |
| call_arg | callee: (ram, 0x4ad3f0, 8) |
| call_arg | callee: (ram, 0x4ad830, 8) |
| call_arg | callee: (ram, 0x4b35a0, 8) |
| call_arg | callee: (ram, 0x4b5ac0, 8) |
| call_arg | callee: (ram, 0x4ad960, 8) |
| call_arg | callee: (ram, 0x4ad420, 8) |
| call_arg | callee: (ram, 0x5f0360, 8) |
| call_arg | callee: (ram, 0x5f3640, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00604500["FUN_00604500"]
    FUN_006073a0_caller["FUN_006073a0"]
    FUN_006073a0_caller --> FUN_00604500
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00604500 -->|"call"| FUN_006819d0_callee
    FUN_0061a360_callee["FUN_0061a360"]
    FUN_00604500 -->|"call"| FUN_0061a360_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_00604500 -->|"call"| FUN_00406da0_callee
    FUN_005f0360_callee["FUN_005f0360"]
    FUN_00604500 -->|"call"| FUN_005f0360_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00604500 -->|"call"| FUN_005df8f0_callee
    FUN_00441db0_callee["FUN_00441db0"]
    FUN_00604500 -->|"call"| FUN_00441db0_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00604500 -->|"call"| FUN_00535300_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00604500 -->|"call"| FUN_00535300_callee
    FUN_004119d0_callee["FUN_004119d0"]
    FUN_00604500 -->|"call"| FUN_004119d0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00604500 -->|"call"| FUN_0059c890_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00604500 -->|"call"| FUN_0040fe60_callee
    None_callee[""]
    FUN_00604500 -->|"call"| None_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_00604500 -->|"call"| FUN_0053cb50_callee
    None_callee[""]
    FUN_00604500 -->|"call"| None_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00604500 -->|"call"| FUN_0040fe60_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00604500 -->|"call"| FUN_0059c910_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_00604500 -->|"call"| FUN_0040fe90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006073a0` | `—` | `0x6073a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x604557` | No | No |  |
| `FUN_0061a360` | `—` | `0x61a360` | `0x604563` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x6045af` | No | No |  |
| `FUN_005f0360` | `—` | `0x5f0360` | `0x60461f` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x60469c` | No | No |  |
| `FUN_00441db0` | `—` | `0x441db0` | `0x6046c4` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6046cf` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6046ea` | No | No |  |
| `FUN_004119d0` | `—` | `0x4119d0` | `0x604739` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x60474f` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x604791` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6047ad` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x6047c4` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6047ea` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x60480e` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x60481d` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x604873` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x60487c` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x60488a` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x6048be` | No | No |  |
| `FUN_005f0360` | `—` | `0x5f0360` | `0x60491b` | No | No |  |
| `FUN_005f3640` | `—` | `0x5f3640` | `0x604944` | No | No |  |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x604966` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x60499c` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x6049b1` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x6049c9` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x6049dd` | No | No |  |
| `FUN_004ad420` | `—` | `0x4ad420` | `0x6049f1` | No | No |  |
| `FUN_005f0360` | `—` | `0x5f0360` | `0x604a0d` | No | No |  |
| `FUN_005f3640` | `—` | `0x5f3640` | `0x604a34` | No | No |  |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x604a56` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x604a8b` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x604aa0` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x604ab8` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x604acc` | No | No |  |
| `FUN_00601d70` | `—` | `0x601d70` | `0x604ae1` | No | No |  |
| `FUN_004ac840` | `—` | `0x4ac840` | `0x604b14` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x604b35` | No | No |  |
| `FUN_004ac920` | `—` | `0x4ac920` | `0x604b4c` | No | No |  |
| `FUN_00601d70` | `—` | `0x601d70` | `0x604b5c` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x604b67` | No | No |  |
| `FUN_005fee40` | `—` | `0x5fee40` | `0x604ba4` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x604bc2` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x604bd8` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x604bf0` | No | No |  |
| `FUN_005fed40` | `—` | `0x5fed40` | `0x604c34` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x604c55` | No | No |  |
| `thunk_FUN_0156fc20` | `—` | `0x421050` | `0x604c62` | No | Yes | FUN_0156fc20 |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x604c78` | No | No |  |
| `FUN_00608970` | `—` | `0x608970` | `0x604c85` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x604c95` | No | No |  |
| `thunk_FUN_01561070` | `—` | `0x420e70` | `0x604caa` | No | Yes | FUN_01561070 |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x604cc5` | No | No |  |
| `FUN_004af890` | `—` | `0x4af890` | `0x604cde` | No | No |  |
| `FUN_004ac990` | `—` | `0x4ac990` | `0x604d01` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x604d22` | No | No |  |
| `FUN_004aca70` | `—` | `0x4aca70` | `0x604d39` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x604d8c` | No | No |  |
| `FUN_005fee40` | `—` | `0x5fee40` | `0x604dbe` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x604de1` | No | No |  |
| `FUN_004aca70` | `—` | `0x4aca70` | `0x604e03` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x604e0f` | No | No |  |
| `FUN_005fed40` | `—` | `0x5fed40` | `0x604e45` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x604e69` | No | No |  |
| `thunk_FUN_0156fc20` | `—` | `0x421050` | `0x604e76` | No | Yes | FUN_0156fc20 |
| `FUN_00608970` | `—` | `0x608970` | `0x604e83` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x604e91` | No | No |  |
| `thunk_FUN_01561070` | `—` | `0x420e70` | `0x604ea2` | No | Yes | FUN_01561070 |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x604ebf` | No | No |  |
| `FUN_004af890` | `—` | `0x4af890` | `0x604ed7` | No | No |  |
| `FUN_004aca70` | `—` | `0x4aca70` | `0x604ef9` | No | No |  |
| `FUN_004ac990` | `—` | `0x4ac990` | `0x604f2c` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x604f4f` | No | No |  |
| `FUN_004aca70` | `—` | `0x4aca70` | `0x604f66` | No | No |  |
| `thunk_FUN_015619f0` | `—` | `0x4633e0` | `0x604f87` | No | Yes | FUN_015619f0 |
| `FUN_00420800` | `—` | `0x420800` | `0x604fc9` | No | No |  |
| `thunk_FUN_015619f0` | `—` | `0x4633e0` | `0x60500b` | No | Yes | FUN_015619f0 |
| `FUN_005def60` | `—` | `0x5def60` | `0x60506f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x60507b` | No | No |  |
| `FUN_0073a530` | `—` | `0x73a530` | `0x60508b` | No | No |  |
| `FUN_004accf0` | `—` | `0x4accf0` | `0x6050c9` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6050e7` | No | No |  |
| `FUN_004acdd0` | `—` | `0x4acdd0` | `0x6050fb` | No | No |  |
| `FUN_004acf00` | `—` | `0x4acf00` | `0x605127` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x605145` | No | No |  |
| `FUN_004acff0` | `—` | `0x4acff0` | `0x605159` | No | No |  |
| `FUN_00401ce1` | `—` | `0x401ce1` | `0x605160` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6073d7` | FUN_006073a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
