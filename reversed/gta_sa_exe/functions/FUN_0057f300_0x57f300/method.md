# Function: `FUN_0057f300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57f300` |
| **Signature** | `undefined FUN_0057f300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x57f300\n0x57f362"]
    BB1["Block 1\n0x57f388\n0x57f3a5"]
    BB2["Block 2\n0x57f364\n0x57f386"]
    BB3["Block 3\n0x57f3aa\n0x57f6ff"]
    BB4["Block 4\n0x57f708\n0x57f708"]
    BB5["Block 5\n0x57f701\n0x57f706"]
    BB6["Block 6\n0x57f70d\n0x57f753"]
    BB7["Block 7\n0x57f79b\n0x57f7e5"]
    BB8["Block 8\n0x57f755\n0x57f756"]
    BB9["Block 9\n0x57f75c\n0x57f799"]
    BB10["Block 10\n0x57f7e9\n0x57f88e"]
    BB11["Block 11\n0x57f89d\n0x57f8ad"]
    BB12["Block 12\n0x57f890\n0x57f891"]
    BB13["Block 13\n0x57f893\n0x57f89b"]
    BB14["Block 14\n0x57f8b1\n0x57f8b7"]
    BB15["Block 15\n0x57f8bd\n0x57f8c0"]
    BB16["Block 16\n0x57f8c2\n0x57f8ca"]
    BB17["Block 17\n0x57f8d0\n0x57f8ef"]
    BB18["Block 18\n0x57f8f5\n0x57f914"]
    BB19["Block 19\n0x57f91a\n0x57f952"]
    BB20["Block 20\n0x57f958\n0x57f985"]
    BB21["Block 21\n0x57f987\n0x57f999"]
    BB22["Block 22\n0x57f99b\n0x57f9a7"]
    BB23["Block 23\n0x57f9a9\n0x57f9a9"]
    BB24["Block 24\n0x57f9af\n0x57f9b6"]
    BB25["Block 25\n0x57f9b8\n0x57f9be"]
    BB26["Block 26\n0x57f9c0\n0x57f9d1"]
    BB27["Block 27\n0x57f9d7\n0x57f9d7"]
    BB28["Block 28\n0x57f9e1\n0x57f9f7"]
    BB29["Block 29\n0x57fa07\n0x57fa12"]
    BB30["Block 30\n0x57f9f9\n0x57fa05"]
    BB31["Block 31\n0x57fa13\n0x57fa72"]
    BB32["Block 32\n0x57fa93\n0x57faa9"]
    BB33["Block 33\n0x57fa74\n0x57fa75"]
    BB34["Block 34\n0x57fa77\n0x57fa91"]
    BB35["Block 35\n0x57faad\n0x57fad6"]
    BB36["Block 36\n0x57fad9\n0x57faea"]
    BB37["Block 37\n0x57faf3\n0x57fb06"]
    BB38["Block 38\n0x57fb0c\n0x57fb82"]
    BB39["Block 39\n0x57fb88\n0x57fba7"]
    BB40["Block 40\n0x57fba9\n0x57fbd6"]
    BB41["Block 41\n0x57fbd8\n0x57fc05"]
    BB42["Block 42\n0x57fc07\n0x57fc11"]
    BB43["Block 43\n0x57fc16\n0x57fc35"]
    BB44["Block 44\n0x57fc3b\n0x57fc5a"]
    BB45["Block 45\n0x57fc5c\n0x57fc7b"]
    BB46["Block 46\n0x57fc7d\n0x57fcaa"]
    BB47["Block 47\n0x57fcac\n0x57fcb6"]
    BB48["Block 48\n0x57fcb8\n0x57fcb8"]
    BB49["Block 49\n0x57fcc2\n0x57fd6e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB37
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB28
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB28
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB28
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB16
    BB37 -->|"branch false"| BB49
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB49
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57f300 | 0x57f362 | 0 | 2 |
| 1 | 0x57f388 | 0x57f3a5 | 1 | 1 |
| 2 | 0x57f364 | 0x57f386 | 1 | 1 |
| 3 | 0x57f3aa | 0x57f6ff | 2 | 2 |
| 4 | 0x57f708 | 0x57f708 | 1 | 1 |
| 5 | 0x57f701 | 0x57f706 | 1 | 1 |
| 6 | 0x57f70d | 0x57f753 | 2 | 2 |
| 7 | 0x57f79b | 0x57f7e5 | 1 | 1 |
| 8 | 0x57f755 | 0x57f756 | 1 | 2 |
| 9 | 0x57f75c | 0x57f799 | 1 | 1 |
| 10 | 0x57f7e9 | 0x57f88e | 3 | 2 |
| 11 | 0x57f89d | 0x57f8ad | 1 | 1 |
| 12 | 0x57f890 | 0x57f891 | 1 | 2 |
| 13 | 0x57f893 | 0x57f89b | 1 | 1 |
| 14 | 0x57f8b1 | 0x57f8b7 | 3 | 2 |
| 15 | 0x57f8bd | 0x57f8c0 | 1 | 1 |
| 16 | 0x57f8c2 | 0x57f8ca | 2 | 2 |
| 17 | 0x57f8d0 | 0x57f8ef | 1 | 2 |
| 18 | 0x57f8f5 | 0x57f914 | 1 | 2 |
| 19 | 0x57f91a | 0x57f952 | 1 | 2 |
| 20 | 0x57f958 | 0x57f985 | 1 | 2 |
| 21 | 0x57f987 | 0x57f999 | 1 | 2 |
| 22 | 0x57f99b | 0x57f9a7 | 1 | 2 |
| 23 | 0x57f9a9 | 0x57f9a9 | 2 | 1 |
| 24 | 0x57f9af | 0x57f9b6 | 2 | 2 |
| 25 | 0x57f9b8 | 0x57f9be | 1 | 2 |
| 26 | 0x57f9c0 | 0x57f9d1 | 1 | 1 |
| 27 | 0x57f9d7 | 0x57f9d7 | 2 | 1 |
| 28 | 0x57f9e1 | 0x57f9f7 | 7 | 2 |
| 29 | 0x57fa07 | 0x57fa12 | 1 | 1 |
| 30 | 0x57f9f9 | 0x57fa05 | 1 | 1 |
| 31 | 0x57fa13 | 0x57fa72 | 2 | 2 |
| 32 | 0x57fa93 | 0x57faa9 | 1 | 1 |
| 33 | 0x57fa74 | 0x57fa75 | 1 | 2 |
| 34 | 0x57fa77 | 0x57fa91 | 1 | 1 |
| 35 | 0x57faad | 0x57fad6 | 2 | 1 |
| 36 | 0x57fad9 | 0x57faea | 2 | 2 |
| 37 | 0x57faf3 | 0x57fb06 | 2 | 2 |
| 38 | 0x57fb0c | 0x57fb82 | 1 | 2 |
| 39 | 0x57fb88 | 0x57fba7 | 1 | 2 |
| 40 | 0x57fba9 | 0x57fbd6 | 1 | 2 |
| 41 | 0x57fbd8 | 0x57fc05 | 1 | 2 |
| 42 | 0x57fc07 | 0x57fc11 | 1 | 1 |
| 43 | 0x57fc16 | 0x57fc35 | 4 | 2 |
| 44 | 0x57fc3b | 0x57fc5a | 1 | 2 |
| 45 | 0x57fc5c | 0x57fc7b | 1 | 2 |
| 46 | 0x57fc7d | 0x57fcaa | 1 | 2 |
| 47 | 0x57fcac | 0x57fcb6 | 1 | 1 |
| 48 | 0x57fcb8 | 0x57fcb8 | 4 | 1 |
| 49 | 0x57fcc2 | 0x57fd6e | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apcStack_158` | local | 93 |
| `fVar4` | local | 73 |
| `fVar8` | local | 37 |
| `fVar9` | local | 6 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `pcStack_15c` | local | 93 |
| `pcStack_160` | local | 92 |
| `pcStack_164` | local | 91 |
| `pcStack_168` | local | 90 |
| `pcStack_16c` | local | 88 |
| `pcStack_170` | local | 87 |
| `pcStack_174` | local | 90 |
| `pcStack_17c` | local | 93 |
| `pcVar10` | local | 6 |
| `puVar2` | local | 4 |
| `uStack_178` | local | 90 |
| `uVar1` | local | 2 |
| `uVar3` | local | 17 |
| `uVar6` | local | 3 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0057f300["FUN_0057f300"]
    FUN_0057b750_caller["FUN_0057b750"]
    FUN_0057b750_caller --> FUN_0057f300
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057f300 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057f300 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057f300 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057f300 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057f300 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057f300 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057f300 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057f300 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057f300 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057f300 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057f300 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057f300 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057f300 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057f300 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057f300 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057f300 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057f300 -->|"call"| FUN_006a0050_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057b750` | `—` | `0x57b750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f313` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f326` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f339` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f34c` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f369` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f37c` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f38d` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f3a0` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f3b3` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f3c6` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f3d9` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f3ec` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f3ff` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f412` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f425` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f438` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f44b` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f45e` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f471` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f484` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f497` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f4aa` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f4bd` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f4d3` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f4e9` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f4ff` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f515` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f52b` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f541` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f557` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f56d` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f583` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f599` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f5af` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f5c5` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f5db` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f5f1` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f607` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f61d` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f633` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f649` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f65f` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f675` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x57f68e` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57f69d` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57f6ad` | No | Yes | FUN_005733ea |
| `FUN_00719380` | `—` | `0x719380` | `0x57f6b6` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x57f6bd` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x57f6d1` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x57f6d9` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x57f6e0` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f70d` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57f71a` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57f72a` | No | Yes | FUN_005733ea |
| `FUN_0071a700` | `—` | `0x71a700` | `0x57f737` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x57f741` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f766` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57f773` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57f783` | No | Yes | FUN_005733ea |
| `FUN_0071a700` | `—` | `0x71a700` | `0x57f78c` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57f7a5` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57f7b2` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57f7c2` | No | Yes | FUN_005733ea |
| `FUN_0071a700` | `—` | `0x71a700` | `0x57f7cb` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57f7fa` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57f818` | No | Yes | FUN_005733ea |
| `FUN_00573410` | `—` | `0x573410` | `0x57f82c` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57f83c` | No | Yes | FUN_005733ea |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57f86c` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x57f877` | No | Yes | FUN_00409737 |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57f8e1` | No | Yes | FUN_005733ea |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57f906` | No | Yes | FUN_005733ea |
| `FUN_00573410` | `—` | `0x573410` | `0x57f944` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57f977` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57f9fd` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57fa0b` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x57fa13` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57fa22` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57fa32` | No | Yes | FUN_005733ea |
| `FUN_00719380` | `—` | `0x719380` | `0x57fa3b` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x57fa42` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57fa51` | No | Yes | FUN_005733ea |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x57fa60` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57fab8` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57fac8` | No | Yes | FUN_005733ea |
| `FUN_0071a700` | `—` | `0x71a700` | `0x57fad1` | No | No |  |
| `FUN_0057e6e0` | `—` | `0x57e6e0` | `0x57faf9` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57fb13` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57fb23` | No | Yes | FUN_005733ea |
| `FUN_00719380` | `—` | `0x719380` | `0x57fb2c` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57fb4c` | No | No |  |
| `thunk_FUN_004016b9` | `—` | `0x71a0e0` | `0x57fb52` | No | Yes | FUN_004016b9 |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57fb60` | No | Yes | FUN_005733ea |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57fb70` | No | Yes | FUN_005733ea |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57fb99` | No | Yes | FUN_005733ea |
| `FUN_00573410` | `—` | `0x573410` | `0x57fbc4` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57fbf3` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57fc27` | No | Yes | FUN_005733ea |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57fc4c` | No | Yes | FUN_005733ea |
| `FUN_00573410` | `—` | `0x573410` | `0x57fc6d` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57fc98` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x57fcc4` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57fcd3` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57fce3` | No | Yes | FUN_005733ea |
| `FUN_00719380` | `—` | `0x719380` | `0x57fcec` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x57fcf3` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x57fcfa` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57fd11` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x57fd19` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57fd35` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57fd42` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57fd56` | No | Yes | FUN_005733ea |
| `FUN_0071a700` | `—` | `0x71a700` | `0x57fd5f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57ba66` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
