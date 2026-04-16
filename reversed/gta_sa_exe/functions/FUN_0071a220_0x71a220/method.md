# Function: `FUN_0071a220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71a220` |
| **Signature** | `undefined FUN_0071a220(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 72 | **Edges:** 107

```mermaid
flowchart TD
    BB0["Block 0\n0x71a220\n0x71a25b"]
    BB1["Block 1\n0x71a25d\n0x71a264"]
    BB2["Block 2\n0x71a273\n0x71a273"]
    BB3["Block 3\n0x71a266\n0x71a271"]
    BB4["Block 4\n0x71a27b\n0x71a289"]
    BB5["Block 5\n0x71a28f\n0x71a293"]
    BB6["Block 6\n0x71a293\n0x71a293"]
    BB7["Block 7\n0x71a299\n0x71a2b5"]
    BB8["Block 8\n0x71a2b7\n0x71a2cc"]
    BB9["Block 9\n0x71a2ce\n0x71a2d6"]
    BB10["Block 10\n0x71a2d8\n0x71a2df"]
    BB11["Block 11\n0x71a2e1\n0x71a2ee"]
    BB12["Block 12\n0x71a2fe\n0x71a318"]
    BB13["Block 13\n0x71a31a\n0x71a31c"]
    BB14["Block 14\n0x71a31e\n0x71a320"]
    BB15["Block 15\n0x71a326\n0x71a336"]
    BB16["Block 16\n0x71a338\n0x71a338"]
    BB17["Block 17\n0x71a33b\n0x71a340"]
    BB18["Block 18\n0x71a342\n0x71a342"]
    BB19["Block 19\n0x71a344\n0x71a34b"]
    BB20["Block 20\n0x71a36e\n0x71a370"]
    BB21["Block 21\n0x71a34d\n0x71a34f"]
    BB22["Block 22\n0x71a351\n0x71a36c"]
    BB23["Block 23\n0x71a372\n0x71a379"]
    BB24["Block 24\n0x71a388\n0x71a39c"]
    BB25["Block 25\n0x71a37b\n0x71a386"]
    BB26["Block 26\n0x71a39e\n0x71a3a2"]
    BB27["Block 27\n0x71a3a8\n0x71a3af"]
    BB28["Block 28\n0x71a3b3\n0x71a3c5"]
    BB29["Block 29\n0x71a3c7\n0x71a3e3"]
    BB30["Block 30\n0x71a3e6\n0x71a3ec"]
    BB31["Block 31\n0x71a3f2\n0x71a414"]
    BB32["Block 32\n0x71a416\n0x71a41f"]
    BB33["Block 33\n0x71a421\n0x71a42a"]
    BB34["Block 34\n0x71a42c\n0x71a436"]
    BB35["Block 35\n0x71a438\n0x71a438"]
    BB36["Block 36\n0x71a43b\n0x71a447"]
    BB37["Block 37\n0x71a447\n0x71a447"]
    BB38["Block 38\n0x71a450\n0x71a456"]
    BB39["Block 39\n0x71a458\n0x71a45c"]
    BB40["Block 40\n0x71a45c\n0x71a45c"]
    BB41["Block 41\n0x71a460\n0x71a469"]
    BB42["Block 42\n0x71a46b\n0x71a478"]
    BB43["Block 43\n0x71a47d\n0x71a4aa"]
    BB44["Block 44\n0x71a4ac\n0x71a4b3"]
    BB45["Block 45\n0x71a4c2\n0x71a4c2"]
    BB46["Block 46\n0x71a4b5\n0x71a4c0"]
    BB47["Block 47\n0x71a4ca\n0x71a4de"]
    BB48["Block 48\n0x71a4e3\n0x71a4ef"]
    BB49["Block 49\n0x71a4ef\n0x71a4ef"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB48
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB43
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB37
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB40
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB48 -->|"fallthrough"| BB49
    MORE["... 22 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71a220 | 0x71a25b | 0 | 2 |
| 1 | 0x71a25d | 0x71a264 | 1 | 2 |
| 2 | 0x71a273 | 0x71a273 | 2 | 1 |
| 3 | 0x71a266 | 0x71a271 | 1 | 1 |
| 4 | 0x71a27b | 0x71a289 | 2 | 2 |
| 5 | 0x71a28f | 0x71a293 | 1 | 1 |
| 6 | 0x71a293 | 0x71a293 | 2 | 2 |
| 7 | 0x71a299 | 0x71a2b5 | 1 | 2 |
| 8 | 0x71a2b7 | 0x71a2cc | 1 | 1 |
| 9 | 0x71a2ce | 0x71a2d6 | 2 | 2 |
| 10 | 0x71a2d8 | 0x71a2df | 1 | 2 |
| 11 | 0x71a2e1 | 0x71a2ee | 1 | 1 |
| 12 | 0x71a2fe | 0x71a318 | 3 | 2 |
| 13 | 0x71a31a | 0x71a31c | 1 | 2 |
| 14 | 0x71a31e | 0x71a320 | 2 | 2 |
| 15 | 0x71a326 | 0x71a336 | 2 | 2 |
| 16 | 0x71a338 | 0x71a338 | 1 | 1 |
| 17 | 0x71a33b | 0x71a340 | 2 | 2 |
| 18 | 0x71a342 | 0x71a342 | 1 | 1 |
| 19 | 0x71a344 | 0x71a34b | 2 | 2 |
| 20 | 0x71a36e | 0x71a370 | 1 | 2 |
| 21 | 0x71a34d | 0x71a34f | 1 | 2 |
| 22 | 0x71a351 | 0x71a36c | 1 | 1 |
| 23 | 0x71a372 | 0x71a379 | 2 | 2 |
| 24 | 0x71a388 | 0x71a39c | 1 | 1 |
| 25 | 0x71a37b | 0x71a386 | 1 | 1 |
| 26 | 0x71a39e | 0x71a3a2 | 2 | 1 |
| 27 | 0x71a3a8 | 0x71a3af | 2 | 1 |
| 28 | 0x71a3b3 | 0x71a3c5 | 2 | 2 |
| 29 | 0x71a3c7 | 0x71a3e3 | 1 | 1 |
| 30 | 0x71a3e6 | 0x71a3ec | 2 | 2 |
| 31 | 0x71a3f2 | 0x71a414 | 1 | 2 |
| 32 | 0x71a416 | 0x71a41f | 1 | 1 |
| 33 | 0x71a421 | 0x71a42a | 2 | 2 |
| 34 | 0x71a42c | 0x71a436 | 2 | 2 |
| 35 | 0x71a438 | 0x71a438 | 1 | 1 |
| 36 | 0x71a43b | 0x71a447 | 2 | 1 |
| 37 | 0x71a447 | 0x71a447 | 2 | 2 |
| 38 | 0x71a450 | 0x71a456 | 1 | 1 |
| 39 | 0x71a458 | 0x71a45c | 1 | 1 |
| 40 | 0x71a45c | 0x71a45c | 2 | 2 |
| 41 | 0x71a460 | 0x71a469 | 1 | 1 |
| 42 | 0x71a46b | 0x71a478 | 1 | 1 |
| 43 | 0x71a47d | 0x71a4aa | 2 | 2 |
| 44 | 0x71a4ac | 0x71a4b3 | 1 | 2 |
| 45 | 0x71a4c2 | 0x71a4c2 | 2 | 1 |
| 46 | 0x71a4b5 | 0x71a4c0 | 1 | 1 |
| 47 | 0x71a4ca | 0x71a4de | 2 | 1 |
| 48 | 0x71a4e3 | 0x71a4ef | 1 | 1 |
| 49 | 0x71a4ef | 0x71a4ef | 2 | 2 |
| 50 | 0x71a4f1 | 0x71a4f3 | 1 | 2 |
| 51 | 0x71a4f5 | 0x71a4f7 | 1 | 2 |
| 52 | 0x71a4f9 | 0x71a4ff | 1 | 1 |
| 53 | 0x71a501 | 0x71a505 | 3 | 2 |
| 54 | 0x71a56f | 0x71a571 | 1 | 2 |
| 55 | 0x71a573 | 0x71a573 | 1 | 1 |
| 56 | 0x71a577 | 0x71a579 | 2 | 2 |
| 57 | 0x71a57b | 0x71a58a | 1 | 1 |
| 58 | 0x71a58e | 0x71a596 | 2 | 1 |
| 59 | 0x71a507 | 0x71a509 | 1 | 2 |
| 60 | 0x71a52e | 0x71a538 | 1 | 1 |
| 61 | 0x71a50b | 0x71a512 | 1 | 2 |
| 62 | 0x71a53f | 0x71a53f | 2 | 1 |
| 63 | 0x71a514 | 0x71a51f | 1 | 1 |
| 64 | 0x71a543 | 0x71a555 | 2 | 2 |
| 65 | 0x71a557 | 0x71a56d | 1 | 1 |
| 66 | 0x71a598 | 0x71a59f | 4 | 2 |
| 67 | 0x71a5a1 | 0x71a5a1 | 1 | 1 |
| 68 | 0x71a5a8 | 0x71a5ab | 2 | 1 |
| 69 | 0x71a5b2 | 0x71a5be | 2 | 2 |
| 70 | 0x71a5c0 | 0x71a5ca | 1 | 1 |
| 71 | 0x71a5cd | 0x71a5d8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_100` | local | 21 |
| `acVar8` | local | 3 |
| `bVar2` | local | 5 |
| `cStack_129` | local | 19 |
| `cVar1` | local | 13 |
| `extraout_ST0` | local | 1 |
| `extraout_ST0_00` | local | 1 |
| `extraout_ST0_01` | local | 1 |
| `extraout_var` | local | 1 |
| `extraout_var_00` | local | 1 |
| `fStack_10c` | local | 21 |
| `fStack_110` | local | 18 |
| `fStack_114` | local | 20 |
| `fStack_11c` | local | 22 |
| `fStack_124` | local | 25 |
| `fStack_128` | local | 25 |
| `fVar11` | local | 3 |
| `fVar5` | local | 9 |
| `iStack_118` | local | 20 |
| `iStack_120` | local | 21 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 6 |
| `pcVar10` | local | 7 |
| `pcVar4` | local | 23 |
| `pcVar9` | local | 19 |
| `uStack_108` | local | 19 |
| `uVar3` | local | 1 |
| `uVar6` | local | 7 |
| `uVar7` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | char |
| parameter | param_4 | char * |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71a0e0, 8) |
| call_arg | callee: (ram, 0x718f00, 8) |
| call_arg | callee: (ram, 0x719750, 8) |
| call_arg | callee: (ram, 0x719b40, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x10000258, 4) |
| global_write | addr: (unique, 0x10000258, 4) |
| call_arg | callee: (ram, 0x719b40, 8) |
| call_arg | callee: (ram, 0x719750, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0071a220["FUN_0071a220"]
    FUN_0071a820_caller["FUN_0071a820"]
    FUN_0071a820_caller --> FUN_0071a220
    FUN_0071a700_caller["FUN_0071a700"]
    FUN_0071a700_caller --> FUN_0071a220
    FUN_0071a5e0_caller["FUN_0071a5e0"]
    FUN_0071a5e0_caller --> FUN_0071a220
    FUN_0071a620_caller["FUN_0071a620"]
    FUN_0071a620_caller --> FUN_0071a220
    thunk_FUN_004016b9_callee["thunk_FUN_004016b9"]
    FUN_0071a220 -->|"call"| thunk_FUN_004016b9_callee
    FUN_00718f00_callee["FUN_00718f00"]
    FUN_0071a220 -->|"call"| FUN_00718f00_callee
    FUN_00719750_callee["FUN_00719750"]
    FUN_0071a220 -->|"call"| FUN_00719750_callee
    FUN_00719b40_callee["FUN_00719b40"]
    FUN_0071a220 -->|"call"| FUN_00719b40_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_0071a220 -->|"call"| FUN_00821bb5_callee
    FUN_00719b40_callee["FUN_00719b40"]
    FUN_0071a220 -->|"call"| FUN_00719b40_callee
    FUN_00719750_callee["FUN_00719750"]
    FUN_0071a220 -->|"call"| FUN_00719750_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0071a220 -->|"call"| FUN_00719430_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071a820` | `—` | `0x71a820` |
| `FUN_0071a700` | `—` | `0x71a700` |
| `FUN_0071a5e0` | `—` | `0x71a5e0` |
| `FUN_0071a620` | `—` | `0x71a620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_004016b9` | `—` | `0x71a0e0` | `0x71a2a5` | No | Yes | FUN_004016b9 |
| `FUN_00718f00` | `—` | `0x718f00` | `0x71a2c4` | No | No |  |
| `FUN_00719750` | `—` | `0x719750` | `0x71a38a` | No | No |  |
| `FUN_00719b40` | `—` | `0x719b40` | `0x71a3d8` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x71a400` | No | No |  |
| `FUN_00719b40` | `—` | `0x719b40` | `0x71a565` | No | No |  |
| `FUN_00719750` | `—` | `0x719750` | `0x71a57d` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x71a5c5` | No | No |  |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0xb71670` |  | utf-8 | 51 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71a5f1` | FUN_0071a5e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a802` | FUN_0071a700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a631` | FUN_0071a620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a834` | FUN_0071a820 | — | UNCONDITIONAL_CALL | Yes | Yes |
