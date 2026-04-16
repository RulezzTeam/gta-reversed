# Function: `FUN_00426ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x426ef0` |
| **Signature** | `undefined FUN_00426ef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 80 | **Edges:** 129

```mermaid
flowchart TD
    BB0["Block 0\n0x426ef0\n0x426f02"]
    BB1["Block 1\n0x426f07\n0x426f10"]
    BB2["Block 2\n0x426f12\n0x426f28"]
    BB3["Block 3\n0x426f2a\n0x426f33"]
    BB4["Block 4\n0x426f36\n0x426f53"]
    BB5["Block 5\n0x426f55\n0x426f59"]
    BB6["Block 6\n0x426f5b\n0x426f5b"]
    BB7["Block 7\n0x426f63\n0x427068"]
    BB8["Block 8\n0x42706a\n0x42706e"]
    BB9["Block 9\n0x427070\n0x427073"]
    BB10["Block 10\n0x4273fa\n0x427403"]
    BB11["Block 11\n0x427079\n0x42707e"]
    BB12["Block 12\n0x427085\n0x427085"]
    BB13["Block 13\n0x427080\n0x427083"]
    BB14["Block 14\n0x427088\n0x4270b4"]
    BB15["Block 15\n0x4273fa\n0x427403"]
    BB16["Block 16\n0x4270ba\n0x4270be"]
    BB17["Block 17\n0x4270c0\n0x4270c4"]
    BB18["Block 18\n0x4270ca\n0x4270d1"]
    BB19["Block 19\n0x4270d3\n0x4270dd"]
    BB20["Block 20\n0x42711e\n0x427124"]
    BB21["Block 21\n0x427126\n0x42712d"]
    BB22["Block 22\n0x42712f\n0x427134"]
    BB23["Block 23\n0x427136\n0x42714b"]
    BB24["Block 24\n0x427150\n0x427166"]
    BB25["Block 25\n0x427168\n0x427171"]
    BB26["Block 26\n0x427177\n0x427178"]
    BB27["Block 27\n0x4270df\n0x4270f0"]
    BB28["Block 28\n0x4270f4\n0x42710a"]
    BB29["Block 29\n0x42710c\n0x427115"]
    BB30["Block 30\n0x42711b\n0x42711c"]
    BB31["Block 31\n0x42717a\n0x427182"]
    BB32["Block 32\n0x42732b\n0x42732e"]
    BB33["Block 33\n0x427188\n0x42718b"]
    BB34["Block 34\n0x42718e\n0x4271de"]
    BB35["Block 35\n0x4271e4\n0x4271e8"]
    BB36["Block 36\n0x4271f0\n0x42721c"]
    BB37["Block 37\n0x42721e\n0x427223"]
    BB38["Block 38\n0x427225\n0x42722b"]
    BB39["Block 39\n0x427231\n0x42723d"]
    BB40["Block 40\n0x427243\n0x4272ca"]
    BB41["Block 41\n0x4272d0\n0x4272e1"]
    BB42["Block 42\n0x4272e3\n0x4272ee"]
    BB43["Block 43\n0x4272f0\n0x427301"]
    BB44["Block 44\n0x427303\n0x42730e"]
    BB45["Block 45\n0x427310\n0x427310"]
    BB46["Block 46\n0x427312\n0x42731b"]
    BB47["Block 47\n0x42731d\n0x427329"]
    BB48["Block 48\n0x427335\n0x42734c"]
    BB49["Block 49\n0x427356\n0x4273f8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB31
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB27
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB27
    BB20 -->|"branch false"| BB31
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB49
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB24
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB49
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB28
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB49
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB48
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB48
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB36
    MORE["... 30 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x426ef0 | 0x426f02 | 0 | 1 |
| 1 | 0x426f07 | 0x426f10 | 2 | 2 |
| 2 | 0x426f12 | 0x426f28 | 1 | 2 |
| 3 | 0x426f2a | 0x426f33 | 1 | 1 |
| 4 | 0x426f36 | 0x426f53 | 2 | 2 |
| 5 | 0x426f55 | 0x426f59 | 1 | 2 |
| 6 | 0x426f5b | 0x426f5b | 2 | 1 |
| 7 | 0x426f63 | 0x427068 | 2 | 2 |
| 8 | 0x42706a | 0x42706e | 1 | 2 |
| 9 | 0x427070 | 0x427073 | 2 | 2 |
| 10 | 0x4273fa | 0x427403 | 1 | 0 |
| 11 | 0x427079 | 0x42707e | 1 | 2 |
| 12 | 0x427085 | 0x427085 | 1 | 1 |
| 13 | 0x427080 | 0x427083 | 1 | 1 |
| 14 | 0x427088 | 0x4270b4 | 2 | 2 |
| 15 | 0x4273fa | 0x427403 | 1 | 0 |
| 16 | 0x4270ba | 0x4270be | 2 | 2 |
| 17 | 0x4270c0 | 0x4270c4 | 1 | 2 |
| 18 | 0x4270ca | 0x4270d1 | 2 | 2 |
| 19 | 0x4270d3 | 0x4270dd | 1 | 2 |
| 20 | 0x42711e | 0x427124 | 1 | 2 |
| 21 | 0x427126 | 0x42712d | 1 | 2 |
| 22 | 0x42712f | 0x427134 | 1 | 2 |
| 23 | 0x427136 | 0x42714b | 2 | 1 |
| 24 | 0x427150 | 0x427166 | 2 | 2 |
| 25 | 0x427168 | 0x427171 | 1 | 2 |
| 26 | 0x427177 | 0x427178 | 2 | 1 |
| 27 | 0x4270df | 0x4270f0 | 2 | 1 |
| 28 | 0x4270f4 | 0x42710a | 2 | 2 |
| 29 | 0x42710c | 0x427115 | 1 | 2 |
| 30 | 0x42711b | 0x42711c | 2 | 1 |
| 31 | 0x42717a | 0x427182 | 3 | 2 |
| 32 | 0x42732b | 0x42732e | 1 | 1 |
| 33 | 0x427188 | 0x42718b | 1 | 1 |
| 34 | 0x42718e | 0x4271de | 2 | 2 |
| 35 | 0x4271e4 | 0x4271e8 | 1 | 1 |
| 36 | 0x4271f0 | 0x42721c | 2 | 2 |
| 37 | 0x42721e | 0x427223 | 1 | 2 |
| 38 | 0x427225 | 0x42722b | 1 | 2 |
| 39 | 0x427231 | 0x42723d | 3 | 2 |
| 40 | 0x427243 | 0x4272ca | 1 | 2 |
| 41 | 0x4272d0 | 0x4272e1 | 2 | 2 |
| 42 | 0x4272e3 | 0x4272ee | 2 | 2 |
| 43 | 0x4272f0 | 0x427301 | 2 | 2 |
| 44 | 0x427303 | 0x42730e | 2 | 2 |
| 45 | 0x427310 | 0x427310 | 1 | 1 |
| 46 | 0x427312 | 0x42731b | 2 | 2 |
| 47 | 0x42731d | 0x427329 | 1 | 1 |
| 48 | 0x427335 | 0x42734c | 4 | 2 |
| 49 | 0x427356 | 0x4273f8 | 4 | 2 |
| 50 | 0x427404 | 0x427412 | 1 | 2 |
| 51 | 0x427414 | 0x427414 | 1 | 2 |
| 52 | 0x427416 | 0x427422 | 1 | 2 |
| 53 | 0x427424 | 0x42744e | 2 | 1 |
| 54 | 0x427450 | 0x42747a | 2 | 1 |
| 55 | 0x42747d | 0x427627 | 2 | 2 |
| 56 | 0x427629 | 0x427631 | 1 | 2 |
| 57 | 0x427633 | 0x427635 | 1 | 2 |
| 58 | 0x427637 | 0x427639 | 1 | 2 |
| 59 | 0x42763b | 0x42763d | 1 | 2 |
| 60 | 0x42763f | 0x427641 | 1 | 2 |
| 61 | 0x427643 | 0x427645 | 1 | 2 |
| 62 | 0x427647 | 0x427649 | 1 | 2 |
| 63 | 0x42764b | 0x42764d | 1 | 2 |
| 64 | 0x42764f | 0x427655 | 1 | 2 |
| 65 | 0x427657 | 0x427676 | 1 | 2 |
| 66 | 0x42767c | 0x42767c | 1 | 1 |
| 67 | 0x427678 | 0x42767a | 1 | 1 |
| 68 | 0x42767e | 0x42767e | 2 | 1 |
| 69 | 0x427684 | 0x427695 | 11 | 2 |
| 70 | 0x427697 | 0x427697 | 1 | 1 |
| 71 | 0x427699 | 0x4276a1 | 2 | 2 |
| 72 | 0x4276a8 | 0x4276a8 | 1 | 1 |
| 73 | 0x4276aa | 0x4276b9 | 2 | 2 |
| 74 | 0x4276c4 | 0x4276c7 | 1 | 2 |
| 75 | 0x4276c9 | 0x4276d0 | 1 | 2 |
| 76 | 0x4276d2 | 0x4276e2 | 2 | 1 |
| 77 | 0x4276bb | 0x4276c2 | 1 | 1 |
| 78 | 0x4276e8 | 0x427737 | 3 | 0 |
| 79 | 0x4273fa | 0x427403 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `asStack_40` | local | 4 |
| `bVar9` | local | 3 |
| `cVar8` | local | 8 |
| `fStack_14` | local | 13 |
| `fStack_18` | local | 14 |
| `fStack_24` | local | 16 |
| `fStack_2c` | local | 4 |
| `fStack_4` | local | 13 |
| `fStack_8` | local | 13 |
| `fStack_c` | local | 14 |
| `fVar19` | local | 11 |
| `iStack_30` | local | 13 |
| `iVar13` | local | 8 |
| `iVar15` | local | 16 |
| `iVar18` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 5 |
| `pcVar1` | local | 1 |
| `pfVar14` | local | 6 |
| `puVar12` | local | 3 |
| `sVar11` | local | 3 |
| `sVar16` | local | 14 |
| `uStack_10` | local | 13 |
| `uStack_1c` | local | 6 |
| `uStack_20` | local | 6 |
| `uStack_28` | local | 15 |
| `uStack_34` | local | 13 |
| `uStack_38` | local | 18 |
| `uStack_3c` | local | 17 |
| `uVar10` | local | 2 |
| `uVar17` | local | 4 |
| `uVar2` | local | 1 |
| `uVar3` | local | 2 |
| `uVar5` | local | 1 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_1 | int |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100004a2, 4) |
| call_arg | callee: (ram, 0x821b11, 8) |
| call_arg | callee: (ram, 0x4515d0, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x422590, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00426ef0["FUN_00426ef0"]
    FUN_00432b10_caller["FUN_00432b10"]
    FUN_00432b10_caller --> FUN_00426ef0
    FUN_00821b11_callee["FUN_00821b11"]
    FUN_00426ef0 -->|"call"| FUN_00821b11_callee
    FUN_004515d0_callee["FUN_004515d0"]
    FUN_00426ef0 -->|"call"| FUN_004515d0_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00426ef0 -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00426ef0 -->|"call"| FUN_0053cc70_callee
    thunk_FUN_01567ad0_callee["thunk_FUN_01567ad0"]
    FUN_00426ef0 -->|"call"| thunk_FUN_01567ad0_callee
    _rand_callee["_rand"]
    FUN_00426ef0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00426ef0 -->|"call"| _rand_callee
    FUN_0044db00_callee["FUN_0044db00"]
    FUN_00426ef0 -->|"call"| FUN_0044db00_callee
    FUN_0044db00_callee["FUN_0044db00"]
    FUN_00426ef0 -->|"call"| FUN_0044db00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00432b10` | `—` | `0x432b10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b11` | `—` | `0x821b11` | `0x426f2e` | No | No |  |
| `FUN_004515d0` | `—` | `0x4515d0` | `0x427055` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x4271a5` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x4272b3` | No | No |  |
| `thunk_FUN_01567ad0` | `—` | `0x422590` | `0x4273ee` | No | Yes | FUN_01567ad0 |
| `_rand` | `—` | `0x821b1e` | `0x427657` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x427666` | No | No |  |
| `FUN_0044db00` | `—` | `0x44db00` | `0x427704` | No | No |  |
| `FUN_0044db00` | `—` | `0x44db00` | `0x427727` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x432bd9` | FUN_00432b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432c23` | FUN_00432b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
