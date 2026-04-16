# Function: `FUN_00554650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x554650` |
| **Signature** | `undefined FUN_00554650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x554650\n0x554677"]
    BB1["Block 1\n0x554679\n0x55467b"]
    BB2["Block 2\n0x55467d\n0x554684"]
    BB3["Block 3\n0x554685\n0x554692"]
    BB4["Block 4\n0x554709\n0x554710"]
    BB5["Block 5\n0x554712\n0x55471b"]
    BB6["Block 6\n0x554721\n0x55472a"]
    BB7["Block 7\n0x554730\n0x55473c"]
    BB8["Block 8\n0x554835\n0x55483e"]
    BB9["Block 9\n0x554835\n0x55483e"]
    BB10["Block 10\n0x554694\n0x5546b2"]
    BB11["Block 11\n0x5546f0\n0x5546f3"]
    BB12["Block 12\n0x5546f5\n0x554701"]
    BB13["Block 13\n0x554703\n0x554707"]
    BB14["Block 14\n0x5546b4\n0x5546b7"]
    BB15["Block 15\n0x5546b9\n0x5546c5"]
    BB16["Block 16\n0x5546df\n0x5546ef"]
    BB17["Block 17\n0x5546c7\n0x5546c7"]
    BB18["Block 18\n0x5546cc\n0x5546d1"]
    BB19["Block 19\n0x554742\n0x554747"]
    BB20["Block 20\n0x55474e\n0x55474e"]
    BB21["Block 21\n0x554749\n0x55474c"]
    BB22["Block 22\n0x5546d3\n0x5546d8"]
    BB23["Block 23\n0x55473d\n0x554740"]
    BB24["Block 24\n0x5546da\n0x5546dd"]
    BB25["Block 25\n0x554751\n0x5547ae"]
    BB26["Block 26\n0x5547b0\n0x5547b2"]
    BB27["Block 27\n0x5547b4\n0x5547b4"]
    BB28["Block 28\n0x5547b7\n0x5547bb"]
    BB29["Block 29\n0x5547df\n0x5547df"]
    BB30["Block 30\n0x5547bd\n0x5547dd"]
    BB31["Block 31\n0x5547e3\n0x5547e8"]
    BB32["Block 32\n0x5547ea\n0x5547ee"]
    BB33["Block 33\n0x5547f1\n0x5547fd"]
    BB34["Block 34\n0x5547fe\n0x554815"]
    BB35["Block 35\n0x554837\n0x55483e"]
    BB36["Block 36\n0x554817\n0x55481a"]
    BB37["Block 37\n0x554837\n0x55483e"]
    BB38["Block 38\n0x55481c\n0x55481e"]
    BB39["Block 39\n0x554820\n0x554824"]
    BB40["Block 40\n0x554826\n0x554826"]
    BB41["Block 41\n0x554829\n0x55483e"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB34
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x554650 | 0x554677 | 0 | 2 |
| 1 | 0x554679 | 0x55467b | 1 | 2 |
| 2 | 0x55467d | 0x554684 | 1 | 0 |
| 3 | 0x554685 | 0x554692 | 2 | 2 |
| 4 | 0x554709 | 0x554710 | 1 | 2 |
| 5 | 0x554712 | 0x55471b | 1 | 2 |
| 6 | 0x554721 | 0x55472a | 1 | 2 |
| 7 | 0x554730 | 0x55473c | 1 | 0 |
| 8 | 0x554835 | 0x55483e | 1 | 0 |
| 9 | 0x554835 | 0x55483e | 1 | 0 |
| 10 | 0x554694 | 0x5546b2 | 1 | 2 |
| 11 | 0x5546f0 | 0x5546f3 | 1 | 2 |
| 12 | 0x5546f5 | 0x554701 | 1 | 2 |
| 13 | 0x554703 | 0x554707 | 1 | 1 |
| 14 | 0x5546b4 | 0x5546b7 | 1 | 2 |
| 15 | 0x5546b9 | 0x5546c5 | 1 | 2 |
| 16 | 0x5546df | 0x5546ef | 2 | 0 |
| 17 | 0x5546c7 | 0x5546c7 | 1 | 1 |
| 18 | 0x5546cc | 0x5546d1 | 5 | 2 |
| 19 | 0x554742 | 0x554747 | 1 | 2 |
| 20 | 0x55474e | 0x55474e | 1 | 1 |
| 21 | 0x554749 | 0x55474c | 1 | 1 |
| 22 | 0x5546d3 | 0x5546d8 | 1 | 2 |
| 23 | 0x55473d | 0x554740 | 1 | 1 |
| 24 | 0x5546da | 0x5546dd | 1 | 1 |
| 25 | 0x554751 | 0x5547ae | 4 | 2 |
| 26 | 0x5547b0 | 0x5547b2 | 1 | 2 |
| 27 | 0x5547b4 | 0x5547b4 | 1 | 1 |
| 28 | 0x5547b7 | 0x5547bb | 2 | 2 |
| 29 | 0x5547df | 0x5547df | 1 | 1 |
| 30 | 0x5547bd | 0x5547dd | 1 | 1 |
| 31 | 0x5547e3 | 0x5547e8 | 2 | 2 |
| 32 | 0x5547ea | 0x5547ee | 1 | 1 |
| 33 | 0x5547f1 | 0x5547fd | 2 | 0 |
| 34 | 0x5547fe | 0x554815 | 1 | 2 |
| 35 | 0x554837 | 0x55483e | 1 | 0 |
| 36 | 0x554817 | 0x55481a | 1 | 2 |
| 37 | 0x554837 | 0x55483e | 1 | 0 |
| 38 | 0x55481c | 0x55481e | 1 | 2 |
| 39 | 0x554820 | 0x554824 | 1 | 2 |
| 40 | 0x554826 | 0x554826 | 1 | 1 |
| 41 | 0x554829 | 0x55483e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 5 |
| `fVar2` | local | 2 |
| `iVar8` | local | 1 |
| `iVar9` | local | 2 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `pbVar1` | local | 1 |
| `pfVar7` | local | 5 |
| `piVar3` | local | 1 |
| `piVar4` | local | 1 |
| `puVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x52cee0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000017c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x536bc0, 8) |
| call_arg | callee: (ram, 0x71fae0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (ram, 0xb745d0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x553f60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x553710, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00554650["FUN_00554650"]
    None_callee[""]
    FUN_00554650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00554650 --->|"indirect"| None_callee
    FUN_0052cee0_callee["FUN_0052cee0"]
    FUN_00554650 -->|"call"| FUN_0052cee0_callee
    None_callee[""]
    FUN_00554650 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00554650 --->|"indirect"| None_callee
    FUN_00536bc0_callee["FUN_00536bc0"]
    FUN_00554650 -->|"call"| FUN_00536bc0_callee
    FUN_0071fae0_callee["FUN_0071fae0"]
    FUN_00554650 -->|"call"| FUN_0071fae0_callee
    None_callee[""]
    FUN_00554650 --->|"indirect"| None_callee
    FUN_00553f60_callee["FUN_00553f60"]
    FUN_00554650 -->|"call"| FUN_00553f60_callee
    FUN_00553710_callee["FUN_00553710"]
    FUN_00554650 -->|"call"| FUN_00553710_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x55468b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x554696` | Yes | No |  |
| `FUN_0052cee0` | `—` | `0x52cee0` | `0x5546a8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5546e3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x55470b` | Yes | No |  |
| `FUN_00536bc0` | `—` | `0x536bc0` | `0x554714` | No | No |  |
| `FUN_0071fae0` | `—` | `0x71fae0` | `0x554723` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5547ee` | Yes | No |  |
| `FUN_00553f60` | `—` | `0x553f60` | `0x55480a` | No | No |  |
| `FUN_00553710` | `—` | `0x553710` | `0x55482d` | No | No |  |

## Global Variable Accesses

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b745d0` | `0xb745d0` | .data | 227 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x554bf8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 0 | 1 |
