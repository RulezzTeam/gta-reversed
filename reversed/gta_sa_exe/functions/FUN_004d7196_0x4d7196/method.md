# Function: `FUN_004d7196`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7196` |
| **Signature** | `undefined FUN_004d7196(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 78 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7196\n0x4d7196"]
    BB1["Block 1\n0x4d7198\n0x4d71a4"]
    BB2["Block 2\n0x4d71a6\n0x4d71ba"]
    BB3["Block 3\n0x4d71bb\n0x4d71c3"]
    BB4["Block 4\n0x4d71c9\n0x4d71de"]
    BB5["Block 5\n0x4d75d2\n0x4d75d9"]
    BB6["Block 6\n0x4d71df\n0x4d71e5"]
    BB7["Block 7\n0x4d71e7\n0x4d71ee"]
    BB8["Block 8\n0x4d71f4\n0x4d7209"]
    BB9["Block 9\n0x4d75d2\n0x4d75d9"]
    BB10["Block 10\n0x4d720a\n0x4d7211"]
    BB11["Block 11\n0x4d7213\n0x4d7216"]
    BB12["Block 12\n0x4d7218\n0x4d7234"]
    BB13["Block 13\n0x4d7239\n0x4d7245"]
    BB14["Block 14\n0x4d7246\n0x4d724a"]
    BB15["Block 15\n0x4d7250\n0x4d7256"]
    BB16["Block 16\n0x4d7258\n0x4d725a"]
    BB17["Block 17\n0x4d725c\n0x4d7277"]
    BB18["Block 18\n0x4d7278\n0x4d727b"]
    BB19["Block 19\n0x4d75d2\n0x4d75d9"]
    BB20["Block 20\n0x4d7290\n0x4d7292"]
    BB21["Block 21\n0x4d7294\n0x4d72af"]
    BB22["Block 22\n0x4d72b0\n0x4d72b8"]
    BB23["Block 23\n0x4d72be\n0x4d72cd"]
    BB24["Block 24\n0x4d72cf\n0x4d72d1"]
    BB25["Block 25\n0x4d72d5\n0x4d72df"]
    BB26["Block 26\n0x4d72e0\n0x4d72f1"]
    BB27["Block 27\n0x4d7305\n0x4d730c"]
    BB28["Block 28\n0x4d7313\n0x4d7313"]
    BB29["Block 29\n0x4d730e\n0x4d7311"]
    BB30["Block 30\n0x4d7318\n0x4d736a"]
    BB31["Block 31\n0x4d7494\n0x4d749b"]
    BB32["Block 32\n0x4d74a1\n0x4d74a7"]
    BB33["Block 33\n0x4d7526\n0x4d7529"]
    BB34["Block 34\n0x4d752f\n0x4d7536"]
    BB35["Block 35\n0x4d7538\n0x4d7547"]
    BB36["Block 36\n0x4d7549\n0x4d754b"]
    BB37["Block 37\n0x4d7550\n0x4d7565"]
    BB38["Block 38\n0x4d7566\n0x4d756c"]
    BB39["Block 39\n0x4d756e\n0x4d757c"]
    BB40["Block 40\n0x4d757e\n0x4d7598"]
    BB41["Block 41\n0x4d7599\n0x4d75aa"]
    BB42["Block 42\n0x4d75ac\n0x4d75b3"]
    BB43["Block 43\n0x4d75ba\n0x4d75c6"]
    BB44["Block 44\n0x4d75cb\n0x4d75d9"]
    BB45["Block 45\n0x4d75d2\n0x4d75d9"]
    BB46["Block 46\n0x4d74a9\n0x4d74ac"]
    BB47["Block 47\n0x4d74ae\n0x4d74cd"]
    BB48["Block 48\n0x4d74ce\n0x4d74d9"]
    BB49["Block 49\n0x4d7500\n0x4d7511"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB46
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 28 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7196 | 0x4d7196 | 0 | 2 |
| 1 | 0x4d7198 | 0x4d71a4 | 1 | 2 |
| 2 | 0x4d71a6 | 0x4d71ba | 1 | 0 |
| 3 | 0x4d71bb | 0x4d71c3 | 1 | 2 |
| 4 | 0x4d71c9 | 0x4d71de | 1 | 0 |
| 5 | 0x4d75d2 | 0x4d75d9 | 1 | 0 |
| 6 | 0x4d71df | 0x4d71e5 | 1 | 2 |
| 7 | 0x4d71e7 | 0x4d71ee | 1 | 2 |
| 8 | 0x4d71f4 | 0x4d7209 | 1 | 0 |
| 9 | 0x4d75d2 | 0x4d75d9 | 1 | 0 |
| 10 | 0x4d720a | 0x4d7211 | 1 | 2 |
| 11 | 0x4d7213 | 0x4d7216 | 1 | 2 |
| 12 | 0x4d7218 | 0x4d7234 | 1 | 1 |
| 13 | 0x4d7239 | 0x4d7245 | 2 | 0 |
| 14 | 0x4d7246 | 0x4d724a | 1 | 2 |
| 15 | 0x4d7250 | 0x4d7256 | 1 | 2 |
| 16 | 0x4d7258 | 0x4d725a | 1 | 2 |
| 17 | 0x4d725c | 0x4d7277 | 1 | 0 |
| 18 | 0x4d7278 | 0x4d727b | 1 | 2 |
| 19 | 0x4d75d2 | 0x4d75d9 | 1 | 0 |
| 20 | 0x4d7290 | 0x4d7292 | 1 | 2 |
| 21 | 0x4d7294 | 0x4d72af | 1 | 0 |
| 22 | 0x4d72b0 | 0x4d72b8 | 1 | 2 |
| 23 | 0x4d72be | 0x4d72cd | 1 | 2 |
| 24 | 0x4d72cf | 0x4d72d1 | 1 | 1 |
| 25 | 0x4d72d5 | 0x4d72df | 2 | 0 |
| 26 | 0x4d72e0 | 0x4d72f1 | 1 | 2 |
| 27 | 0x4d7305 | 0x4d730c | 1 | 2 |
| 28 | 0x4d7313 | 0x4d7313 | 1 | 1 |
| 29 | 0x4d730e | 0x4d7311 | 1 | 1 |
| 30 | 0x4d7318 | 0x4d736a | 2 | 2 |
| 31 | 0x4d7494 | 0x4d749b | 1 | 2 |
| 32 | 0x4d74a1 | 0x4d74a7 | 1 | 2 |
| 33 | 0x4d7526 | 0x4d7529 | 2 | 2 |
| 34 | 0x4d752f | 0x4d7536 | 1 | 2 |
| 35 | 0x4d7538 | 0x4d7547 | 1 | 2 |
| 36 | 0x4d7549 | 0x4d754b | 1 | 1 |
| 37 | 0x4d7550 | 0x4d7565 | 2 | 0 |
| 38 | 0x4d7566 | 0x4d756c | 1 | 2 |
| 39 | 0x4d756e | 0x4d757c | 1 | 2 |
| 40 | 0x4d757e | 0x4d7598 | 1 | 0 |
| 41 | 0x4d7599 | 0x4d75aa | 2 | 2 |
| 42 | 0x4d75ac | 0x4d75b3 | 1 | 2 |
| 43 | 0x4d75ba | 0x4d75c6 | 2 | 1 |
| 44 | 0x4d75cb | 0x4d75d9 | 2 | 0 |
| 45 | 0x4d75d2 | 0x4d75d9 | 1 | 0 |
| 46 | 0x4d74a9 | 0x4d74ac | 1 | 2 |
| 47 | 0x4d74ae | 0x4d74cd | 1 | 0 |
| 48 | 0x4d74ce | 0x4d74d9 | 1 | 2 |
| 49 | 0x4d7500 | 0x4d7511 | 1 | 2 |
| 50 | 0x4d7513 | 0x4d7515 | 1 | 1 |
| 51 | 0x4d751b | 0x4d7525 | 2 | 0 |
| 52 | 0x4d74db | 0x4d74e6 | 2 | 2 |
| 53 | 0x4d74ec | 0x4d74ff | 1 | 0 |
| 54 | 0x4d7281 | 0x4d728f | 2 | 0 |
| 55 | 0x4d72f3 | 0x4d7303 | 1 | 1 |
| 56 | 0x4d7370 | 0x4d7373 | 2 | 2 |
| 57 | 0x4d73ae | 0x4d73b5 | 1 | 2 |
| 58 | 0x4d73db | 0x4d73e7 | 1 | 2 |
| 59 | 0x4d73ff | 0x4d740b | 1 | 2 |
| 60 | 0x4d740d | 0x4d741f | 1 | 2 |
| 61 | 0x4d73e9 | 0x4d73fb | 1 | 2 |
| 62 | 0x4d7421 | 0x4d7423 | 2 | 1 |
| 63 | 0x4d73b7 | 0x4d73c5 | 1 | 2 |
| 64 | 0x4d73d2 | 0x4d73d9 | 1 | 1 |
| 65 | 0x4d73c7 | 0x4d73d0 | 1 | 1 |
| 66 | 0x4d7427 | 0x4d7427 | 4 | 1 |
| 67 | 0x4d7375 | 0x4d7397 | 1 | 2 |
| 68 | 0x4d73a5 | 0x4d73ac | 1 | 1 |
| 69 | 0x4d7399 | 0x4d73a0 | 1 | 1 |
| 70 | 0x4d742a | 0x4d7436 | 5 | 2 |
| 71 | 0x4d745d | 0x4d7469 | 1 | 2 |
| 72 | 0x4d75d2 | 0x4d75d9 | 1 | 0 |
| 73 | 0x4d746f | 0x4d7481 | 1 | 2 |
| 74 | 0x4d7483 | 0x4d7493 | 1 | 0 |
| 75 | 0x4d7438 | 0x4d744a | 1 | 2 |
| 76 | 0x4d744c | 0x4d744e | 1 | 1 |
| 77 | 0x4d7452 | 0x4d745c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 6 |
| `fStack00000018` | local | 3 |
| `fVar1` | local | 15 |
| `fVar2` | local | 3 |
| `fVar6` | local | 1 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `in_stack_00000014` | local | 4 |
| `puVar4` | local | 3 |
| `uVar5` | local | 1 |
| `uVar7` | local | 2 |
| `unaff_EBP` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x506fd0, 8) |
| call_arg | callee: (ram, 0x507dc0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x507040, 8) |
| call_arg | callee: (ram, 0x506f70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x506fd0, 8) |
| call_arg | callee: (ram, 0x506f70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x506fd0, 8) |
| call_arg | callee: (ram, 0x506f70, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x1000045c, 4) |
| global_write | addr: (unique, 0x10000308, 4) |
| global_write | addr: (unique, 0x1000030c, 4) |
| global_write | addr: (unique, 0x10000310, 4) |
| global_write | addr: (unique, 0x10000314, 4) |
| global_write | addr: (unique, 0x10000318, 4) |
| global_write | addr: (unique, 0x1000031c, 4) |
| global_write | addr: (unique, 0x10000320, 4) |
| global_write | addr: (unique, 0x10000324, 4) |
| global_write | addr: (unique, 0x10000328, 4) |
| global_write | addr: (unique, 0x1000032c, 4) |
| global_write | addr: (unique, 0x10000330, 4) |
| global_write | addr: (unique, 0x10000334, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d6cc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d7196["FUN_004d7196"]
    FUN_0040154a_caller["FUN_0040154a"]
    FUN_0040154a_caller --> FUN_004d7196
    FUN_00506fd0_callee["FUN_00506fd0"]
    FUN_004d7196 -->|"call"| FUN_00506fd0_callee
    FUN_00507dc0_callee["FUN_00507dc0"]
    FUN_004d7196 -->|"call"| FUN_00507dc0_callee
    FUN_00507040_callee["FUN_00507040"]
    FUN_004d7196 -->|"call"| FUN_00507040_callee
    FUN_00506f70_callee["FUN_00506f70"]
    FUN_004d7196 -->|"call"| FUN_00506f70_callee
    FUN_00506fd0_callee["FUN_00506fd0"]
    FUN_004d7196 -->|"call"| FUN_00506fd0_callee
    FUN_00506f70_callee["FUN_00506f70"]
    FUN_004d7196 -->|"call"| FUN_00506f70_callee
    FUN_00506fd0_callee["FUN_00506fd0"]
    FUN_004d7196 -->|"call"| FUN_00506fd0_callee
    FUN_00506f70_callee["FUN_00506f70"]
    FUN_004d7196 -->|"call"| FUN_00506f70_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004d7196 -->|"call"| FUN_00506ea0_callee
    FUN_004d6cc0_callee["FUN_004d6cc0"]
    FUN_004d7196 -->|"call"| FUN_004d6cc0_callee
    FUN_004d7f20_callee["FUN_004d7f20"]
    FUN_004d7196 -->|"call"| FUN_004d7f20_callee
    FUN_004d6cc0_callee["FUN_004d6cc0"]
    FUN_004d7196 -->|"call"| FUN_004d6cc0_callee
    FUN_00441c10_callee["FUN_00441c10"]
    FUN_004d7196 -->|"call"| FUN_00441c10_callee
    FUN_004d6cc0_callee["FUN_004d6cc0"]
    FUN_004d7196 -->|"call"| FUN_004d6cc0_callee
    FUN_004d6cc0_callee["FUN_004d6cc0"]
    FUN_004d7196 -->|"call"| FUN_004d6cc0_callee
    FUN_00507050_callee["FUN_00507050"]
    FUN_004d7196 -->|"call"| FUN_00507050_callee
    FUN_00507040_callee["FUN_00507040"]
    FUN_004d7196 -->|"call"| FUN_00507040_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040154a` | `—` | `0x40154a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00506fd0` | `—` | `0x506fd0` | `0x4d7198` | No | No |  |
