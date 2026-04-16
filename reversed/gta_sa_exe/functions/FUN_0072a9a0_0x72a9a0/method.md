# Function: `FUN_0072a9a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72a9a0` |
| **Signature** | `undefined FUN_0072a9a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x72a9a0\n0x72a9ad"]
    BB1["Block 1\n0x72af5e\n0x72af64"]
    BB2["Block 2\n0x72a9b3\n0x72a9ba"]
    BB3["Block 3\n0x72af5e\n0x72af64"]
    BB4["Block 4\n0x72a9c0\n0x72a9d1"]
    BB5["Block 5\n0x72af5e\n0x72af64"]
    BB6["Block 6\n0x72a9d7\n0x72a9de"]
    BB7["Block 7\n0x72af5e\n0x72af64"]
    BB8["Block 8\n0x72a9e4\n0x72a9f0"]
    BB9["Block 9\n0x72a9f2\n0x72aa01"]
    BB10["Block 10\n0x72af5e\n0x72af64"]
    BB11["Block 11\n0x72aa07\n0x72aa0e"]
    BB12["Block 12\n0x72aa15\n0x72aa15"]
    BB13["Block 13\n0x72aa10\n0x72aa13"]
    BB14["Block 14\n0x72aa1a\n0x72aa28"]
    BB15["Block 15\n0x72af5e\n0x72af64"]
    BB16["Block 16\n0x72aa2e\n0x72aa3a"]
    BB17["Block 17\n0x72aa3c\n0x72aa4a"]
    BB18["Block 18\n0x72aa4c\n0x72aa55"]
    BB19["Block 19\n0x72af5e\n0x72af64"]
    BB20["Block 20\n0x72aa5b\n0x72aa6c"]
    BB21["Block 21\n0x72aa7a\n0x72aa81"]
    BB22["Block 22\n0x72aa83\n0x72aa8a"]
    BB23["Block 23\n0x72aa94\n0x72aa94"]
    BB24["Block 24\n0x72aa8c\n0x72aa92"]
    BB25["Block 25\n0x72aa6e\n0x72aa78"]
    BB26["Block 26\n0x72aa9e\n0x72aa9e"]
    BB27["Block 27\n0x72aaa8\n0x72aab9"]
    BB28["Block 28\n0x72aabb\n0x72aac2"]
    BB29["Block 29\n0x72aac4\n0x72aacb"]
    BB30["Block 30\n0x72aacd\n0x72aade"]
    BB31["Block 31\n0x72aae0\n0x72aae0"]
    BB32["Block 32\n0x72aae5\n0x72aaf6"]
    BB33["Block 33\n0x72aaf8\n0x72ab09"]
    BB34["Block 34\n0x72ab0f\n0x72ab61"]
    BB35["Block 35\n0x72ab67\n0x72ab77"]
    BB36["Block 36\n0x72ab80\n0x72abd7"]
    BB37["Block 37\n0x72abf3\n0x72ac0b"]
    BB38["Block 38\n0x72abd9\n0x72abf1"]
    BB39["Block 39\n0x72ac11\n0x72ac1b"]
    BB40["Block 40\n0x72ac1d\n0x72ac1d"]
    BB41["Block 41\n0x72ac22\n0x72ac32"]
    BB42["Block 42\n0x72ac39\n0x72ac39"]
    BB43["Block 43\n0x72ac34\n0x72ac37"]
    BB44["Block 44\n0x72ac3e\n0x72ac9a"]
    BB45["Block 45\n0x72aca0\n0x72acb0"]
    BB46["Block 46\n0x72acc0\n0x72ad5b"]
    BB47["Block 47\n0x72ad61\n0x72ad62"]
    BB48["Block 48\n0x72ad6e\n0x72ad8b"]
    BB49["Block 49\n0x72ad8d\n0x72ad95"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB27
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB48
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB36
    BB48 -->|"branch true"| BB49
    MORE["... 11 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72a9a0 | 0x72a9ad | 0 | 2 |
| 1 | 0x72af5e | 0x72af64 | 1 | 0 |
| 2 | 0x72a9b3 | 0x72a9ba | 1 | 2 |
| 3 | 0x72af5e | 0x72af64 | 1 | 0 |
| 4 | 0x72a9c0 | 0x72a9d1 | 1 | 2 |
| 5 | 0x72af5e | 0x72af64 | 1 | 0 |
| 6 | 0x72a9d7 | 0x72a9de | 1 | 2 |
| 7 | 0x72af5e | 0x72af64 | 1 | 0 |
| 8 | 0x72a9e4 | 0x72a9f0 | 1 | 2 |
| 9 | 0x72a9f2 | 0x72aa01 | 1 | 2 |
| 10 | 0x72af5e | 0x72af64 | 1 | 0 |
| 11 | 0x72aa07 | 0x72aa0e | 2 | 2 |
| 12 | 0x72aa15 | 0x72aa15 | 1 | 1 |
| 13 | 0x72aa10 | 0x72aa13 | 1 | 1 |
| 14 | 0x72aa1a | 0x72aa28 | 2 | 2 |
| 15 | 0x72af5e | 0x72af64 | 1 | 0 |
| 16 | 0x72aa2e | 0x72aa3a | 1 | 2 |
| 17 | 0x72aa3c | 0x72aa4a | 1 | 2 |
| 18 | 0x72aa4c | 0x72aa55 | 1 | 2 |
| 19 | 0x72af5e | 0x72af64 | 1 | 0 |
| 20 | 0x72aa5b | 0x72aa6c | 3 | 2 |
| 21 | 0x72aa7a | 0x72aa81 | 1 | 2 |
| 22 | 0x72aa83 | 0x72aa8a | 1 | 2 |
| 23 | 0x72aa94 | 0x72aa94 | 1 | 1 |
| 24 | 0x72aa8c | 0x72aa92 | 1 | 1 |
| 25 | 0x72aa6e | 0x72aa78 | 1 | 1 |
| 26 | 0x72aa9e | 0x72aa9e | 2 | 1 |
| 27 | 0x72aaa8 | 0x72aab9 | 3 | 2 |
| 28 | 0x72aabb | 0x72aac2 | 1 | 2 |
| 29 | 0x72aac4 | 0x72aacb | 1 | 2 |
| 30 | 0x72aacd | 0x72aade | 1 | 2 |
| 31 | 0x72aae0 | 0x72aae0 | 1 | 1 |
| 32 | 0x72aae5 | 0x72aaf6 | 5 | 2 |
| 33 | 0x72aaf8 | 0x72ab09 | 1 | 2 |
| 34 | 0x72ab0f | 0x72ab61 | 2 | 2 |
| 35 | 0x72ab67 | 0x72ab77 | 1 | 1 |
| 36 | 0x72ab80 | 0x72abd7 | 2 | 2 |
| 37 | 0x72abf3 | 0x72ac0b | 1 | 1 |
| 38 | 0x72abd9 | 0x72abf1 | 1 | 1 |
| 39 | 0x72ac11 | 0x72ac1b | 2 | 2 |
| 40 | 0x72ac1d | 0x72ac1d | 1 | 1 |
| 41 | 0x72ac22 | 0x72ac32 | 2 | 2 |
| 42 | 0x72ac39 | 0x72ac39 | 1 | 1 |
| 43 | 0x72ac34 | 0x72ac37 | 1 | 1 |
| 44 | 0x72ac3e | 0x72ac9a | 2 | 2 |
| 45 | 0x72aca0 | 0x72acb0 | 1 | 2 |
| 46 | 0x72acc0 | 0x72ad5b | 2 | 2 |
| 47 | 0x72ad61 | 0x72ad62 | 3 | 2 |
| 48 | 0x72ad6e | 0x72ad8b | 2 | 2 |
| 49 | 0x72ad8d | 0x72ad95 | 1 | 1 |
| 50 | 0x72ad97 | 0x72ada2 | 2 | 2 |
| 51 | 0x72ada4 | 0x72ada4 | 1 | 1 |
| 52 | 0x72adaa | 0x72adb7 | 2 | 2 |
| 53 | 0x72adb9 | 0x72adbb | 1 | 1 |
| 54 | 0x72adc1 | 0x72add4 | 2 | 2 |
| 55 | 0x72add6 | 0x72ade2 | 1 | 1 |
| 56 | 0x72adea | 0x72ae1c | 2 | 2 |
| 57 | 0x72ae23 | 0x72ae23 | 1 | 1 |
| 58 | 0x72ae1e | 0x72ae21 | 1 | 1 |
| 59 | 0x72ae28 | 0x72af59 | 2 | 1 |
| 60 | 0x72af5e | 0x72af64 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 7 |
| `extraout_ST0` | local | 1 |
| `fStack_24` | local | 29 |
| `fStack_50` | local | 36 |
| `fStack_54` | local | 36 |
| `fStack_58` | local | 36 |
| `fStack_5c` | local | 35 |
| `fStack_60` | local | 36 |
| `fStack_64` | local | 36 |
| `fStack_68` | local | 37 |
| `fStack_6c` | local | 37 |
| `fStack_70` | local | 38 |
| `fStack_74` | local | 38 |
| `fStack_78` | local | 38 |
| `fStack_7c` | local | 37 |
| `fStack_80` | local | 37 |
| `fVar10` | local | 1 |
| `fVar9` | local | 5 |
| `iVar2` | local | 9 |
| `iVar4` | local | 1 |
| `iVar6` | local | 2 |
| `iVar8` | local | 4 |
| `pfVar7` | local | 6 |
| `puVar3` | local | 6 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72ddb0, 8) |
| call_arg | callee: (ram, 0x72ddc0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x50ae60, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x6d25d0, 8) |
| call_arg | callee: (ram, 0x72ddb0, 8) |
| call_arg | callee: (ram, 0x72ddc0, 8) |
| call_arg | callee: (ram, 0x72a820, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072a9a0["FUN_0072a9a0"]
    FUN_0072b850_caller["FUN_0072b850"]
    FUN_0072b850_caller --> FUN_0072a9a0
    FUN_0072ddb0_callee["FUN_0072ddb0"]
    FUN_0072a9a0 -->|"call"| FUN_0072ddb0_callee
    FUN_0072ddc0_callee["FUN_0072ddc0"]
    FUN_0072a9a0 -->|"call"| FUN_0072ddc0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0072a9a0 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0072a9a0 -->|"call"| FUN_0056e210_callee
    FUN_0050ae60_callee["FUN_0050ae60"]
    FUN_0072a9a0 -->|"call"| FUN_0050ae60_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0072a9a0 -->|"call"| FUN_0056e0d0_callee
    FUN_006d25d0_callee["FUN_006d25d0"]
    FUN_0072a9a0 -->|"call"| FUN_006d25d0_callee
    FUN_0072ddb0_callee["FUN_0072ddb0"]
    FUN_0072a9a0 -->|"call"| FUN_0072ddb0_callee
    FUN_0072ddc0_callee["FUN_0072ddc0"]
    FUN_0072a9a0 -->|"call"| FUN_0072ddc0_callee
    FUN_0072a820_callee["FUN_0072a820"]
    FUN_0072a9a0 -->|"call"| FUN_0072a820_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072a9a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072a9a0 -->|"call"| FUN_00821b40_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_0072a9a0 -->|"call"| FUN_004ab290_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_0072a9a0 -->|"call"| FUN_0041bd90_callee
    _rand_callee["_rand"]
    FUN_0072a9a0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0072a9a0 -->|"call"| _rand_callee
    None_callee[""]
    FUN_0072a9a0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072b850` | `—` | `0x72b850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072ddb0` | `—` | `0x72ddb0` | `0x72a9a6` | No | No |  |
| `FUN_0072ddc0` | `—` | `0x72ddc0` | `0x72a9b3` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x72a9e6` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x72a9f4` | No | No |  |
| `FUN_0050ae60` | `—` | `0x50ae60` | `0x72aa33` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x72aa40` | No | No |  |
| `FUN_006d25d0` | `—` | `0x6d25d0` | `0x72aa4e` | No | No |  |
| `FUN_0072ddb0` | `—` | `0x72ddb0` | `0x72aabb` | No | No |  |
| `FUN_0072ddc0` | `—` | `0x72ddc0` | `0x72aac4` | No | No |  |
| `FUN_0072a820` | `—` | `0x72a820` | `0x72aae0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72ab1d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72ab53` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x72aba4` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x72abc4` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72abd0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72abd9` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x72ac26` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x72ac3e` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x72ac90` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72acd8` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72acff` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72ad26` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x72ad55` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x72ae10` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72ae74` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72ae9b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72aec2` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x72af59` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72c7c0` | FUN_0072b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
