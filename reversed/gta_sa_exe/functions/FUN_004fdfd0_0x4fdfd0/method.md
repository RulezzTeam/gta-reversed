# Function: `FUN_004fdfd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fdfd0` |
| **Signature** | `undefined FUN_004fdfd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x4fdfd0\n0x4fe008"]
    BB1["Block 1\n0x4fe00e\n0x4fe015"]
    BB2["Block 2\n0x4fe017\n0x4fe02a"]
    BB3["Block 3\n0x4fe02c\n0x4fe04c"]
    BB4["Block 4\n0x4fe04e\n0x4fe05c"]
    BB5["Block 5\n0x4fe05e\n0x4fe062"]
    BB6["Block 6\n0x4fe064\n0x4fe07b"]
    BB7["Block 7\n0x4fe07d\n0x4fe096"]
    BB8["Block 8\n0x4fe0be\n0x4fe0d1"]
    BB9["Block 9\n0x4fe09d\n0x4fe0bb"]
    BB10["Block 10\n0x4fe0d3\n0x4fe0ee"]
    BB11["Block 11\n0x4fe0f0\n0x4fe0f2"]
    BB12["Block 12\n0x4fe0f4\n0x4fe0f4"]
    BB13["Block 13\n0x4fe0f6\n0x4fe103"]
    BB14["Block 14\n0x4fe10a\n0x4fe131"]
    BB15["Block 15\n0x4fe133\n0x4fe133"]
    BB16["Block 16\n0x4fe135\n0x4fe153"]
    BB17["Block 17\n0x4fe16e\n0x4fe170"]
    BB18["Block 18\n0x4fe155\n0x4fe162"]
    BB19["Block 19\n0x4fe164\n0x4fe16c"]
    BB20["Block 20\n0x4fe176\n0x4fe178"]
    BB21["Block 21\n0x4fe18a\n0x4fe190"]
    BB22["Block 22\n0x4fe17a\n0x4fe188"]
    BB23["Block 23\n0x4fe196\n0x4fe1a9"]
    BB24["Block 24\n0x4fe1c6\n0x4fe1c6"]
    BB25["Block 25\n0x4fe1ab\n0x4fe1ba"]
    BB26["Block 26\n0x4fe1bc\n0x4fe1c4"]
    BB27["Block 27\n0x4fe1ce\n0x4fe229"]
    BB28["Block 28\n0x4fe22b\n0x4fe235"]
    BB29["Block 29\n0x4fe239\n0x4fe287"]
    BB30["Block 30\n0x4fe289\n0x4fe28d"]
    BB31["Block 31\n0x4fe293\n0x4fe2a8"]
    BB32["Block 32\n0x4fe2c3\n0x4fe2d4"]
    BB33["Block 33\n0x4fe2aa\n0x4fe2bb"]
    BB34["Block 34\n0x4fe2dc\n0x4fe2dc"]
    BB35["Block 35\n0x4fe2de\n0x4fe2f2"]
    BB36["Block 36\n0x4fe2f4\n0x4fe2f4"]
    BB37["Block 37\n0x4fe2f9\n0x4fe301"]
    BB38["Block 38\n0x4fe308\n0x4fe308"]
    BB39["Block 39\n0x4fe303\n0x4fe306"]
    BB40["Block 40\n0x4fe30b\n0x4fe342"]
    BB41["Block 41\n0x4fe39c\n0x4fe3a8"]
    BB42["Block 42\n0x4fe344\n0x4fe353"]
    BB43["Block 43\n0x4fe35f\n0x4fe39a"]
    BB44["Block 44\n0x4fe3ab\n0x4fe3b1"]
    BB45["Block 45\n0x4fe355\n0x4fe35d"]
    BB46["Block 46\n0x4fe3b5\n0x4fe3ee"]
    BB47["Block 47\n0x4fe3f3\n0x4fe416"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB47
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fdfd0 | 0x4fe008 | 0 | 2 |
| 1 | 0x4fe00e | 0x4fe015 | 1 | 2 |
| 2 | 0x4fe017 | 0x4fe02a | 1 | 2 |
| 3 | 0x4fe02c | 0x4fe04c | 2 | 2 |
| 4 | 0x4fe04e | 0x4fe05c | 1 | 2 |
| 5 | 0x4fe05e | 0x4fe062 | 1 | 2 |
| 6 | 0x4fe064 | 0x4fe07b | 1 | 2 |
| 7 | 0x4fe07d | 0x4fe096 | 3 | 1 |
| 8 | 0x4fe0be | 0x4fe0d1 | 1 | 2 |
| 9 | 0x4fe09d | 0x4fe0bb | 5 | 0 |
| 10 | 0x4fe0d3 | 0x4fe0ee | 1 | 2 |
| 11 | 0x4fe0f0 | 0x4fe0f2 | 1 | 2 |
| 12 | 0x4fe0f4 | 0x4fe0f4 | 1 | 1 |
| 13 | 0x4fe0f6 | 0x4fe103 | 2 | 2 |
| 14 | 0x4fe10a | 0x4fe131 | 2 | 2 |
| 15 | 0x4fe133 | 0x4fe133 | 1 | 1 |
| 16 | 0x4fe135 | 0x4fe153 | 2 | 2 |
| 17 | 0x4fe16e | 0x4fe170 | 1 | 1 |
| 18 | 0x4fe155 | 0x4fe162 | 1 | 2 |
| 19 | 0x4fe164 | 0x4fe16c | 1 | 1 |
| 20 | 0x4fe176 | 0x4fe178 | 3 | 2 |
| 21 | 0x4fe18a | 0x4fe190 | 1 | 1 |
| 22 | 0x4fe17a | 0x4fe188 | 1 | 1 |
| 23 | 0x4fe196 | 0x4fe1a9 | 2 | 2 |
| 24 | 0x4fe1c6 | 0x4fe1c6 | 1 | 1 |
| 25 | 0x4fe1ab | 0x4fe1ba | 1 | 2 |
| 26 | 0x4fe1bc | 0x4fe1c4 | 1 | 1 |
| 27 | 0x4fe1ce | 0x4fe229 | 3 | 2 |
| 28 | 0x4fe22b | 0x4fe235 | 1 | 1 |
| 29 | 0x4fe239 | 0x4fe287 | 2 | 2 |
| 30 | 0x4fe289 | 0x4fe28d | 1 | 1 |
| 31 | 0x4fe293 | 0x4fe2a8 | 2 | 2 |
| 32 | 0x4fe2c3 | 0x4fe2d4 | 1 | 2 |
| 33 | 0x4fe2aa | 0x4fe2bb | 1 | 2 |
| 34 | 0x4fe2dc | 0x4fe2dc | 2 | 1 |
| 35 | 0x4fe2de | 0x4fe2f2 | 3 | 2 |
| 36 | 0x4fe2f4 | 0x4fe2f4 | 1 | 1 |
| 37 | 0x4fe2f9 | 0x4fe301 | 2 | 2 |
| 38 | 0x4fe308 | 0x4fe308 | 1 | 1 |
| 39 | 0x4fe303 | 0x4fe306 | 1 | 1 |
| 40 | 0x4fe30b | 0x4fe342 | 2 | 2 |
| 41 | 0x4fe39c | 0x4fe3a8 | 1 | 1 |
| 42 | 0x4fe344 | 0x4fe353 | 1 | 2 |
| 43 | 0x4fe35f | 0x4fe39a | 1 | 1 |
| 44 | 0x4fe3ab | 0x4fe3b1 | 2 | 1 |
| 45 | 0x4fe355 | 0x4fe35d | 1 | 1 |
| 46 | 0x4fe3b5 | 0x4fe3ee | 2 | 1 |
| 47 | 0x4fe3f3 | 0x4fe416 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar13` | local | 1 |
| `cVar6` | local | 2 |
| `fStack_60` | local | 9 |
| `fVar1` | local | 5 |
| `fVar14` | local | 2 |
| `fVar15` | local | 5 |
| `fVar16` | local | 1 |
| `fVar2` | local | 3 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar12` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 8 |
| `pfVar10` | local | 3 |
| `pfVar11` | local | 4 |
| `puStack_8` | local | 23 |
| `pvStack_c` | local | 23 |
| `sVar7` | local | 6 |
| `sVar9` | local | 1 |
| `uStack_4` | local | 23 |
| `uVar5` | local | 1 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4f55c0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x4d9d90, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004fdfd0["FUN_004fdfd0"]
    FUN_00501c5a_caller["FUN_00501c5a"]
    FUN_00501c5a_caller --> FUN_004fdfd0
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_004fdfd0 -->|"call"| FUN_004f4d10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004fdfd0 -->|"call"| FUN_004d88c0_callee
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_004fdfd0 -->|"call"| FUN_004f4d10_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_004fdfd0 -->|"call"| FUN_0059acd0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004fdfd0 -->|"call"| FUN_004d88c0_callee
    FUN_004f55c0_callee["FUN_004f55c0"]
    FUN_004fdfd0 -->|"call"| FUN_004f55c0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004fdfd0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004fdfd0 -->|"call"| FUN_00821b40_callee
    FUN_004d9d90_callee["FUN_004d9d90"]
    FUN_004fdfd0 -->|"call"| FUN_004d9d90_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fdfd0 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fdfd0 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fdfd0 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fdfd0 -->|"call"| FUN_004d9e50_callee
    FUN_004f93c0_callee["FUN_004f93c0"]
    FUN_004fdfd0 -->|"call"| FUN_004f93c0_callee
    FUN_004f93c0_callee["FUN_004f93c0"]
    FUN_004fdfd0 -->|"call"| FUN_004f93c0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_004fdfd0 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501c5a` | `—` | `0x501c5a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x4fe018` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4fe045` | No | No |  |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x4fe087` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4fe0a5` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4fe0ca` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4fe0f9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4fe116` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4fe129` | No | No |  |
| `FUN_004d9d90` | `—` | `0x4d9d90` | `0x4fe1da` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fe23e` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fe378` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fe388` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fe39d` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4fe3cf` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4fe3ee` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4fe3ff` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501d46` | FUN_00501c5a | — | UNCONDITIONAL_CALL | Yes | Yes |
