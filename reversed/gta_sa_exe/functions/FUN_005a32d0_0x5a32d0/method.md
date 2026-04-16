# Function: `FUN_005a32d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a32d0` |
| **Signature** | `undefined FUN_005a32d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x5a32d0\n0x5a3301"]
    BB1["Block 1\n0x5a3307\n0x5a330a"]
    BB2["Block 2\n0x5a330c\n0x5a331e"]
    BB3["Block 3\n0x5a3320\n0x5a332a"]
    BB4["Block 4\n0x5a332c\n0x5a3346"]
    BB5["Block 5\n0x5a33e4\n0x5a3409"]
    BB6["Block 6\n0x5a3414\n0x5a3414"]
    BB7["Block 7\n0x5a340b\n0x5a3412"]
    BB8["Block 8\n0x5a3416\n0x5a3422"]
    BB9["Block 9\n0x5a342e\n0x5a343f"]
    BB10["Block 10\n0x5a334c\n0x5a3355"]
    BB11["Block 11\n0x5a33a3\n0x5a33bd"]
    BB12["Block 12\n0x5a3357\n0x5a337b"]
    BB13["Block 13\n0x5a338b\n0x5a338b"]
    BB14["Block 14\n0x5a337d\n0x5a3389"]
    BB15["Block 15\n0x5a338d\n0x5a3399"]
    BB16["Block 16\n0x5a33c0\n0x5a33e2"]
    BB17["Block 17\n0x5a3442\n0x5a3452"]
    BB18["Block 18\n0x5a3454\n0x5a3457"]
    BB19["Block 19\n0x5a345e\n0x5a3560"]
    BB20["Block 20\n0x5a3566\n0x5a3578"]
    BB21["Block 21\n0x5a36ea\n0x5a371f"]
    BB22["Block 22\n0x5a357e\n0x5a36e8"]
    BB23["Block 23\n0x5a3722\n0x5a3748"]
    BB24["Block 24\n0x5a374a\n0x5a3756"]
    BB25["Block 25\n0x5a3761\n0x5a3764"]
    BB26["Block 26\n0x5a3758\n0x5a375f"]
    BB27["Block 27\n0x5a3769\n0x5a378a"]
    BB28["Block 28\n0x5a33a5\n0x5a33bd"]
    BB29["Block 29\n0x5a3790\n0x5a379f"]
    BB30["Block 30\n0x5a37a1\n0x5a37b0"]
    BB31["Block 31\n0x5a33a5\n0x5a33bd"]
    BB32["Block 32\n0x5a37b6\n0x5a37be"]
    BB33["Block 33\n0x5a33a5\n0x5a33bd"]
    BB34["Block 34\n0x5a37c4\n0x5a37cc"]
    BB35["Block 35\n0x5a33a5\n0x5a33bd"]
    BB36["Block 36\n0x5a33a5\n0x5a3843"]
    BB37["Block 37\n0x5a33a0\n0x5a33a0"]
    BB38["Block 38\n0x5a33a3\n0x5a33bd"]
    BB0 -->|"branch false"| BB38
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB38
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB37
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB38
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB37
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB36
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB36
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a32d0 | 0x5a3301 | 0 | 2 |
| 1 | 0x5a3307 | 0x5a330a | 1 | 2 |
| 2 | 0x5a330c | 0x5a331e | 1 | 2 |
| 3 | 0x5a3320 | 0x5a332a | 1 | 2 |
| 4 | 0x5a332c | 0x5a3346 | 3 | 2 |
| 5 | 0x5a33e4 | 0x5a3409 | 1 | 2 |
| 6 | 0x5a3414 | 0x5a3414 | 1 | 1 |
| 7 | 0x5a340b | 0x5a3412 | 1 | 1 |
| 8 | 0x5a3416 | 0x5a3422 | 2 | 2 |
| 9 | 0x5a342e | 0x5a343f | 1 | 1 |
| 10 | 0x5a334c | 0x5a3355 | 1 | 2 |
| 11 | 0x5a33a3 | 0x5a33bd | 1 | 0 |
| 12 | 0x5a3357 | 0x5a337b | 1 | 2 |
| 13 | 0x5a338b | 0x5a338b | 1 | 1 |
| 14 | 0x5a337d | 0x5a3389 | 1 | 1 |
| 15 | 0x5a338d | 0x5a3399 | 2 | 2 |
| 16 | 0x5a33c0 | 0x5a33e2 | 1 | 1 |
| 17 | 0x5a3442 | 0x5a3452 | 2 | 2 |
| 18 | 0x5a3454 | 0x5a3457 | 1 | 1 |
| 19 | 0x5a345e | 0x5a3560 | 2 | 2 |
| 20 | 0x5a3566 | 0x5a3578 | 1 | 2 |
| 21 | 0x5a36ea | 0x5a371f | 2 | 1 |
| 22 | 0x5a357e | 0x5a36e8 | 1 | 1 |
| 23 | 0x5a3722 | 0x5a3748 | 2 | 2 |
| 24 | 0x5a374a | 0x5a3756 | 1 | 2 |
| 25 | 0x5a3761 | 0x5a3764 | 1 | 1 |
| 26 | 0x5a3758 | 0x5a375f | 1 | 1 |
| 27 | 0x5a3769 | 0x5a378a | 3 | 2 |
| 28 | 0x5a33a5 | 0x5a33bd | 1 | 0 |
| 29 | 0x5a3790 | 0x5a379f | 1 | 2 |
| 30 | 0x5a37a1 | 0x5a37b0 | 1 | 2 |
| 31 | 0x5a33a5 | 0x5a33bd | 1 | 0 |
| 32 | 0x5a37b6 | 0x5a37be | 2 | 2 |
| 33 | 0x5a33a5 | 0x5a33bd | 1 | 0 |
| 34 | 0x5a37c4 | 0x5a37cc | 1 | 2 |
| 35 | 0x5a33a5 | 0x5a33bd | 1 | 0 |
| 36 | 0x5a33a5 | 0x5a3843 | 1 | 0 |
| 37 | 0x5a33a0 | 0x5a33a0 | 2 | 1 |
| 38 | 0x5a33a3 | 0x5a33bd | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar14` | local | 1 |
| `cVar8` | local | 1 |
| `fStack_1c` | local | 41 |
| `fStack_60` | local | 37 |
| `fStack_70` | local | 37 |
| `fStack_74` | local | 37 |
| `fStack_78` | local | 37 |
| `fStack_80` | local | 37 |
| `fStack_84` | local | 37 |
| `fStack_88` | local | 37 |
| `fStack_b0` | local | 41 |
| `fStack_b4` | local | 41 |
| `fVar15` | local | 2 |
| `fVar2` | local | 3 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `fVar5` | local | 2 |
| `fVar6` | local | 2 |
| `fVar7` | local | 3 |
| `iVar10` | local | 12 |
| `iVar11` | local | 3 |
| `iVar9` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 40 |
| `param_2` | param | 40 |
| `param_3` | param | 41 |
| `param_4` | param | 40 |
| `param_5` | param | 40 |
| `param_6` | param | 40 |
| `piVar12` | local | 3 |
| `puStack_8` | local | 40 |
| `puVar1` | local | 2 |
| `pvStack_c` | local | 42 |
| `uStack_4` | local | 46 |
| `uStack_64` | local | 41 |
| `uStack_68` | local | 41 |
| `uStack_90` | local | 37 |
| `uStack_94` | local | 37 |
| `uStack_98` | local | 37 |
| `uStack_a0` | local | 37 |
| `uStack_a4` | local | 37 |
| `uStack_a8` | local | 37 |
| `uStack_ac` | local | 41 |
| `uStack_b8` | local | 20 |
| `uStack_bc` | local | 20 |
| `uStack_c0` | local | 20 |
| `uStack_c4` | local | 20 |
| `uStack_c8` | local | 20 |
| `uStack_cc` | local | 20 |
| `uVar13` | local | 1 |
| `uVar16` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8e70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5a1ee0, 8) |
| call_arg | callee: (ram, 0x5a1d70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x441130, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x404090, 8) |
| call_arg | callee: (ram, 0x403e00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x55e710, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (const, 0x63, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005a32d0["FUN_005a32d0"]
    FUN_005a3850_caller["FUN_005a3850"]
    FUN_005a3850_caller --> FUN_005a32d0
    FUN_004a8e70_callee["FUN_004a8e70"]
    FUN_005a32d0 -->|"call"| FUN_004a8e70_callee
    FUN_005a1ee0_callee["FUN_005a1ee0"]
    FUN_005a32d0 -->|"call"| FUN_005a1ee0_callee
    FUN_005a1d70_callee["FUN_005a1d70"]
    FUN_005a32d0 -->|"call"| FUN_005a1d70_callee
    thunk_FUN_0156c740_callee["thunk_FUN_0156c740"]
    FUN_005a32d0 -->|"call"| thunk_FUN_0156c740_callee
    FUN_00404090_callee["FUN_00404090"]
    FUN_005a32d0 -->|"call"| FUN_00404090_callee
    thunk_FUN_0156cfd0_callee["thunk_FUN_0156cfd0"]
    FUN_005a32d0 -->|"call"| thunk_FUN_0156cfd0_callee
    None_callee[""]
    FUN_005a32d0 --->|"indirect"| None_callee
    FUN_0055e710_callee["FUN_0055e710"]
    FUN_005a32d0 -->|"call"| FUN_0055e710_callee
    _rand_callee["_rand"]
    FUN_005a32d0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_005a32d0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_005a32d0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_005a32d0 -->|"call"| _rand_callee
    None_callee[""]
    FUN_005a32d0 -->|"call"| None_callee
    None_callee[""]
    FUN_005a32d0 -->|"call"| None_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_005a32d0 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005a32d0 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_005a32d0 -->|"call"| FUN_0059c730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a3850` | `—` | `0x5a3850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8e70` | `—` | `0x4a8e70` | `0x5a32f6` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x5a3366` | No | No |  |
| `FUN_005a1d70` | `—` | `0x5a1d70` | `0x5a3384` | No | No |  |
| `thunk_FUN_0156c740` | `—` | `0x441130` | `0x5a33cd` | No | Yes | FUN_0156c740 |
| `FUN_00404090` | `—` | `0x404090` | `0x5a33f0` | No | No |  |
| `thunk_FUN_0156cfd0` | `—` | `0x403e00` | `0x5a340d` | No | Yes | FUN_0156cfd0 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a3436` | Yes | No |  |
| `FUN_0055e710` | `—` | `0x55e710` | `0x5a344b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5a3476` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5a34ab` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5a34e0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5a3515` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5a3590` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5a35bf` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x5a35c5` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5a35d1` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x5a35e8` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5a35f4` | No | No |  |
| `FUN_0054f4c0` | `—` | `0x54f4c0` | `0x5a36bc` | No | No |  |
| `FUN_0054f610` | `—` | `0x54f610` | `0x5a36c9` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5a36e3` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x5a370b` | No | No |  |
| `FUN_00439a80` | `—` | `0x439a80` | `0x5a371a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a3735` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a373d` | Yes | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x5a375a` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x5a3764` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x5a376c` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x5a3775` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x5a3781` | No | No |  |
| `thunk_FUN_01565110` | `—` | `0x46a2d0` | `0x5a37cf` | No | Yes | FUN_01565110 |
| `FUN_0059c050` | `—` | `0x59c050` | `0x5a37dc` | No | No |  |
| `FUN_005a2e60` | `—` | `0x5a2e60` | `0x5a37fe` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x5a3828` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x5a3830` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5a3843` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a3bd1` | FUN_005a3850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3dcb` | FUN_005a3850 | — | UNCONDITIONAL_CALL | Yes | Yes |
