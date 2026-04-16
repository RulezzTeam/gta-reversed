# Function: `FUN_0058d9a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58d9a0` |
| **Signature** | `undefined FUN_0058d9a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x58d9a0\n0x58d9e5"]
    BB1["Block 1\n0x58db57\n0x58db59"]
    BB2["Block 2\n0x58db5f\n0x58db62"]
    BB3["Block 3\n0x58db68\n0x58db6b"]
    BB4["Block 4\n0x58dc01\n0x58dc1d"]
    BB5["Block 5\n0x58dc1f\n0x58dc24"]
    BB6["Block 6\n0x58db71\n0x58db72"]
    BB7["Block 7\n0x58dbb1\n0x58dbdf"]
    BB8["Block 8\n0x58dbe1\n0x58dbe6"]
    BB9["Block 9\n0x58db74\n0x58db75"]
    BB10["Block 10\n0x58db7b\n0x58dba9"]
    BB11["Block 11\n0x58dbab\n0x58dbaf"]
    BB12["Block 12\n0x58dc29\n0x58dc40"]
    BB13["Block 13\n0x58dc42\n0x58dc80"]
    BB14["Block 14\n0x58d9eb\n0x58d9f0"]
    BB15["Block 15\n0x58da54\n0x58da54"]
    BB16["Block 16\n0x58d9f2\n0x58d9f3"]
    BB17["Block 17\n0x58d9f5\n0x58d9f8"]
    BB18["Block 18\n0x58da56\n0x58da64"]
    BB19["Block 19\n0x58d9fa\n0x58d9fc"]
    BB20["Block 20\n0x58da02\n0x58da05"]
    BB21["Block 21\n0x58da0b\n0x58da0e"]
    BB22["Block 22\n0x58dab6\n0x58dad2"]
    BB23["Block 23\n0x58dad4\n0x58dad9"]
    BB24["Block 24\n0x58da14\n0x58da15"]
    BB25["Block 25\n0x58da66\n0x58da94"]
    BB26["Block 26\n0x58da96\n0x58da9b"]
    BB27["Block 27\n0x58da17\n0x58da18"]
    BB28["Block 28\n0x58da1e\n0x58da4c"]
    BB29["Block 29\n0x58da4e\n0x58da52"]
    BB30["Block 30\n0x58dade\n0x58daf5"]
    BB31["Block 31\n0x58daf7\n0x58db14"]
    BB32["Block 32\n0x58db30\n0x58db52"]
    BB33["Block 33\n0x58db16\n0x58db2b"]
    BB34["Block 34\n0x58dc87\n0x58dc8d"]
    BB35["Block 35\n0x58dc93\n0x58dd1b"]
    BB36["Block 36\n0x58dd1d\n0x58dd24"]
    BB37["Block 37\n0x58dd26\n0x58dd2c"]
    BB38["Block 38\n0x58dd32\n0x58dd3d"]
    BB39["Block 39\n0x58dd40\n0x58dd97"]
    BB40["Block 40\n0x58dd9d\n0x58ddb8"]
    BB41["Block 41\n0x58ddba\n0x58ddc1"]
    BB42["Block 42\n0x58de5d\n0x58de61"]
    BB43["Block 43\n0x58de67\n0x58de6e"]
    BB44["Block 44\n0x58de74\n0x58df11"]
    BB45["Block 45\n0x58df16\n0x58df18"]
    BB46["Block 46\n0x58df1e\n0x58dfd2"]
    BB47["Block 47\n0x58ddc7\n0x58de23"]
    BB48["Block 48\n0x58de47\n0x58de58"]
    BB49["Block 49\n0x58de25\n0x58de42"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB34
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB31
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB31
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB30
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB47
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB47
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 4 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58d9a0 | 0x58d9e5 | 0 | 2 |
| 1 | 0x58db57 | 0x58db59 | 1 | 2 |
| 2 | 0x58db5f | 0x58db62 | 1 | 2 |
| 3 | 0x58db68 | 0x58db6b | 1 | 2 |
| 4 | 0x58dc01 | 0x58dc1d | 1 | 2 |
| 5 | 0x58dc1f | 0x58dc24 | 1 | 1 |
| 6 | 0x58db71 | 0x58db72 | 1 | 2 |
| 7 | 0x58dbb1 | 0x58dbdf | 1 | 2 |
| 8 | 0x58dbe1 | 0x58dbe6 | 1 | 1 |
| 9 | 0x58db74 | 0x58db75 | 1 | 2 |
| 10 | 0x58db7b | 0x58dba9 | 1 | 2 |
| 11 | 0x58dbab | 0x58dbaf | 1 | 1 |
| 12 | 0x58dc29 | 0x58dc40 | 7 | 1 |
| 13 | 0x58dc42 | 0x58dc80 | 3 | 1 |
| 14 | 0x58d9eb | 0x58d9f0 | 1 | 2 |
| 15 | 0x58da54 | 0x58da54 | 1 | 1 |
| 16 | 0x58d9f2 | 0x58d9f3 | 1 | 2 |
| 17 | 0x58d9f5 | 0x58d9f8 | 1 | 2 |
| 18 | 0x58da56 | 0x58da64 | 3 | 1 |
| 19 | 0x58d9fa | 0x58d9fc | 1 | 2 |
| 20 | 0x58da02 | 0x58da05 | 1 | 2 |
| 21 | 0x58da0b | 0x58da0e | 2 | 2 |
| 22 | 0x58dab6 | 0x58dad2 | 1 | 2 |
| 23 | 0x58dad4 | 0x58dad9 | 1 | 1 |
| 24 | 0x58da14 | 0x58da15 | 1 | 2 |
| 25 | 0x58da66 | 0x58da94 | 1 | 2 |
| 26 | 0x58da96 | 0x58da9b | 1 | 1 |
| 27 | 0x58da17 | 0x58da18 | 1 | 2 |
| 28 | 0x58da1e | 0x58da4c | 1 | 2 |
| 29 | 0x58da4e | 0x58da52 | 1 | 1 |
| 30 | 0x58dade | 0x58daf5 | 7 | 1 |
| 31 | 0x58daf7 | 0x58db14 | 3 | 2 |
| 32 | 0x58db30 | 0x58db52 | 1 | 1 |
| 33 | 0x58db16 | 0x58db2b | 1 | 1 |
| 34 | 0x58dc87 | 0x58dc8d | 3 | 2 |
| 35 | 0x58dc93 | 0x58dd1b | 1 | 2 |
| 36 | 0x58dd1d | 0x58dd24 | 1 | 2 |
| 37 | 0x58dd26 | 0x58dd2c | 2 | 2 |
| 38 | 0x58dd32 | 0x58dd3d | 2 | 1 |
| 39 | 0x58dd40 | 0x58dd97 | 2 | 2 |
| 40 | 0x58dd9d | 0x58ddb8 | 1 | 2 |
| 41 | 0x58ddba | 0x58ddc1 | 1 | 2 |
| 42 | 0x58de5d | 0x58de61 | 2 | 2 |
| 43 | 0x58de67 | 0x58de6e | 1 | 2 |
| 44 | 0x58de74 | 0x58df11 | 1 | 1 |
| 45 | 0x58df16 | 0x58df18 | 2 | 2 |
| 46 | 0x58df1e | 0x58dfd2 | 1 | 1 |
| 47 | 0x58ddc7 | 0x58de23 | 2 | 2 |
| 48 | 0x58de47 | 0x58de58 | 1 | 1 |
| 49 | 0x58de25 | 0x58de42 | 1 | 1 |
| 50 | 0x58dfd3 | 0x58dfd8 | 4 | 1 |
| 51 | 0x58dfdb | 0x58dff9 | 2 | 2 |
| 52 | 0x58dfff | 0x58e006 | 1 | 1 |
| 53 | 0x58e009 | 0x58e010 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `extraout_ST0` | local | 1 |
| `fStack_4c` | local | 3 |
| `fVar13` | local | 5 |
| `fVar14` | local | 1 |
| `fVar15` | local | 6 |
| `iStack_44` | local | 3 |
| `iVar11` | local | 19 |
| `iVar12` | local | 21 |
| `iVar2` | local | 2 |
| `iVar3` | local | 2 |
| `iVar4` | local | 4 |
| `iVar5` | local | 3 |
| `puVar17` | local | 7 |
| `puVar6` | local | 4 |
| `uStack_13` | local | 28 |
| `uStack_14` | local | 28 |
| `uVar10` | local | 1 |
| `uVar16` | local | 5 |
| `uVar7` | local | 4 |
| `uVar8` | local | 2 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x58fee0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x588b60, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0058d9a0["FUN_0058d9a0"]
    FUN_0058fae0_caller["FUN_0058fae0"]
    FUN_0058fae0_caller --> FUN_0058d9a0
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_0058d9a0 -->|"call"| FUN_0056e230_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_0058d9a0 -->|"call"| FUN_0056e230_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058d9a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058d9a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058d9a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058d9a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058d9a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058d9a0 -->|"call"| FUN_00821b40_callee
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_0058d9a0 -->|"call"| FUN_007195c0_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_0058d9a0 -->|"call"| FUN_00719380_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_0058d9a0 -->|"call"| FUN_00719610_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_0058d9a0 -->|"call"| FUN_007195b0_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_0058d9a0 -->|"call"| FUN_00719490_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_0058d9a0 -->|"call"| FUN_00718600_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058d9a0 -->|"call"| FUN_00821b40_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_0058d9a0 -->|"call"| FUN_00719590_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058d9a0 -->|"call"| FUN_007170c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058fae0` | `—` | `0x58fae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e230` | `—` | `0x56e230` | `0x58d9a9` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x58d9b3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58da32` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58da7a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58daf0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58db8f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58dbc5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58dc3b` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x58dc97` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x58dcc7` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58dcce` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x58dcd5` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x58dcdc` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x58dcf5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58dd38` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58dd42` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58dd55` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x58dd5d` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x58dd8d` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x58dda5` | No | No |  |
| `FUN_0058fee0` | `—` | `0x58fee0` | `0x58ddd4` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58dddc` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58de8a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58dea5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58dec0` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58deca` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58ded2` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x58df00` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58df20` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58df32` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58df42` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58df4a` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x58df86` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x58dfbb` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x58dfd3` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58e001` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58fbdb` | FUN_0058fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
