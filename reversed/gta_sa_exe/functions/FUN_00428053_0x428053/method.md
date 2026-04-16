# Function: `FUN_00428053`

| Property | Value |
| -------- | ----- |
| **Address** | `0x428053` |
| **Signature** | `undefined FUN_00428053(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 77 | **Edges:** 109

```mermaid
flowchart TD
    BB0["Block 0\n0x428053\n0x428060"]
    BB1["Block 1\n0x428425\n0x42842e"]
    BB2["Block 2\n0x428066\n0x428071"]
    BB3["Block 3\n0x42808d\n0x42809d"]
    BB4["Block 4\n0x428073\n0x42808b"]
    BB5["Block 5\n0x4280a5\n0x4280c5"]
    BB6["Block 6\n0x428425\n0x42842e"]
    BB7["Block 7\n0x4280cb\n0x4280de"]
    BB8["Block 8\n0x428425\n0x42842e"]
    BB9["Block 9\n0x4280e4\n0x42813c"]
    BB10["Block 10\n0x42822c\n0x428237"]
    BB11["Block 11\n0x428142\n0x428156"]
    BB12["Block 12\n0x428159\n0x428192"]
    BB13["Block 13\n0x428425\n0x42842e"]
    BB14["Block 14\n0x428198\n0x4281a0"]
    BB15["Block 15\n0x4281a6\n0x428222"]
    BB16["Block 16\n0x428224\n0x42822a"]
    BB17["Block 17\n0x428240\n0x428248"]
    BB18["Block 18\n0x42824e\n0x4282ca"]
    BB19["Block 19\n0x4282cc\n0x4282d2"]
    BB20["Block 20\n0x4282d8\n0x4283bc"]
    BB21["Block 21\n0x4283c0\n0x4283d1"]
    BB22["Block 22\n0x4283d7\n0x4283e2"]
    BB23["Block 23\n0x4283f0\n0x428401"]
    BB24["Block 24\n0x428407\n0x428414"]
    BB25["Block 25\n0x428416\n0x428416"]
    BB26["Block 26\n0x428418\n0x428421"]
    BB27["Block 27\n0x428425\n0x42842e"]
    BB28["Block 28\n0x42842f\n0x428443"]
    BB29["Block 29\n0x428445\n0x428459"]
    BB30["Block 30\n0x42845b\n0x428468"]
    BB31["Block 31\n0x42846a\n0x42846a"]
    BB32["Block 32\n0x42846c\n0x428475"]
    BB33["Block 33\n0x428425\n0x42842e"]
    BB34["Block 34\n0x428477\n0x42858a"]
    BB35["Block 35\n0x4285a6\n0x4285ba"]
    BB36["Block 36\n0x42858c\n0x4285a4"]
    BB37["Block 37\n0x4285be\n0x4285e9"]
    BB38["Block 38\n0x4285eb\n0x428607"]
    BB39["Block 39\n0x42860b\n0x428718"]
    BB40["Block 40\n0x42872e\n0x428736"]
    BB41["Block 41\n0x42873a\n0x42874d"]
    BB42["Block 42\n0x42874f\n0x42874f"]
    BB43["Block 43\n0x428751\n0x42875c"]
    BB44["Block 44\n0x42875e\n0x428771"]
    BB45["Block 45\n0x428773\n0x428773"]
    BB46["Block 46\n0x428775\n0x428780"]
    BB47["Block 47\n0x428782\n0x428798"]
    BB48["Block 48\n0x42879a\n0x4287cb"]
    BB49["Block 49\n0x4287ce\n0x4287e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB33
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB33
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB33
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB33
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB33
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 27 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x428053 | 0x428060 | 0 | 2 |
| 1 | 0x428425 | 0x42842e | 1 | 0 |
| 2 | 0x428066 | 0x428071 | 1 | 2 |
| 3 | 0x42808d | 0x42809d | 1 | 1 |
| 4 | 0x428073 | 0x42808b | 1 | 1 |
| 5 | 0x4280a5 | 0x4280c5 | 2 | 2 |
| 6 | 0x428425 | 0x42842e | 1 | 0 |
| 7 | 0x4280cb | 0x4280de | 1 | 2 |
| 8 | 0x428425 | 0x42842e | 1 | 0 |
| 9 | 0x4280e4 | 0x42813c | 1 | 2 |
| 10 | 0x42822c | 0x428237 | 1 | 1 |
| 11 | 0x428142 | 0x428156 | 1 | 1 |
| 12 | 0x428159 | 0x428192 | 2 | 2 |
| 13 | 0x428425 | 0x42842e | 1 | 0 |
| 14 | 0x428198 | 0x4281a0 | 1 | 2 |
| 15 | 0x4281a6 | 0x428222 | 1 | 2 |
| 16 | 0x428224 | 0x42822a | 1 | 1 |
| 17 | 0x428240 | 0x428248 | 2 | 2 |
| 18 | 0x42824e | 0x4282ca | 1 | 2 |
| 19 | 0x4282cc | 0x4282d2 | 1 | 1 |
| 20 | 0x4282d8 | 0x4283bc | 4 | 2 |
| 21 | 0x4283c0 | 0x4283d1 | 2 | 2 |
| 22 | 0x4283d7 | 0x4283e2 | 2 | 2 |
| 23 | 0x4283f0 | 0x428401 | 2 | 2 |
| 24 | 0x428407 | 0x428414 | 2 | 2 |
| 25 | 0x428416 | 0x428416 | 1 | 1 |
| 26 | 0x428418 | 0x428421 | 2 | 2 |
| 27 | 0x428425 | 0x42842e | 1 | 0 |
| 28 | 0x42842f | 0x428443 | 1 | 2 |
| 29 | 0x428445 | 0x428459 | 1 | 2 |
| 30 | 0x42845b | 0x428468 | 1 | 2 |
| 31 | 0x42846a | 0x42846a | 1 | 1 |
| 32 | 0x42846c | 0x428475 | 2 | 2 |
| 33 | 0x428425 | 0x42842e | 1 | 0 |
| 34 | 0x428477 | 0x42858a | 3 | 2 |
| 35 | 0x4285a6 | 0x4285ba | 1 | 1 |
| 36 | 0x42858c | 0x4285a4 | 1 | 1 |
| 37 | 0x4285be | 0x4285e9 | 2 | 2 |
| 38 | 0x4285eb | 0x428607 | 1 | 1 |
| 39 | 0x42860b | 0x428718 | 2 | 2 |
| 40 | 0x42872e | 0x428736 | 1 | 1 |
| 41 | 0x42873a | 0x42874d | 2 | 2 |
| 42 | 0x42874f | 0x42874f | 1 | 1 |
| 43 | 0x428751 | 0x42875c | 2 | 2 |
| 44 | 0x42875e | 0x428771 | 1 | 2 |
| 45 | 0x428773 | 0x428773 | 1 | 1 |
| 46 | 0x428775 | 0x428780 | 2 | 2 |
| 47 | 0x428782 | 0x428798 | 1 | 1 |
| 48 | 0x42879a | 0x4287cb | 2 | 1 |
| 49 | 0x4287ce | 0x4287e0 | 2 | 2 |
| 50 | 0x4287e2 | 0x4287f9 | 1 | 2 |
| 51 | 0x4287fb | 0x4287fb | 1 | 1 |
| 52 | 0x4287fd | 0x42880c | 2 | 2 |
| 53 | 0x428818 | 0x428823 | 1 | 2 |
| 54 | 0x428825 | 0x428825 | 1 | 1 |
| 55 | 0x42880e | 0x428816 | 1 | 1 |
| 56 | 0x428827 | 0x428848 | 3 | 1 |
| 57 | 0x42884a | 0x428861 | 2 | 2 |
| 58 | 0x428863 | 0x428863 | 1 | 1 |
| 59 | 0x428865 | 0x428874 | 2 | 2 |
| 60 | 0x428880 | 0x42888b | 1 | 2 |
| 61 | 0x42888d | 0x42888d | 1 | 1 |
| 62 | 0x428876 | 0x42887e | 1 | 1 |
| 63 | 0x42888f | 0x4288a6 | 3 | 2 |
| 64 | 0x4288a8 | 0x4288b9 | 1 | 2 |
| 65 | 0x4288c5 | 0x4288d2 | 2 | 2 |
| 66 | 0x4288d4 | 0x4288d6 | 1 | 1 |
| 67 | 0x4288bb | 0x4288c3 | 1 | 1 |
| 68 | 0x4288dc | 0x4288ef | 3 | 2 |
| 69 | 0x4288f1 | 0x4288fd | 1 | 2 |
| 70 | 0x428933 | 0x428936 | 1 | 1 |
| 71 | 0x4288ff | 0x428902 | 1 | 1 |
| 72 | 0x428905 | 0x428932 | 2 | 0 |
| 73 | 0x428938 | 0x428944 | 1 | 2 |
| 74 | 0x42897e | 0x428981 | 1 | 1 |
| 75 | 0x428946 | 0x428949 | 1 | 1 |
| 76 | 0x42894c | 0x42897d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_EDX` | local | 1 |
| `extraout_ST0` | local | 1 |
| `extraout_ST0_00` | local | 1 |
| `fStack00000010` | local | 3 |
| `fStack00000018` | local | 16 |
| `fStack0000001c` | local | 18 |
| `fStack00000020` | local | 15 |
| `fStack00000024` | local | 15 |
| `fStack00000028` | local | 15 |
| `fStack0000002c` | local | 15 |
| `fStack00000030` | local | 17 |
| `fStack00000034` | local | 17 |
| `fStack00000038` | local | 22 |
| `fStack0000003c` | local | 25 |
| `fStack00000048` | local | 18 |
| `fVar1` | local | 3 |
| `fVar15` | local | 19 |
| `fVar16` | local | 7 |
| `fVar17` | local | 1 |
| `fVar18` | local | 1 |
| `fVar19` | local | 1 |
| `fVar2` | local | 4 |
| `fVar3` | local | 3 |
| `fVar4` | local | 15 |
| `fVar5` | local | 10 |
| `fVar6` | local | 3 |
| `fVar9` | local | 3 |
| `iVar13` | local | 10 |
| `iVar14` | local | 7 |
| `in_EAX` | local | 1 |
| `in_stack_00000044` | local | 1 |
| `in_stack_0000004c` | local | 1 |
| `in_stack_00000050` | local | 1 |
| `in_stack_00000054` | local | 1 |
| `in_stack_00000058` | local | 1 |
| `in_stack_0000005c` | local | 9 |
| `in_stack_00000060` | local | 1 |
| `in_stack_00000064` | local | 1 |
| `in_stack_00000068` | local | 5 |
| `in_stack_0000006c` | local | 1 |
| `in_stack_00000070` | local | 1 |
| `in_stack_00000074` | local | 1 |
| `in_stack_00000078` | local | 1 |
| `in_stack_0000007c` | local | 1 |
| `pfVar10` | local | 6 |
| `pfVar11` | local | 9 |
| `psVar12` | local | 1 |
| `psVar7` | local | 7 |
| `psVar8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x70, 4) |
| global_write | addr: (stack, 0x78, 4) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x74, 4) |
| call_arg | callee: (ram, 0x44db00, 8) |
| call_arg | callee: (ram, 0x44db00, 8) |
| call_arg | callee: (ram, 0x44db00, 8) |
| call_arg | callee: (ram, 0x44db00, 8) |
| call_arg | callee: (ram, 0x44db00, 8) |
| call_arg | callee: (ram, 0x44db00, 8) |
| call_arg | callee: (ram, 0x44db00, 8) |
| call_arg | callee: (ram, 0x44db00, 8) |
| global_write | addr: (stack, 0x7c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4226f0, 8) |
| global_write | addr: (stack, 0x70, 4) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (stack, 0x6c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (stack, 0x6c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00428053["FUN_00428053"]
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00428053 -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00428053 -->|"call"| FUN_0053cc70_callee
    FUN_0044db00_callee["FUN_0044db00"]
    FUN_00428053 -->|"call"| FUN_0044db00_callee
    FUN_0044db00_callee["FUN_0044db00"]
    FUN_00428053 -->|"call"| FUN_0044db00_callee
    FUN_0044db00_callee["FUN_0044db00"]
    FUN_00428053 -->|"call"| FUN_0044db00_callee
    FUN_0044db00_callee["FUN_0044db00"]
    FUN_00428053 -->|"call"| FUN_0044db00_callee
    FUN_0044db00_callee["FUN_0044db00"]
    FUN_00428053 -->|"call"| FUN_0044db00_callee
    FUN_0044db00_callee["FUN_0044db00"]
    FUN_00428053 -->|"call"| FUN_0044db00_callee
    FUN_0044db00_callee["FUN_0044db00"]
    FUN_00428053 -->|"call"| FUN_0044db00_callee
    FUN_0044db00_callee["FUN_0044db00"]
    FUN_00428053 -->|"call"| FUN_0044db00_callee
    FUN_004226f0_callee["FUN_004226f0"]
    FUN_00428053 -->|"call"| FUN_004226f0_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00428053 -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00428053 -->|"call"| FUN_0053cc70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x42838e` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x4283a1` | No | No |  |
| `FUN_0044db00` | `—` | `0x44db00` | `0x428482` | No | No |  |
| `FUN_0044db00` | `—` | `0x44db00` | `0x4284b4` | No | No |  |
| `FUN_0044db00` | `—` | `0x44db00` | `0x4284e5` | No | No |  |
| `FUN_0044db00` | `—` | `0x44db00` | `0x42851a` | No | No |  |
| `FUN_0044db00` | `—` | `0x44db00` | `0x428611` | No | No |  |
| `FUN_0044db00` | `—` | `0x44db00` | `0x428642` | No | No |  |
| `FUN_0044db00` | `—` | `0x44db00` | `0x428674` | No | No |  |
| `FUN_0044db00` | `—` | `0x44db00` | `0x4286a9` | No | No |  |
| `FUN_004226f0` | `—` | `0x4226f0` | `0x4287c6` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x428918` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x428963` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42804b` | FUN_00428040 | — | CONDITIONAL_JUMP | No | Yes |