| `FUN_00507dc0` | `—` | `0x507dc0` | `0x4d71ae` | No | No |  |
| `FUN_00507040` | `—` | `0x507040` | `0x4d71bb` | No | No |  |
| `FUN_00506f70` | `—` | `0x506f70` | `0x4d71d2` | No | No |  |
| `FUN_00506fd0` | `—` | `0x506fd0` | `0x4d71e7` | No | No |  |
| `FUN_00506f70` | `—` | `0x506f70` | `0x4d71fd` | No | No |  |
| `FUN_00506fd0` | `—` | `0x506fd0` | `0x4d720a` | No | No |  |
| `FUN_00506f70` | `—` | `0x506f70` | `0x4d7221` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4d7234` | No | No |  |
| `FUN_004d6cc0` | `—` | `0x4d6cc0` | `0x4d7283` | No | No |  |
| `FUN_004d7f20` | `—` | `0x4d7f20` | `0x4d7341` | No | No |  |
| `FUN_004d6cc0` | `—` | `0x4d6cc0` | `0x4d73d4` | No | No |  |
| `FUN_00441c10` | `—` | `0x441c10` | `0x4d7494` | No | No |  |
| `FUN_004d6cc0` | `—` | `0x4d6cc0` | `0x4d754b` | No | No |  |
| `FUN_004d6cc0` | `—` | `0x4d6cc0` | `0x4d759b` | No | No |  |
| `FUN_00507050` | `—` | `0x507050` | `0x4d75ac` | No | No |  |
| `FUN_00507040` | `—` | `0x507040` | `0x4d75bb` | No | No |  |
| `FUN_00507dc0` | `—` | `0x507dc0` | `0x4d75c6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40154f` | FUN_0040154a | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4d71df` | FUN_004d7196 | FUN_004d7196 | — | CONDITIONAL_JUMP | No | Yes |
