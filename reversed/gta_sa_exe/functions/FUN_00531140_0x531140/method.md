# Function: `FUN_00531140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x531140` |
| **Signature** | `undefined FUN_00531140(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 70 | **Edges:** 117

```mermaid
flowchart TD
    BB0["Block 0\n0x531140\n0x531164"]
    BB1["Block 1\n0x531166\n0x53116d"]
    BB2["Block 2\n0x53116f\n0x53116f"]
    BB3["Block 3\n0x531174\n0x53117e"]
    BB4["Block 4\n0x531186\n0x53119b"]
    BB5["Block 5\n0x5311a1\n0x5311a7"]
    BB6["Block 6\n0x5311ad\n0x5311b3"]
    BB7["Block 7\n0x5311b9\n0x5311d6"]
    BB8["Block 8\n0x5311d8\n0x5311e4"]
    BB9["Block 9\n0x5311e6\n0x5311ed"]
    BB10["Block 10\n0x5311ef\n0x5311f9"]
    BB11["Block 11\n0x5311fb\n0x5311fb"]
    BB12["Block 12\n0x5311fd\n0x531215"]
    BB13["Block 13\n0x531217\n0x53121b"]
    BB14["Block 14\n0x53121d\n0x531221"]
    BB15["Block 15\n0x531223\n0x531227"]
    BB16["Block 16\n0x531229\n0x53122d"]
    BB17["Block 17\n0x53122f\n0x531233"]
    BB18["Block 18\n0x531235\n0x531235"]
    BB19["Block 19\n0x53123a\n0x53124b"]
    BB20["Block 20\n0x53124d\n0x531259"]
    BB21["Block 21\n0x531262\n0x531273"]
    BB22["Block 22\n0x53127c\n0x53127c"]
    BB23["Block 23\n0x531275\n0x53127a"]
    BB24["Block 24\n0x53125b\n0x531260"]
    BB25["Block 25\n0x531281\n0x531287"]
    BB26["Block 26\n0x531289\n0x531289"]
    BB27["Block 27\n0x53128f\n0x531299"]
    BB28["Block 28\n0x53129e\n0x5312ae"]
    BB29["Block 29\n0x5312b4\n0x5312ba"]
    BB30["Block 30\n0x5312c0\n0x5312c6"]
    BB31["Block 31\n0x5312cc\n0x5312ed"]
    BB32["Block 32\n0x5312ef\n0x5312fb"]
    BB33["Block 33\n0x5312fd\n0x531304"]
    BB34["Block 34\n0x531306\n0x531313"]
    BB35["Block 35\n0x531315\n0x531315"]
    BB36["Block 36\n0x53131a\n0x531332"]
    BB37["Block 37\n0x531334\n0x531338"]
    BB38["Block 38\n0x53133a\n0x53133e"]
    BB39["Block 39\n0x531340\n0x531344"]
    BB40["Block 40\n0x531346\n0x53134a"]
    BB41["Block 41\n0x53134c\n0x531350"]
    BB42["Block 42\n0x531352\n0x531352"]
    BB43["Block 43\n0x531357\n0x531368"]
    BB44["Block 44\n0x53136a\n0x531376"]
    BB45["Block 45\n0x53137f\n0x531390"]
    BB46["Block 46\n0x531399\n0x531399"]
    BB47["Block 47\n0x531392\n0x531397"]
    BB48["Block 48\n0x531378\n0x53137d"]
    BB49["Block 49\n0x53139e\n0x5313a4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB28
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB28
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB28
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB42
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB42
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB42
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB42
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB48
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 20 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x531140 | 0x531164 | 0 | 2 |
| 1 | 0x531166 | 0x53116d | 1 | 2 |
| 2 | 0x53116f | 0x53116f | 1 | 1 |
| 3 | 0x531174 | 0x53117e | 3 | 1 |
| 4 | 0x531186 | 0x53119b | 2 | 2 |
| 5 | 0x5311a1 | 0x5311a7 | 1 | 2 |
| 6 | 0x5311ad | 0x5311b3 | 1 | 2 |
| 7 | 0x5311b9 | 0x5311d6 | 1 | 2 |
| 8 | 0x5311d8 | 0x5311e4 | 1 | 2 |
| 9 | 0x5311e6 | 0x5311ed | 1 | 2 |
| 10 | 0x5311ef | 0x5311f9 | 1 | 2 |
| 11 | 0x5311fb | 0x5311fb | 1 | 1 |
| 12 | 0x5311fd | 0x531215 | 5 | 2 |
| 13 | 0x531217 | 0x53121b | 1 | 2 |
| 14 | 0x53121d | 0x531221 | 1 | 2 |
| 15 | 0x531223 | 0x531227 | 1 | 2 |
| 16 | 0x531229 | 0x53122d | 1 | 2 |
| 17 | 0x53122f | 0x531233 | 1 | 2 |
| 18 | 0x531235 | 0x531235 | 6 | 1 |
| 19 | 0x53123a | 0x53124b | 2 | 2 |
| 20 | 0x53124d | 0x531259 | 1 | 2 |
| 21 | 0x531262 | 0x531273 | 1 | 2 |
| 22 | 0x53127c | 0x53127c | 1 | 1 |
| 23 | 0x531275 | 0x53127a | 1 | 1 |
| 24 | 0x53125b | 0x531260 | 1 | 1 |
| 25 | 0x531281 | 0x531287 | 2 | 2 |
| 26 | 0x531289 | 0x531289 | 1 | 1 |
| 27 | 0x53128f | 0x531299 | 3 | 1 |
| 28 | 0x53129e | 0x5312ae | 5 | 2 |
| 29 | 0x5312b4 | 0x5312ba | 1 | 2 |
| 30 | 0x5312c0 | 0x5312c6 | 1 | 2 |
| 31 | 0x5312cc | 0x5312ed | 1 | 2 |
| 32 | 0x5312ef | 0x5312fb | 1 | 2 |
| 33 | 0x5312fd | 0x531304 | 1 | 2 |
| 34 | 0x531306 | 0x531313 | 1 | 2 |
| 35 | 0x531315 | 0x531315 | 1 | 1 |
| 36 | 0x53131a | 0x531332 | 5 | 2 |
| 37 | 0x531334 | 0x531338 | 1 | 2 |
| 38 | 0x53133a | 0x53133e | 1 | 2 |
| 39 | 0x531340 | 0x531344 | 1 | 2 |
| 40 | 0x531346 | 0x53134a | 1 | 2 |
| 41 | 0x53134c | 0x531350 | 1 | 2 |
| 42 | 0x531352 | 0x531352 | 6 | 1 |
| 43 | 0x531357 | 0x531368 | 2 | 2 |
| 44 | 0x53136a | 0x531376 | 1 | 2 |
| 45 | 0x53137f | 0x531390 | 1 | 2 |
| 46 | 0x531399 | 0x531399 | 1 | 1 |
| 47 | 0x531392 | 0x531397 | 1 | 1 |
| 48 | 0x531378 | 0x53137d | 1 | 1 |
| 49 | 0x53139e | 0x5313a4 | 2 | 2 |
| 50 | 0x5313a6 | 0x5313a6 | 1 | 1 |
| 51 | 0x5313ac | 0x5313b2 | 3 | 1 |
| 52 | 0x5313b7 | 0x5313c5 | 5 | 2 |
| 53 | 0x53141f | 0x531429 | 1 | 2 |
| 54 | 0x53142b | 0x531448 | 1 | 2 |
| 55 | 0x53144a | 0x531456 | 1 | 2 |
| 56 | 0x531458 | 0x53145f | 1 | 2 |
| 57 | 0x531461 | 0x531467 | 1 | 2 |
| 58 | 0x531469 | 0x531469 | 1 | 1 |
| 59 | 0x53146f | 0x53146f | 2 | 1 |
| 60 | 0x5313c7 | 0x5313e4 | 1 | 2 |
| 61 | 0x5313ea | 0x5313f6 | 1 | 2 |
| 62 | 0x5313fc | 0x531403 | 1 | 2 |
| 63 | 0x531405 | 0x53140f | 1 | 2 |
| 64 | 0x531411 | 0x531411 | 1 | 1 |
| 65 | 0x531417 | 0x53141d | 2 | 1 |
| 66 | 0x531475 | 0x531475 | 2 | 2 |
| 67 | 0x531477 | 0x531477 | 1 | 1 |
| 68 | 0x53147d | 0x531491 | 9 | 2 |
| 69 | 0x531497 | 0x53149e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 11 |
| `bVar2` | local | 3 |
| `bVar3` | local | 6 |
| `cVar4` | local | 4 |
| `iStack_8` | local | 3 |
| `iVar5` | local | 3 |
| `iVar6` | local | 7 |
| `iVar7` | local | 2 |
| `iVar8` | local | 4 |
| `iVar9` | local | 1 |
| `in_ECX` | local | 1 |
| `piStack_c` | local | 3 |
| `sVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x747cd0, 8) |
| call_arg | callee: (ram, 0x52ddb0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x52f7b0, 8) |
| call_arg | callee: (ram, 0x52fab0, 8) |
| call_arg | callee: (ram, 0x52f9e0, 8) |
| call_arg | callee: (ram, 0x52fa20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x52fca0, 8) |
| call_arg | callee: (ram, 0x52ddb0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x52f7b0, 8) |
| call_arg | callee: (ram, 0x52fab0, 8) |
| call_arg | callee: (ram, 0x52f9e0, 8) |
| call_arg | callee: (ram, 0x52fa20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x52fca0, 8) |
| call_arg | callee: (ram, 0x52ddb0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x52ddb0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00531140["FUN_00531140"]
    FUN_00541dd7_caller["FUN_00541dd7"]
    FUN_00541dd7_caller --> FUN_00531140
    FUN_00747cd0_callee["FUN_00747cd0"]
    FUN_00531140 -->|"call"| FUN_00747cd0_callee
    FUN_0052ddb0_callee["FUN_0052ddb0"]
    FUN_00531140 -->|"call"| FUN_0052ddb0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00531140 -->|"call"| FUN_0053fb70_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00531140 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00531140 -->|"call"| FUN_0056e210_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00531140 -->|"call"| FUN_0053fb70_callee
    FUN_0052f7b0_callee["FUN_0052f7b0"]
    FUN_00531140 -->|"call"| FUN_0052f7b0_callee
    FUN_0052fab0_callee["FUN_0052fab0"]
    FUN_00531140 -->|"call"| FUN_0052fab0_callee
    FUN_0052f9e0_callee["FUN_0052f9e0"]
    FUN_00531140 -->|"call"| FUN_0052f9e0_callee
    FUN_0052fa20_callee["FUN_0052fa20"]
    FUN_00531140 -->|"call"| FUN_0052fa20_callee
    FUN_0052fca0_callee["FUN_0052fca0"]
    FUN_00531140 -->|"call"| FUN_0052fca0_callee
    FUN_0052ddb0_callee["FUN_0052ddb0"]
    FUN_00531140 -->|"call"| FUN_0052ddb0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00531140 -->|"call"| FUN_0053fb70_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00531140 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00531140 -->|"call"| FUN_0056e210_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00531140 -->|"call"| FUN_0053fb70_callee
    FUN_0052f7b0_callee["FUN_0052f7b0"]
    FUN_00531140 -->|"call"| FUN_0052f7b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00541dd7` | `—` | `0x541dd7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00747cd0` | `—` | `0x747cd0` | `0x531155` | No | No |  |
| `FUN_0052ddb0` | `—` | `0x52ddb0` | `0x531194` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5311bb` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5311cc` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5311da` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x53123c` | No | No |  |
| `FUN_0052f7b0` | `—` | `0x52f7b0` | `0x53125b` | No | No |  |
| `FUN_0052fab0` | `—` | `0x52fab0` | `0x531262` | No | No |  |
| `FUN_0052f9e0` | `—` | `0x52f9e0` | `0x531275` | No | No |  |
| `FUN_0052fa20` | `—` | `0x52fa20` | `0x53127c` | No | No |  |
| `FUN_0052fca0` | `—` | `0x52fca0` | `0x531299` | No | No |  |
| `FUN_0052ddb0` | `—` | `0x52ddb0` | `0x5312a7` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5312ce` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5312e3` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5312f1` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x531359` | No | No |  |
| `FUN_0052f7b0` | `—` | `0x52f7b0` | `0x531378` | No | No |  |
| `FUN_0052fab0` | `—` | `0x52fab0` | `0x53137f` | No | No |  |
| `FUN_0052f9e0` | `—` | `0x52f9e0` | `0x531392` | No | No |  |
| `FUN_0052fa20` | `—` | `0x52fa20` | `0x531399` | No | No |  |
| `FUN_0052fca0` | `—` | `0x52fca0` | `0x5313b2` | No | No |  |
| `FUN_0052ddb0` | `—` | `0x52ddb0` | `0x5313be` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5313d5` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5313ec` | No | No |  |
| `FUN_0052ddb0` | `—` | `0x52ddb0` | `0x531422` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x531439` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x53144c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x541df5` | FUN_00541dd7 | — | UNCONDITIONAL_CALL | Yes | Yes |
