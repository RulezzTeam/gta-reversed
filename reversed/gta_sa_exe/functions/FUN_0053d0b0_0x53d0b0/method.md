# Function: `FUN_0053d0b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d0b0` |
| **Signature** | `undefined FUN_0053d0b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 73 | **Edges:** 107

```mermaid
flowchart TD
    BB0["Block 0\n0x53d0b0\n0x53d0c6"]
    BB1["Block 1\n0x53d0c8\n0x53d140"]
    BB2["Block 2\n0x53d143\n0x53d149"]
    BB3["Block 3\n0x53d14b\n0x53d14b"]
    BB4["Block 4\n0x53d14e\n0x53d15e"]
    BB5["Block 5\n0x53d160\n0x53d160"]
    BB6["Block 6\n0x53d166\n0x53d170"]
    BB7["Block 7\n0x53d172\n0x53d172"]
    BB8["Block 8\n0x53d175\n0x53d17f"]
    BB9["Block 9\n0x53d181\n0x53d181"]
    BB10["Block 10\n0x53d187\n0x53d199"]
    BB11["Block 11\n0x53d19b\n0x53d19b"]
    BB12["Block 12\n0x53d19e\n0x53d1a8"]
    BB13["Block 13\n0x53d1aa\n0x53d1aa"]
    BB14["Block 14\n0x53d1b0\n0x53d1c2"]
    BB15["Block 15\n0x53d1c4\n0x53d1c4"]
    BB16["Block 16\n0x53d1c7\n0x53d1d1"]
    BB17["Block 17\n0x53d1d3\n0x53d1d3"]
    BB18["Block 18\n0x53d1d9\n0x53d1f2"]
    BB19["Block 19\n0x53d1f4\n0x53d206"]
    BB20["Block 20\n0x53d207\n0x53d20c"]
    BB21["Block 21\n0x53d216\n0x53d227"]
    BB22["Block 22\n0x53d229\n0x53d229"]
    BB23["Block 23\n0x53d230\n0x53d239"]
    BB24["Block 24\n0x53d23b\n0x53d23b"]
    BB25["Block 25\n0x53d241\n0x53d27d"]
    BB26["Block 26\n0x53d283\n0x53d28b"]
    BB27["Block 27\n0x53d290\n0x53d299"]
    BB28["Block 28\n0x53d29b\n0x53d2b1"]
    BB29["Block 29\n0x53d2b3\n0x53d2ba"]
    BB30["Block 30\n0x53d2c0\n0x53d2c6"]
    BB31["Block 31\n0x53d3d8\n0x53d3d8"]
    BB32["Block 32\n0x53d2cc\n0x53d2e3"]
    BB33["Block 33\n0x53d2e5\n0x53d2e5"]
    BB34["Block 34\n0x53d2eb\n0x53d2fe"]
    BB35["Block 35\n0x53d300\n0x53d300"]
    BB36["Block 36\n0x53d306\n0x53d318"]
    BB37["Block 37\n0x53d31a\n0x53d31a"]
    BB38["Block 38\n0x53d320\n0x53d332"]
    BB39["Block 39\n0x53d334\n0x53d334"]
    BB40["Block 40\n0x53d33a\n0x53d34c"]
    BB41["Block 41\n0x53d34e\n0x53d34e"]
    BB42["Block 42\n0x53d354\n0x53d366"]
    BB43["Block 43\n0x53d368\n0x53d368"]
    BB44["Block 44\n0x53d36e\n0x53d380"]
    BB45["Block 45\n0x53d382\n0x53d382"]
    BB46["Block 46\n0x53d388\n0x53d39b"]
    BB47["Block 47\n0x53d39d\n0x53d39d"]
    BB48["Block 48\n0x53d3a3\n0x53d3b5"]
    BB49["Block 49\n0x53d3b7\n0x53d3b7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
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
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 23 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53d0b0 | 0x53d0c6 | 0 | 2 |
| 1 | 0x53d0c8 | 0x53d140 | 1 | 1 |
| 2 | 0x53d143 | 0x53d149 | 2 | 2 |
| 3 | 0x53d14b | 0x53d14b | 1 | 1 |
| 4 | 0x53d14e | 0x53d15e | 2 | 2 |
| 5 | 0x53d160 | 0x53d160 | 1 | 1 |
| 6 | 0x53d166 | 0x53d170 | 2 | 2 |
| 7 | 0x53d172 | 0x53d172 | 1 | 1 |
| 8 | 0x53d175 | 0x53d17f | 2 | 2 |
| 9 | 0x53d181 | 0x53d181 | 1 | 1 |
| 10 | 0x53d187 | 0x53d199 | 2 | 2 |
| 11 | 0x53d19b | 0x53d19b | 1 | 1 |
| 12 | 0x53d19e | 0x53d1a8 | 2 | 2 |
| 13 | 0x53d1aa | 0x53d1aa | 1 | 1 |
| 14 | 0x53d1b0 | 0x53d1c2 | 2 | 2 |
| 15 | 0x53d1c4 | 0x53d1c4 | 1 | 1 |
| 16 | 0x53d1c7 | 0x53d1d1 | 2 | 2 |
| 17 | 0x53d1d3 | 0x53d1d3 | 1 | 1 |
| 18 | 0x53d1d9 | 0x53d1f2 | 2 | 2 |
| 19 | 0x53d1f4 | 0x53d206 | 1 | 0 |
| 20 | 0x53d207 | 0x53d20c | 1 | 2 |
| 21 | 0x53d216 | 0x53d227 | 1 | 2 |
| 22 | 0x53d229 | 0x53d229 | 1 | 1 |
| 23 | 0x53d230 | 0x53d239 | 2 | 2 |
| 24 | 0x53d23b | 0x53d23b | 1 | 1 |
| 25 | 0x53d241 | 0x53d27d | 2 | 1 |
| 26 | 0x53d283 | 0x53d28b | 2 | 1 |
| 27 | 0x53d290 | 0x53d299 | 2 | 2 |
| 28 | 0x53d29b | 0x53d2b1 | 1 | 2 |
| 29 | 0x53d2b3 | 0x53d2ba | 1 | 1 |
| 30 | 0x53d2c0 | 0x53d2c6 | 2 | 2 |
| 31 | 0x53d3d8 | 0x53d3d8 | 1 | 1 |
| 32 | 0x53d2cc | 0x53d2e3 | 1 | 2 |
| 33 | 0x53d2e5 | 0x53d2e5 | 1 | 1 |
| 34 | 0x53d2eb | 0x53d2fe | 2 | 2 |
| 35 | 0x53d300 | 0x53d300 | 1 | 1 |
| 36 | 0x53d306 | 0x53d318 | 2 | 2 |
| 37 | 0x53d31a | 0x53d31a | 1 | 1 |
| 38 | 0x53d320 | 0x53d332 | 2 | 2 |
| 39 | 0x53d334 | 0x53d334 | 1 | 1 |
| 40 | 0x53d33a | 0x53d34c | 2 | 2 |
| 41 | 0x53d34e | 0x53d34e | 1 | 1 |
| 42 | 0x53d354 | 0x53d366 | 2 | 2 |
| 43 | 0x53d368 | 0x53d368 | 1 | 1 |
| 44 | 0x53d36e | 0x53d380 | 2 | 2 |
| 45 | 0x53d382 | 0x53d382 | 1 | 1 |
| 46 | 0x53d388 | 0x53d39b | 2 | 2 |
| 47 | 0x53d39d | 0x53d39d | 1 | 1 |
| 48 | 0x53d3a3 | 0x53d3b5 | 2 | 2 |
| 49 | 0x53d3b7 | 0x53d3b7 | 1 | 1 |
| 50 | 0x53d3bd | 0x53d3ca | 2 | 2 |
| 51 | 0x53d3cc | 0x53d3ce | 1 | 1 |
| 52 | 0x53d3d2 | 0x53d3d6 | 2 | 1 |
| 53 | 0x53d3dc | 0x53d3df | 2 | 2 |
| 54 | 0x53d3e6 | 0x53d3e8 | 1 | 2 |
| 55 | 0x53d3ef | 0x53d3fe | 1 | 2 |
| 56 | 0x53d400 | 0x53d400 | 1 | 1 |
| 57 | 0x53d406 | 0x53d406 | 2 | 1 |
| 58 | 0x53d3ea | 0x53d3ed | 1 | 1 |
| 59 | 0x53d3e1 | 0x53d3e4 | 1 | 1 |
| 60 | 0x53d40a | 0x53d419 | 3 | 2 |
| 61 | 0x53d41b | 0x53d41e | 1 | 2 |
| 62 | 0x53d425 | 0x53d430 | 2 | 2 |
| 63 | 0x53d432 | 0x53d43c | 1 | 2 |
| 64 | 0x53d43e | 0x53d43e | 1 | 1 |
| 65 | 0x53d420 | 0x53d423 | 1 | 1 |
| 66 | 0x53d441 | 0x53d44f | 4 | 2 |
| 67 | 0x53d451 | 0x53d451 | 1 | 1 |
| 68 | 0x53d457 | 0x53d463 | 2 | 2 |
| 69 | 0x53d20e | 0x53d211 | 1 | 1 |
| 70 | 0x53d46a | 0x53d46f | 2 | 2 |
| 71 | 0x53d471 | 0x53d474 | 1 | 1 |
| 72 | 0x53d477 | 0x53d47d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 34 |
| `fVar3` | local | 3 |
| `fVar4` | local | 3 |
| `fVar5` | local | 3 |
| `fVar6` | local | 3 |
| `fVar7` | local | 3 |
| `fVar8` | local | 3 |
| `fVar9` | local | 6 |
| `iVar10` | local | 7 |
| `iVar14` | local | 6 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `pfVar16` | local | 3 |
| `puVar13` | local | 3 |
| `puVar15` | local | 3 |
| `uVar11` | local | 2 |
| `uVar12` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0053d0b0["FUN_0053d0b0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_0053d0b0
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0053d0b0 -->|"call"| FUN_0056e210_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0053d0b0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0053d0b0 -->|"call"| FUN_00821b40_callee
    FUN_00561a40_callee["FUN_00561a40"]
    FUN_0053d0b0 -->|"call"| FUN_00561a40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x53d0ba` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53d13b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53d29d` | No | No |  |
| `FUN_00561a40` | `—` | `0x561a40` | `0x53d3ef` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c09f` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
