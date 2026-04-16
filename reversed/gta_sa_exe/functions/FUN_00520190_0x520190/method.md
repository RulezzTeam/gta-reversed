# Function: `FUN_00520190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x520190` |
| **Signature** | `undefined FUN_00520190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x520190\n0x5201f5"]
    BB1["Block 1\n0x5201fb\n0x520204"]
    BB2["Block 2\n0x52020a\n0x520211"]
    BB3["Block 3\n0x520217\n0x52021f"]
    BB4["Block 4\n0x52034b\n0x52039b"]
    BB5["Block 5\n0x5203b2\n0x5203bd"]
    BB6["Block 6\n0x5203bf\n0x5203c1"]
    BB7["Block 7\n0x52039d\n0x5203a8"]
    BB8["Block 8\n0x5203aa\n0x5203b0"]
    BB9["Block 9\n0x5203c5\n0x5203cd"]
    BB10["Block 10\n0x5203d3\n0x5203e1"]
    BB11["Block 11\n0x5203e3\n0x5203ea"]
    BB12["Block 12\n0x520225\n0x52022f"]
    BB13["Block 13\n0x520231\n0x520247"]
    BB14["Block 14\n0x520249\n0x52024e"]
    BB15["Block 15\n0x520250\n0x520256"]
    BB16["Block 16\n0x520260\n0x520270"]
    BB17["Block 17\n0x520272\n0x520278"]
    BB18["Block 18\n0x52027c\n0x520280"]
    BB19["Block 19\n0x520282\n0x520292"]
    BB20["Block 20\n0x520298\n0x52029d"]
    BB21["Block 21\n0x52029f\n0x5202b8"]
    BB22["Block 22\n0x5202be\n0x5202c6"]
    BB23["Block 23\n0x5202c8\n0x5202c8"]
    BB24["Block 24\n0x5202cb\n0x5202ff"]
    BB25["Block 25\n0x520301\n0x520303"]
    BB26["Block 26\n0x520309\n0x520311"]
    BB27["Block 27\n0x520333\n0x52033c"]
    BB28["Block 28\n0x520342\n0x520346"]
    BB29["Block 29\n0x520313\n0x520321"]
    BB30["Block 30\n0x520327\n0x52032e"]
    BB31["Block 31\n0x5203ef\n0x5203fb"]
    BB32["Block 32\n0x5203fd\n0x520400"]
    BB33["Block 33\n0x520404\n0x520413"]
    BB34["Block 34\n0x520415\n0x52041a"]
    BB35["Block 35\n0x52041e\n0x520428"]
    BB36["Block 36\n0x52042a\n0x520433"]
    BB37["Block 37\n0x520435\n0x520437"]
    BB38["Block 38\n0x52043d\n0x52046c"]
    BB39["Block 39\n0x52046e\n0x520476"]
    BB40["Block 40\n0x520478\n0x52047f"]
    BB41["Block 41\n0x520481\n0x52048a"]
    BB42["Block 42\n0x52048c\n0x520493"]
    BB43["Block 43\n0x520495\n0x52049f"]
    BB44["Block 44\n0x5204a3\n0x5204cb"]
    BB45["Block 45\n0x5204f8\n0x5204f8"]
    BB46["Block 46\n0x5204cd\n0x5204e1"]
    BB47["Block 47\n0x5204e3\n0x5204f6"]
    BB48["Block 48\n0x5204fc\n0x52050b"]
    BB49["Block 49\n0x52051c\n0x520523"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB27
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB31
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB31
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB48
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 13 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x520190 | 0x5201f5 | 0 | 2 |
| 1 | 0x5201fb | 0x520204 | 1 | 2 |
| 2 | 0x52020a | 0x520211 | 1 | 2 |
| 3 | 0x520217 | 0x52021f | 1 | 2 |
| 4 | 0x52034b | 0x52039b | 2 | 2 |
| 5 | 0x5203b2 | 0x5203bd | 1 | 2 |
| 6 | 0x5203bf | 0x5203c1 | 1 | 1 |
| 7 | 0x52039d | 0x5203a8 | 1 | 2 |
| 8 | 0x5203aa | 0x5203b0 | 1 | 1 |
| 9 | 0x5203c5 | 0x5203cd | 4 | 2 |
| 10 | 0x5203d3 | 0x5203e1 | 1 | 2 |
| 11 | 0x5203e3 | 0x5203ea | 1 | 1 |
| 12 | 0x520225 | 0x52022f | 1 | 2 |
| 13 | 0x520231 | 0x520247 | 1 | 2 |
| 14 | 0x520249 | 0x52024e | 1 | 2 |
| 15 | 0x520250 | 0x520256 | 1 | 1 |
| 16 | 0x520260 | 0x520270 | 2 | 2 |
| 17 | 0x520272 | 0x520278 | 1 | 1 |
| 18 | 0x52027c | 0x520280 | 2 | 2 |
| 19 | 0x520282 | 0x520292 | 3 | 1 |
| 20 | 0x520298 | 0x52029d | 2 | 2 |
| 21 | 0x52029f | 0x5202b8 | 1 | 1 |
| 22 | 0x5202be | 0x5202c6 | 2 | 2 |
| 23 | 0x5202c8 | 0x5202c8 | 1 | 1 |
| 24 | 0x5202cb | 0x5202ff | 2 | 2 |
| 25 | 0x520301 | 0x520303 | 1 | 1 |
| 26 | 0x520309 | 0x520311 | 2 | 2 |
| 27 | 0x520333 | 0x52033c | 2 | 2 |
| 28 | 0x520342 | 0x520346 | 1 | 1 |
| 29 | 0x520313 | 0x520321 | 1 | 2 |
| 30 | 0x520327 | 0x52032e | 1 | 1 |
| 31 | 0x5203ef | 0x5203fb | 8 | 2 |
| 32 | 0x5203fd | 0x520400 | 1 | 1 |
| 33 | 0x520404 | 0x520413 | 2 | 2 |
| 34 | 0x520415 | 0x52041a | 1 | 1 |
| 35 | 0x52041e | 0x520428 | 2 | 2 |
| 36 | 0x52042a | 0x520433 | 1 | 2 |
| 37 | 0x520435 | 0x520437 | 1 | 1 |
| 38 | 0x52043d | 0x52046c | 2 | 1 |
| 39 | 0x52046e | 0x520476 | 2 | 2 |
| 40 | 0x520478 | 0x52047f | 1 | 2 |
| 41 | 0x520481 | 0x52048a | 1 | 2 |
| 42 | 0x52048c | 0x520493 | 1 | 2 |
| 43 | 0x520495 | 0x52049f | 1 | 1 |
| 44 | 0x5204a3 | 0x5204cb | 5 | 2 |
| 45 | 0x5204f8 | 0x5204f8 | 1 | 1 |
| 46 | 0x5204cd | 0x5204e1 | 1 | 2 |
| 47 | 0x5204e3 | 0x5204f6 | 1 | 1 |
| 48 | 0x5204fc | 0x52050b | 3 | 2 |
| 49 | 0x52051c | 0x520523 | 1 | 2 |
| 50 | 0x520525 | 0x520540 | 1 | 1 |
| 51 | 0x52054a | 0x52058e | 2 | 2 |
| 52 | 0x520590 | 0x5205b5 | 1 | 2 |
| 53 | 0x5205b7 | 0x5205b9 | 1 | 1 |
| 54 | 0x5205bf | 0x5205c5 | 2 | 1 |
| 55 | 0x5205cb | 0x5205e0 | 2 | 1 |
| 56 | 0x52050d | 0x520517 | 1 | 1 |
| 57 | 0x5205e6 | 0x5205f7 | 2 | 2 |
| 58 | 0x5205f9 | 0x5205f9 | 1 | 1 |
| 59 | 0x520603 | 0x52065a | 2 | 2 |
| 60 | 0x52065c | 0x52066d | 1 | 2 |
| 61 | 0x52066f | 0x520681 | 1 | 1 |
| 62 | 0x520684 | 0x52068c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `cVar7` | local | 1 |
| `fStack_10` | local | 13 |
| `fStack_14` | local | 12 |
| `fStack_18` | local | 12 |
| `fStack_1c` | local | 12 |
| `fStack_20` | local | 11 |
| `fStack_4` | local | 13 |
| `fStack_8` | local | 13 |
| `fStack_c` | local | 13 |
| `fVar2` | local | 9 |
| `fVar6` | local | 14 |
| `iVar4` | local | 1 |
| `iVar8` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 6 |
| `pfVar5` | local | 1 |
| `pfVar9` | local | 7 |
| `psVar1` | local | 1 |
| `uVar10` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x51a5d0, 8) |
| call_arg | callee: (ram, 0x7ee1d0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ee1d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00520190["FUN_00520190"]
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_00520190
    FUN_00520690_caller["FUN_00520690"]
    FUN_00520690_caller --> FUN_00520190
    FUN_00520e65_caller["FUN_00520e65"]
    FUN_00520e65_caller --> FUN_00520190
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_00520190
    FUN_00535300_callee["FUN_00535300"]
    FUN_00520190 -->|"call"| FUN_00535300_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00520190 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00520190 -->|"call"| FUN_0054f1b0_callee
    FUN_0051a5d0_callee["FUN_0051a5d0"]
    FUN_00520190 -->|"call"| FUN_0051a5d0_callee
    FUN_007ee1d0_callee["FUN_007ee1d0"]
    FUN_00520190 -->|"call"| FUN_007ee1d0_callee
    FUN_007ee1d0_callee["FUN_007ee1d0"]
    FUN_00520190 -->|"call"| FUN_007ee1d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_00520690` | `—` | `0x520690` |
| `FUN_00520e65` | `—` | `0x520e65` |
| `FUN_00521500` | `—` | `0x521500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x520233` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5202a1` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5202ad` | No | No |  |
| `FUN_0051a5d0` | `—` | `0x51a5d0` | `0x5204c4` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x5204ee` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x52067c` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b6fe88` | `0xb6fe88` | .data | 22 |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5208a7` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520d9e` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52102d` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5244c9` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522a72` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525d98` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
