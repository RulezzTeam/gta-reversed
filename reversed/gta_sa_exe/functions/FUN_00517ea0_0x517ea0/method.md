# Function: `FUN_00517ea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x517ea0` |
| **Signature** | `undefined FUN_00517ea0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x517ea0\n0x517ec5"]
    BB1["Block 1\n0x5184f6\n0x5184fb"]
    BB2["Block 2\n0x517ecb\n0x517ed0"]
    BB3["Block 3\n0x517ed2\n0x517ef3"]
    BB4["Block 4\n0x517ef5\n0x517f19"]
    BB5["Block 5\n0x517f1f\n0x517f29"]
    BB6["Block 6\n0x517f33\n0x517f43"]
    BB7["Block 7\n0x517f49\n0x517f56"]
    BB8["Block 8\n0x517f58\n0x517f58"]
    BB9["Block 9\n0x517f5e\n0x517f71"]
    BB10["Block 10\n0x517f73\n0x517f73"]
    BB11["Block 11\n0x517f7d\n0x517f98"]
    BB12["Block 12\n0x517f9a\n0x517fa1"]
    BB13["Block 13\n0x517fa7\n0x517fad"]
    BB14["Block 14\n0x517faf\n0x517fc0"]
    BB15["Block 15\n0x517fc6\n0x517fd5"]
    BB16["Block 16\n0x517fd7\n0x517fdb"]
    BB17["Block 17\n0x517fe1\n0x517fee"]
    BB18["Block 18\n0x517ff4\n0x518001"]
    BB19["Block 19\n0x518007\n0x518024"]
    BB20["Block 20\n0x518026\n0x518032"]
    BB21["Block 21\n0x518034\n0x518044"]
    BB22["Block 22\n0x518047\n0x518073"]
    BB23["Block 23\n0x518076\n0x518099"]
    BB24["Block 24\n0x51809f\n0x5180a9"]
    BB25["Block 25\n0x5180ab\n0x5180b9"]
    BB26["Block 26\n0x5180be\n0x5180d2"]
    BB27["Block 27\n0x5180d4\n0x5180e9"]
    BB28["Block 28\n0x5180eb\n0x5180fd"]
    BB29["Block 29\n0x5180ff\n0x5180ff"]
    BB30["Block 30\n0x518102\n0x51817a"]
    BB31["Block 31\n0x518181\n0x518181"]
    BB32["Block 32\n0x51817c\n0x51817f"]
    BB33["Block 33\n0x518184\n0x5181ab"]
    BB34["Block 34\n0x5181be\n0x5181c1"]
    BB35["Block 35\n0x5181c7\n0x5181cf"]
    BB36["Block 36\n0x5181d5\n0x5182a9"]
    BB37["Block 37\n0x5182ab\n0x5182b6"]
    BB38["Block 38\n0x5182bd\n0x5182bd"]
    BB39["Block 39\n0x5182b8\n0x5182bb"]
    BB40["Block 40\n0x5182c0\n0x5182dc"]
    BB41["Block 41\n0x5181ad\n0x5181b9"]
    BB42["Block 42\n0x5182e2\n0x5182e2"]
    BB43["Block 43\n0x5182e8\n0x5182fb"]
    BB44["Block 44\n0x51832a\n0x518335"]
    BB45["Block 45\n0x51834b\n0x51834b"]
    BB46["Block 46\n0x518337\n0x518349"]
    BB47["Block 47\n0x5182fd\n0x518308"]
    BB48["Block 48\n0x51831e\n0x518328"]
    BB49["Block 49\n0x51830a\n0x51831c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB41
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB43
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 7 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x517ea0 | 0x517ec5 | 0 | 2 |
| 1 | 0x5184f6 | 0x5184fb | 1 | 0 |
| 2 | 0x517ecb | 0x517ed0 | 1 | 2 |
| 3 | 0x517ed2 | 0x517ef3 | 1 | 2 |
| 4 | 0x517ef5 | 0x517f19 | 1 | 1 |
| 5 | 0x517f1f | 0x517f29 | 2 | 1 |
| 6 | 0x517f33 | 0x517f43 | 2 | 2 |
| 7 | 0x517f49 | 0x517f56 | 1 | 2 |
| 8 | 0x517f58 | 0x517f58 | 1 | 1 |
| 9 | 0x517f5e | 0x517f71 | 2 | 2 |
| 10 | 0x517f73 | 0x517f73 | 1 | 1 |
| 11 | 0x517f7d | 0x517f98 | 2 | 2 |
| 12 | 0x517f9a | 0x517fa1 | 1 | 2 |
| 13 | 0x517fa7 | 0x517fad | 1 | 2 |
| 14 | 0x517faf | 0x517fc0 | 1 | 2 |
| 15 | 0x517fc6 | 0x517fd5 | 2 | 2 |
| 16 | 0x517fd7 | 0x517fdb | 1 | 1 |
| 17 | 0x517fe1 | 0x517fee | 3 | 2 |
| 18 | 0x517ff4 | 0x518001 | 1 | 2 |
| 19 | 0x518007 | 0x518024 | 1 | 2 |
| 20 | 0x518026 | 0x518032 | 1 | 2 |
| 21 | 0x518034 | 0x518044 | 1 | 0 |
| 22 | 0x518047 | 0x518073 | 1 | 0 |
| 23 | 0x518076 | 0x518099 | 1 | 1 |
| 24 | 0x51809f | 0x5180a9 | 5 | 2 |
| 25 | 0x5180ab | 0x5180b9 | 1 | 1 |
| 26 | 0x5180be | 0x5180d2 | 2 | 2 |
| 27 | 0x5180d4 | 0x5180e9 | 1 | 1 |
| 28 | 0x5180eb | 0x5180fd | 2 | 2 |
| 29 | 0x5180ff | 0x5180ff | 1 | 1 |
| 30 | 0x518102 | 0x51817a | 2 | 2 |
| 31 | 0x518181 | 0x518181 | 1 | 1 |
| 32 | 0x51817c | 0x51817f | 1 | 1 |
| 33 | 0x518184 | 0x5181ab | 2 | 2 |
| 34 | 0x5181be | 0x5181c1 | 1 | 2 |
| 35 | 0x5181c7 | 0x5181cf | 1 | 2 |
| 36 | 0x5181d5 | 0x5182a9 | 1 | 2 |
| 37 | 0x5182ab | 0x5182b6 | 1 | 2 |
| 38 | 0x5182bd | 0x5182bd | 1 | 1 |
| 39 | 0x5182b8 | 0x5182bb | 1 | 1 |
| 40 | 0x5182c0 | 0x5182dc | 2 | 1 |
| 41 | 0x5181ad | 0x5181b9 | 1 | 1 |
| 42 | 0x5182e2 | 0x5182e2 | 2 | 1 |
| 43 | 0x5182e8 | 0x5182fb | 4 | 2 |
| 44 | 0x51832a | 0x518335 | 1 | 2 |
| 45 | 0x51834b | 0x51834b | 1 | 1 |
| 46 | 0x518337 | 0x518349 | 1 | 1 |
| 47 | 0x5182fd | 0x518308 | 1 | 2 |
| 48 | 0x51831e | 0x518328 | 1 | 1 |
| 49 | 0x51830a | 0x51831c | 1 | 1 |
| 50 | 0x518355 | 0x518431 | 4 | 2 |
| 51 | 0x518437 | 0x51844c | 1 | 2 |
| 52 | 0x518452 | 0x518489 | 1 | 2 |
| 53 | 0x5184bb | 0x5184da | 1 | 1 |
| 54 | 0x51848b | 0x5184b9 | 1 | 1 |
| 55 | 0x5184e0 | 0x5184ec | 2 | 1 |
| 56 | 0x5184f1 | 0x5184fb | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_58` | local | 27 |
| `cVar4` | local | 4 |
| `fStack_40` | local | 37 |
| `fStack_4c` | local | 27 |
| `fVar3` | local | 7 |
| `iVar14` | local | 6 |
| `iVar5` | local | 8 |
| `iVar6` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar7` | local | 7 |
| `puVar10` | local | 2 |
| `puVar2` | local | 1 |
| `puVar9` | local | 1 |
| `uStack_34` | local | 12 |
| `uStack_38` | local | 12 |
| `uStack_3c` | local | 12 |
| `uStack_44` | local | 37 |
| `uStack_48` | local | 37 |
| `uVar11` | local | 6 |
| `uVar12` | local | 4 |
| `uVar13` | local | 1 |
| `uVar15` | local | 7 |
| `uVar8` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x512110, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x6b7150, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c790, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00517ea0["FUN_00517ea0"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_00517ea0
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00517ea0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00517ea0 -->|"call"| FUN_0053fb70_callee
    FUN_00512110_callee["FUN_00512110"]
    FUN_00517ea0 -->|"call"| FUN_00512110_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00517ea0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00517ea0 -->|"call"| FUN_0054f1b0_callee
    thunk_FUN_004019fc_callee["thunk_FUN_004019fc"]
    FUN_00517ea0 -->|"call"| thunk_FUN_004019fc_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00517ea0 -->|"call"| FUN_0059c790_callee
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_00517ea0 -->|"call"| FUN_005e4280_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_00517ea0 -->|"call"| FUN_0040fec0_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_00517ea0 -->|"call"| FUN_00411a00_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00517ea0 -->|"call"| FUN_0059c730_callee
    FUN_0040fef0_callee["FUN_0040fef0"]
    FUN_00517ea0 -->|"call"| FUN_0040fef0_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_00517ea0 -->|"call"| FUN_0040fe30_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00517ea0 -->|"call"| FUN_0040fe60_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_00517ea0 -->|"call"| FUN_0056a490_callee
    FUN_006d1d90_callee["FUN_006d1d90"]
    FUN_00517ea0 -->|"call"| FUN_006d1d90_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00517ea0 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x517fe2` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x517ff5` | No | No |  |
| `FUN_00512110` | `—` | `0x512110` | `0x51801d` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5180ad` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5180b9` | No | No |  |
| `thunk_FUN_004019fc` | `—` | `0x6b7150` | `0x5180d4` | No | Yes | FUN_004019fc |
| `FUN_0059c790` | `—` | `0x59c790` | `0x51814f` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x5181fc` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x518217` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x518224` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x51824c` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x51825f` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x51826f` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51827f` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51829f` | No | No |  |
| `FUN_006d1d90` | `—` | `0x6d1d90` | `0x5182ee` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x518383` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5183a7` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x5183b3` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5183d3` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x5183e3` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5183ff` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x518426` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5184a0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5184ae` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5184c9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5184d5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5184e1` | No | No |  |
| `FUN_0050bf40` | `—` | `0x50bf40` | `0x5184ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527b1d` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
