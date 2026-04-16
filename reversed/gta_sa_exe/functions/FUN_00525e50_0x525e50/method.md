# Function: `FUN_00525e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x525e50` |
| **Signature** | `undefined FUN_00525e50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 108 | **Edges:** 163

```mermaid
flowchart TD
    BB0["Block 0\n0x525e50\n0x525e6d"]
    BB1["Block 1\n0x525e87\n0x525e9a"]
    BB2["Block 2\n0x525e9c\n0x525eab"]
    BB3["Block 3\n0x525e6f\n0x525e85"]
    BB4["Block 4\n0x525eb1\n0x525eb8"]
    BB5["Block 5\n0x52673c\n0x52674b"]
    BB6["Block 6\n0x52674d\n0x526755"]
    BB7["Block 7\n0x526757\n0x526762"]
    BB8["Block 8\n0x526769\n0x526769"]
    BB9["Block 9\n0x526764\n0x526767"]
    BB10["Block 10\n0x52676c\n0x52678e"]
    BB11["Block 11\n0x52678f\n0x526794"]
    BB12["Block 12\n0x52679b\n0x52679b"]
    BB13["Block 13\n0x526796\n0x526799"]
    BB14["Block 14\n0x52679e\n0x5267b5"]
    BB15["Block 15\n0x525ebe\n0x525ebf"]
    BB16["Block 16\n0x5266a9\n0x5266b8"]
    BB17["Block 17\n0x5266ba\n0x5266c2"]
    BB18["Block 18\n0x5266c4\n0x5266cf"]
    BB19["Block 19\n0x5266d6\n0x5266d6"]
    BB20["Block 20\n0x5266d1\n0x5266d4"]
    BB21["Block 21\n0x5266d9\n0x5266fc"]
    BB22["Block 22\n0x5266fd\n0x52670e"]
    BB23["Block 23\n0x526715\n0x526715"]
    BB24["Block 24\n0x526710\n0x526713"]
    BB25["Block 25\n0x526718\n0x52673b"]
    BB26["Block 26\n0x525ec5\n0x525ecf"]
    BB27["Block 27\n0x525ed5\n0x525ee2"]
    BB28["Block 28\n0x525efa\n0x525f08"]
    BB29["Block 29\n0x525ee4\n0x525ef8"]
    BB30["Block 30\n0x525f0e\n0x525f51"]
    BB31["Block 31\n0x525f60\n0x525f66"]
    BB32["Block 32\n0x525f53\n0x525f58"]
    BB33["Block 33\n0x525f6c\n0x525f71"]
    BB34["Block 34\n0x525f7f\n0x525f81"]
    BB35["Block 35\n0x525f73\n0x525f7d"]
    BB36["Block 36\n0x525f83\n0x525f88"]
    BB37["Block 37\n0x525f8d\n0x525f92"]
    BB38["Block 38\n0x525f94\n0x525f98"]
    BB39["Block 39\n0x525f9e\n0x525fb7"]
    BB40["Block 40\n0x525fc7\n0x525fdc"]
    BB41["Block 41\n0x525fde\n0x525fe4"]
    BB42["Block 42\n0x525fb9\n0x525fc5"]
    BB43["Block 43\n0x525fea\n0x526001"]
    BB44["Block 44\n0x52600d\n0x526022"]
    BB45["Block 45\n0x526024\n0x526026"]
    BB46["Block 46\n0x526003\n0x52600b"]
    BB47["Block 47\n0x52602a\n0x52603e"]
    BB48["Block 48\n0x526044\n0x526057"]
    BB49["Block 49\n0x52605d\n0x5260a9"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB27
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 58 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x525e50 | 0x525e6d | 0 | 2 |
| 1 | 0x525e87 | 0x525e9a | 1 | 2 |
| 2 | 0x525e9c | 0x525eab | 1 | 1 |
| 3 | 0x525e6f | 0x525e85 | 1 | 1 |
| 4 | 0x525eb1 | 0x525eb8 | 3 | 2 |
| 5 | 0x52673c | 0x52674b | 1 | 2 |
| 6 | 0x52674d | 0x526755 | 1 | 2 |
| 7 | 0x526757 | 0x526762 | 1 | 2 |
| 8 | 0x526769 | 0x526769 | 1 | 1 |
| 9 | 0x526764 | 0x526767 | 1 | 1 |
| 10 | 0x52676c | 0x52678e | 2 | 0 |
| 11 | 0x52678f | 0x526794 | 2 | 2 |
| 12 | 0x52679b | 0x52679b | 1 | 1 |
| 13 | 0x526796 | 0x526799 | 1 | 1 |
| 14 | 0x52679e | 0x5267b5 | 2 | 0 |
| 15 | 0x525ebe | 0x525ebf | 1 | 2 |
| 16 | 0x5266a9 | 0x5266b8 | 1 | 2 |
| 17 | 0x5266ba | 0x5266c2 | 1 | 2 |
| 18 | 0x5266c4 | 0x5266cf | 1 | 2 |
| 19 | 0x5266d6 | 0x5266d6 | 1 | 1 |
| 20 | 0x5266d1 | 0x5266d4 | 1 | 1 |
| 21 | 0x5266d9 | 0x5266fc | 2 | 0 |
| 22 | 0x5266fd | 0x52670e | 2 | 2 |
| 23 | 0x526715 | 0x526715 | 1 | 1 |
| 24 | 0x526710 | 0x526713 | 1 | 1 |
| 25 | 0x526718 | 0x52673b | 2 | 0 |
| 26 | 0x525ec5 | 0x525ecf | 1 | 1 |
| 27 | 0x525ed5 | 0x525ee2 | 2 | 2 |
| 28 | 0x525efa | 0x525f08 | 1 | 1 |
| 29 | 0x525ee4 | 0x525ef8 | 1 | 1 |
| 30 | 0x525f0e | 0x525f51 | 2 | 2 |
| 31 | 0x525f60 | 0x525f66 | 1 | 1 |
| 32 | 0x525f53 | 0x525f58 | 1 | 2 |
| 33 | 0x525f6c | 0x525f71 | 2 | 2 |
| 34 | 0x525f7f | 0x525f81 | 1 | 2 |
| 35 | 0x525f73 | 0x525f7d | 1 | 1 |
| 36 | 0x525f83 | 0x525f88 | 2 | 1 |
| 37 | 0x525f8d | 0x525f92 | 2 | 2 |
| 38 | 0x525f94 | 0x525f98 | 1 | 1 |
| 39 | 0x525f9e | 0x525fb7 | 2 | 2 |
| 40 | 0x525fc7 | 0x525fdc | 1 | 2 |
| 41 | 0x525fde | 0x525fe4 | 1 | 1 |
| 42 | 0x525fb9 | 0x525fc5 | 1 | 1 |
| 43 | 0x525fea | 0x526001 | 3 | 2 |
| 44 | 0x52600d | 0x526022 | 1 | 2 |
| 45 | 0x526024 | 0x526026 | 1 | 1 |
| 46 | 0x526003 | 0x52600b | 1 | 1 |
| 47 | 0x52602a | 0x52603e | 3 | 2 |
| 48 | 0x526044 | 0x526057 | 1 | 2 |
| 49 | 0x52605d | 0x5260a9 | 1 | 2 |
| 50 | 0x5260af | 0x5260f4 | 1 | 2 |
| 51 | 0x526104 | 0x52610f | 1 | 2 |
| 52 | 0x526111 | 0x526115 | 1 | 1 |
| 53 | 0x5260f6 | 0x526102 | 1 | 1 |
| 54 | 0x52611f | 0x526130 | 3 | 2 |
| 55 | 0x52613a | 0x526143 | 1 | 1 |
| 56 | 0x526132 | 0x526138 | 1 | 1 |
| 57 | 0x526147 | 0x526164 | 2 | 2 |
| 58 | 0x526170 | 0x526181 | 1 | 2 |
| 59 | 0x526183 | 0x526187 | 1 | 1 |
| 60 | 0x52618b | 0x52619a | 3 | 2 |
| 61 | 0x52619c | 0x5261a6 | 1 | 1 |
| 62 | 0x5261a8 | 0x5261b7 | 1 | 2 |
| 63 | 0x5261bd | 0x5261c1 | 2 | 1 |
| 64 | 0x5261cb | 0x5261dc | 3 | 2 |
| 65 | 0x5261e2 | 0x52621b | 1 | 2 |
| 66 | 0x52621d | 0x52622c | 1 | 2 |
| 67 | 0x52622e | 0x52623f | 1 | 2 |
| 68 | 0x526241 | 0x526250 | 2 | 2 |
| 69 | 0x526252 | 0x526263 | 1 | 2 |
| 70 | 0x526265 | 0x526265 | 2 | 1 |
| 71 | 0x52626b | 0x526275 | 3 | 1 |
| 72 | 0x52627d | 0x52629a | 5 | 2 |
| 73 | 0x5262a4 | 0x5262b9 | 1 | 2 |
| 74 | 0x5262bb | 0x5262bb | 1 | 1 |
| 75 | 0x52629c | 0x5262a2 | 1 | 1 |
| 76 | 0x5262c1 | 0x5262d2 | 3 | 2 |
| 77 | 0x5262d4 | 0x5262da | 1 | 1 |
| 78 | 0x5262e2 | 0x526313 | 2 | 2 |
| 79 | 0x526319 | 0x52632c | 1 | 2 |
| 80 | 0x526332 | 0x52638b | 1 | 2 |
| 81 | 0x526397 | 0x5263a2 | 1 | 2 |
| 82 | 0x5263a4 | 0x5263a6 | 1 | 1 |
| 83 | 0x52638d | 0x526395 | 1 | 1 |
| 84 | 0x5263ac | 0x5263e7 | 3 | 2 |
| 85 | 0x5263f5 | 0x526404 | 1 | 2 |
| 86 | 0x526406 | 0x52640a | 1 | 1 |
| 87 | 0x5263e9 | 0x5263f3 | 1 | 1 |
| 88 | 0x526414 | 0x526425 | 3 | 2 |
| 89 | 0x52642b | 0x526464 | 1 | 2 |
| 90 | 0x526466 | 0x526475 | 1 | 2 |
| 91 | 0x526477 | 0x526488 | 1 | 2 |
| 92 | 0x52648a | 0x526499 | 2 | 2 |
| 93 | 0x52649b | 0x5264ac | 1 | 2 |
| 94 | 0x5264ae | 0x5264ae | 2 | 1 |
| 95 | 0x5264b4 | 0x5264be | 3 | 1 |
| 96 | 0x5264c6 | 0x5264ce | 3 | 1 |
| 97 | 0x5264d4 | 0x5264dd | 3 | 2 |
| 98 | 0x5264e7 | 0x5264fa | 1 | 2 |
| 99 | 0x5264fc | 0x5264fe | 1 | 1 |
| 100 | 0x526502 | 0x52655a | 3 | 2 |
| 101 | 0x526560 | 0x526572 | 1 | 2 |
| 102 | 0x526578 | 0x5265b3 | 1 | 2 |
| 103 | 0x5265b5 | 0x5265c6 | 1 | 1 |
| 104 | 0x5265c9 | 0x5265d5 | 2 | 2 |
| 105 | 0x5265d7 | 0x5265de | 1 | 2 |
| 106 | 0x5265e0 | 0x526613 | 1 | 1 |
| 107 | 0x526618 | 0x5266a8 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 6 |
| `fStack_54` | local | 36 |
| `fStack_58` | local | 36 |
| `fStack_5c` | local | 36 |
| `fStack_60` | local | 15 |
| `fStack_70` | local | 24 |
| `fStack_74` | local | 13 |
| `fVar14` | local | 7 |
| `fVar2` | local | 16 |
| `fVar3` | local | 6 |
| `fVar4` | local | 2 |
| `fVar5` | local | 1 |
| `iVar11` | local | 16 |
| `iVar15` | local | 4 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 2 |
| `puVar10` | local | 1 |
| `sVar7` | local | 1 |
| `sVar8` | local | 1 |
| `uStack_24` | local | 27 |
| `uStack_28` | local | 27 |
| `uStack_2c` | local | 27 |
| `uStack_48` | local | 28 |
| `uStack_4c` | local | 28 |
| `uStack_50` | local | 28 |
| `uVar12` | local | 3 |
| `uVar13` | local | 3 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x5404a0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x5404a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5132d0, 8) |
| call_arg | callee: (ram, 0x513220, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x5132d0, 8) |
| call_arg | callee: (ram, 0x513220, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x822130, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x541040, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x541040, 8) |
| call_arg | callee: (ram, 0x5132d0, 8) |
| call_arg | callee: (ram, 0x513220, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5132d0, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6a0050, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00525e50["FUN_00525e50"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_00525e50
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00525e50 -->|"call"| FUN_0053fb70_callee
    FUN_005404a0_callee["FUN_005404a0"]
    FUN_00525e50 -->|"call"| FUN_005404a0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00525e50 -->|"call"| FUN_0053fb70_callee
    FUN_005404a0_callee["FUN_005404a0"]
    FUN_00525e50 -->|"call"| FUN_005404a0_callee
    FUN_005132d0_callee["FUN_005132d0"]
    FUN_00525e50 -->|"call"| FUN_005132d0_callee
    FUN_00513220_callee["FUN_00513220"]
    FUN_00525e50 -->|"call"| FUN_00513220_callee
    None_callee[""]
    FUN_00525e50 -->|"call"| None_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_00525e50 -->|"call"| FUN_004082c0_callee
    FUN_005132d0_callee["FUN_005132d0"]
    FUN_00525e50 -->|"call"| FUN_005132d0_callee
    FUN_00513220_callee["FUN_00513220"]
    FUN_00525e50 -->|"call"| FUN_00513220_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_00525e50 -->|"call"| FUN_00822130_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00525e50 -->|"call"| FUN_0053fb70_callee
    FUN_00541040_callee["FUN_00541040"]
    FUN_00525e50 -->|"call"| FUN_00541040_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00525e50 -->|"call"| FUN_0053fb70_callee
    FUN_00541040_callee["FUN_00541040"]
    FUN_00525e50 -->|"call"| FUN_00541040_callee
    FUN_005132d0_callee["FUN_005132d0"]
    FUN_00525e50 -->|"call"| FUN_005132d0_callee
    FUN_00513220_callee["FUN_00513220"]
    FUN_00525e50 -->|"call"| FUN_00513220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x525e5c` | No | No |  |
| `FUN_005404a0` | `—` | `0x5404a0` | `0x525e66` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x525e89` | No | No |  |
| `FUN_005404a0` | `—` | `0x5404a0` | `0x525e93` | No | No |  |
| `FUN_005132d0` | `—` | `0x5132d0` | `0x525f2a` | No | No |  |
| `FUN_00513220` | `—` | `0x513220` | `0x525f4a` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5260d9` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x52613e` | No | No |  |
| `FUN_005132d0` | `—` | `0x5132d0` | `0x5261f4` | No | No |  |
| `FUN_00513220` | `—` | `0x513220` | `0x526214` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x5262fe` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x526339` | No | No |  |
| `FUN_00541040` | `—` | `0x541040` | `0x526343` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x526362` | No | No |  |
| `FUN_00541040` | `—` | `0x541040` | `0x52636c` | No | No |  |
| `FUN_005132d0` | `—` | `0x5132d0` | `0x52643d` | No | No |  |
| `FUN_00513220` | `—` | `0x513220` | `0x52645d` | No | No |  |
| `FUN_005132d0` | `—` | `0x5132d0` | `0x526552` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x5265a9` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x5265f0` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x5265f6` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52664c` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x526658` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x526664` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x526674` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52668e` | No | No |  |
| `FUN_005245b0` | `—` | `0x5245b0` | `0x5266e0` | No | No |  |
| `FUN_00522d40` | `—` | `0x522d40` | `0x52671f` | No | No |  |
| `FUN_005245b0` | `—` | `0x5245b0` | `0x526773` | No | No |  |
| `FUN_00522d40` | `—` | `0x522d40` | `0x5267a5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527b65` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
