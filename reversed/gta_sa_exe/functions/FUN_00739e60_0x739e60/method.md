# Function: `FUN_00739e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x739e60` |
| **Signature** | `undefined FUN_00739e60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x739e60\n0x739e7a"]
    BB1["Block 1\n0x739e80\n0x739e85"]
    BB2["Block 2\n0x739e87\n0x739e8e"]
    BB3["Block 3\n0x739e90\n0x739e97"]
    BB4["Block 4\n0x739e99\n0x739e99"]
    BB5["Block 5\n0x739ea0\n0x739ea5"]
    BB6["Block 6\n0x739eab\n0x739ece"]
    BB7["Block 7\n0x739ed0\n0x739ed0"]
    BB8["Block 8\n0x739ed6\n0x739ede"]
    BB9["Block 9\n0x739ee0\n0x739ee0"]
    BB10["Block 10\n0x739ee4\n0x739eea"]
    BB11["Block 11\n0x739eec\n0x739f0f"]
    BB12["Block 12\n0x739f11\n0x739f17"]
    BB13["Block 13\n0x739f19\n0x739f28"]
    BB14["Block 14\n0x739f2b\n0x739f66"]
    BB15["Block 15\n0x739f6c\n0x739f82"]
    BB16["Block 16\n0x739f84\n0x739f84"]
    BB17["Block 17\n0x739f8c\n0x739f9d"]
    BB18["Block 18\n0x739fa0\n0x739fa6"]
    BB19["Block 19\n0x739fac\n0x739fb5"]
    BB20["Block 20\n0x739fbb\n0x739fc4"]
    BB21["Block 21\n0x739fca\n0x739fcf"]
    BB22["Block 22\n0x739fd6\n0x739fd6"]
    BB23["Block 23\n0x739fd1\n0x739fd4"]
    BB24["Block 24\n0x739fd9\n0x739ffe"]
    BB25["Block 25\n0x73a004\n0x73a00d"]
    BB26["Block 26\n0x73a013\n0x73a038"]
    BB27["Block 27\n0x73a03e\n0x73a044"]
    BB28["Block 28\n0x73a046\n0x73a049"]
    BB29["Block 29\n0x73a06a\n0x73a06f"]
    BB30["Block 30\n0x73a071\n0x73a079"]
    BB31["Block 31\n0x73a07b\n0x73a07b"]
    BB32["Block 32\n0x73a07e\n0x73a086"]
    BB33["Block 33\n0x73a08d\n0x73a08d"]
    BB34["Block 34\n0x73a088\n0x73a08b"]
    BB35["Block 35\n0x73a090\n0x73a0cd"]
    BB36["Block 36\n0x73a04b\n0x73a068"]
    BB37["Block 37\n0x73a0d1\n0x73a0d3"]
    BB38["Block 38\n0x73a0d9\n0x73a0df"]
    BB39["Block 39\n0x73a1af\n0x73a1b2"]
    BB40["Block 40\n0x73a1f0\n0x73a1fd"]
    BB41["Block 41\n0x73a1ff\n0x73a219"]
    BB42["Block 42\n0x73a21c\n0x73a236"]
    BB43["Block 43\n0x73a1b4\n0x73a1b9"]
    BB44["Block 44\n0x73a1bb\n0x73a1e8"]
    BB45["Block 45\n0x73a1ea\n0x73a1ee"]
    BB46["Block 46\n0x73a0e5\n0x73a0ea"]
    BB47["Block 47\n0x73a0f0\n0x73a109"]
    BB48["Block 48\n0x73a10f\n0x73a17c"]
    BB49["Block 49\n0x73a182\n0x73a191"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB38
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB37
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB37
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB37
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB37
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB37
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB37
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB18
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB46
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB43
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 3 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x739e60 | 0x739e7a | 0 | 1 |
| 1 | 0x739e80 | 0x739e85 | 2 | 2 |
| 2 | 0x739e87 | 0x739e8e | 1 | 2 |
| 3 | 0x739e90 | 0x739e97 | 1 | 2 |
| 4 | 0x739e99 | 0x739e99 | 1 | 1 |
| 5 | 0x739ea0 | 0x739ea5 | 4 | 2 |
| 6 | 0x739eab | 0x739ece | 1 | 2 |
| 7 | 0x739ed0 | 0x739ed0 | 1 | 1 |
| 8 | 0x739ed6 | 0x739ede | 2 | 2 |
| 9 | 0x739ee0 | 0x739ee0 | 1 | 1 |
| 10 | 0x739ee4 | 0x739eea | 2 | 2 |
| 11 | 0x739eec | 0x739f0f | 1 | 1 |
| 12 | 0x739f11 | 0x739f17 | 2 | 2 |
| 13 | 0x739f19 | 0x739f28 | 1 | 1 |
| 14 | 0x739f2b | 0x739f66 | 2 | 2 |
| 15 | 0x739f6c | 0x739f82 | 1 | 2 |
| 16 | 0x739f84 | 0x739f84 | 1 | 1 |
| 17 | 0x739f8c | 0x739f9d | 2 | 1 |
| 18 | 0x739fa0 | 0x739fa6 | 2 | 2 |
| 19 | 0x739fac | 0x739fb5 | 1 | 2 |
| 20 | 0x739fbb | 0x739fc4 | 1 | 2 |
| 21 | 0x739fca | 0x739fcf | 1 | 2 |
| 22 | 0x739fd6 | 0x739fd6 | 1 | 1 |
| 23 | 0x739fd1 | 0x739fd4 | 1 | 1 |
| 24 | 0x739fd9 | 0x739ffe | 2 | 2 |
| 25 | 0x73a004 | 0x73a00d | 1 | 2 |
| 26 | 0x73a013 | 0x73a038 | 1 | 2 |
| 27 | 0x73a03e | 0x73a044 | 1 | 2 |
| 28 | 0x73a046 | 0x73a049 | 1 | 2 |
| 29 | 0x73a06a | 0x73a06f | 2 | 2 |
| 30 | 0x73a071 | 0x73a079 | 1 | 2 |
| 31 | 0x73a07b | 0x73a07b | 1 | 1 |
| 32 | 0x73a07e | 0x73a086 | 2 | 2 |
| 33 | 0x73a08d | 0x73a08d | 1 | 1 |
| 34 | 0x73a088 | 0x73a08b | 1 | 1 |
| 35 | 0x73a090 | 0x73a0cd | 2 | 1 |
| 36 | 0x73a04b | 0x73a068 | 1 | 1 |
| 37 | 0x73a0d1 | 0x73a0d3 | 9 | 2 |
| 38 | 0x73a0d9 | 0x73a0df | 2 | 2 |
| 39 | 0x73a1af | 0x73a1b2 | 1 | 2 |
| 40 | 0x73a1f0 | 0x73a1fd | 1 | 2 |
| 41 | 0x73a1ff | 0x73a219 | 1 | 1 |
| 42 | 0x73a21c | 0x73a236 | 2 | 1 |
| 43 | 0x73a1b4 | 0x73a1b9 | 1 | 2 |
| 44 | 0x73a1bb | 0x73a1e8 | 1 | 2 |
| 45 | 0x73a1ea | 0x73a1ee | 1 | 1 |
| 46 | 0x73a0e5 | 0x73a0ea | 1 | 2 |
| 47 | 0x73a0f0 | 0x73a109 | 1 | 2 |
| 48 | 0x73a10f | 0x73a17c | 1 | 2 |
| 49 | 0x73a182 | 0x73a191 | 1 | 2 |
| 50 | 0x73a197 | 0x73a1aa | 1 | 1 |
| 51 | 0x73a239 | 0x73a24b | 10 | 2 |
| 52 | 0x73a251 | 0x73a258 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 4 |
| `fStack_18` | local | 24 |
| `fStack_1c` | local | 24 |
| `fStack_24` | local | 23 |
| `fStack_28` | local | 23 |
| `fStack_2c` | local | 23 |
| `fStack_30` | local | 24 |
| `fStack_34` | local | 24 |
| `fStack_38` | local | 24 |
| `fStack_3c` | local | 24 |
| `fStack_40` | local | 24 |
| `fStack_50` | local | 3 |
| `fStack_c` | local | 23 |
| `fVar10` | local | 6 |
| `fVar13` | local | 1 |
| `iStack_4c` | local | 3 |
| `iVar11` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 2 |
| `pfVar12` | local | 3 |
| `pfVar7` | local | 6 |
| `pfVar8` | local | 3 |
| `uVar1` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e4220, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x743c60, 8) |
| global_write | addr: (unique, 0x1000043d, 4) |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e4220, 8) |
| call_arg | callee: (ram, 0x5e3960, 8) |
| call_arg | callee: (ram, 0x53a050, 8) |
| call_arg | callee: (ram, 0x5def60, 8) |
| call_arg | callee: (ram, 0x73a530, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x565b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x5394c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00739e60["FUN_00739e60"]
    FUN_0073a360_caller["FUN_0073a360"]
    FUN_0073a360_caller --> FUN_00739e60
    FUN_005e4220_callee["FUN_005e4220"]
    FUN_00739e60 -->|"call"| FUN_005e4220_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00739e60 -->|"call"| FUN_00743c60_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_00739e60 -->|"call"| FUN_00822130_callee
    FUN_005e4220_callee["FUN_005e4220"]
    FUN_00739e60 -->|"call"| FUN_005e4220_callee
    thunk_FUN_004012d0_callee["thunk_FUN_004012d0"]
    FUN_00739e60 -->|"call"| thunk_FUN_004012d0_callee
    FUN_0053a050_callee["FUN_0053a050"]
    FUN_00739e60 -->|"call"| FUN_0053a050_callee
    FUN_005def60_callee["FUN_005def60"]
    FUN_00739e60 -->|"call"| FUN_005def60_callee
    FUN_0073a530_callee["FUN_0073a530"]
    FUN_00739e60 -->|"call"| FUN_0073a530_callee
    FUN_00565b70_callee["FUN_00565b70"]
    FUN_00739e60 -->|"call"| FUN_00565b70_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00739e60 -->|"call"| FUN_0056e210_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_00739e60 -->|"call"| FUN_00506ea0_callee
    FUN_005394c0_callee["FUN_005394c0"]
    FUN_00739e60 -->|"call"| FUN_005394c0_callee
    FUN_005659f0_callee["FUN_005659f0"]
    FUN_00739e60 -->|"call"| FUN_005659f0_callee
    FUN_0056b910_callee["FUN_0056b910"]
    FUN_00739e60 -->|"call"| FUN_0056b910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073a360` | `—` | `0x73a360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e4220` | `—` | `0x5e4220` | `0x739e90` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x739eb1` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x739ef8` | No | No |  |
| `FUN_005e4220` | `—` | `0x5e4220` | `0x739fae` | No | No |  |
| `thunk_FUN_004012d0` | `—` | `0x5e3960` | `0x73a006` | No | Yes | FUN_004012d0 |
| `FUN_0053a050` | `—` | `0x53a050` | `0x73a063` | No | No |  |
| `FUN_005def60` | `—` | `0x5def60` | `0x73a0ab` | No | No |  |
| `FUN_0073a530` | `—` | `0x73a530` | `0x73a0c5` | No | No |  |
| `FUN_00565b70` | `—` | `0x565b70` | `0x73a0ff` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x73a184` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x73a1a5` | No | No |  |
| `FUN_005394c0` | `—` | `0x5394c0` | `0x73a1e1` | No | No |  |
| `FUN_005659f0` | `—` | `0x5659f0` | `0x73a214` | No | No |  |
| `FUN_0056b910` | `—` | `0x56b910` | `0x73a231` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73a360` | FUN_0073a360 | — | UNCONDITIONAL_CALL | Yes | Yes |
