# Function: `FUN_00434400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x434400` |
| **Signature** | `undefined FUN_00434400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x434400\n0x434410"]
    BB1["Block 1\n0x434416\n0x434418"]
    BB2["Block 2\n0x43441e\n0x434420"]
    BB3["Block 3\n0x43476a\n0x434783"]
    BB4["Block 4\n0x434426\n0x434433"]
    BB5["Block 5\n0x434435\n0x434435"]
    BB6["Block 6\n0x434438\n0x434449"]
    BB7["Block 7\n0x43444b\n0x43444b"]
    BB8["Block 8\n0x43444e\n0x43445f"]
    BB9["Block 9\n0x434461\n0x434461"]
    BB10["Block 10\n0x434464\n0x434473"]
    BB11["Block 11\n0x43447a\n0x43447a"]
    BB12["Block 12\n0x434475\n0x434478"]
    BB13["Block 13\n0x43447d\n0x4344b3"]
    BB14["Block 14\n0x4344d4\n0x4344d8"]
    BB15["Block 15\n0x4344b5\n0x4344d2"]
    BB16["Block 16\n0x4344da\n0x434503"]
    BB17["Block 17\n0x434505\n0x43451c"]
    BB18["Block 18\n0x43451e\n0x43454c"]
    BB19["Block 19\n0x43456b\n0x43456b"]
    BB20["Block 20\n0x43454e\n0x434569"]
    BB21["Block 21\n0x43456f\n0x434598"]
    BB22["Block 22\n0x4345b7\n0x4345b7"]
    BB23["Block 23\n0x43459a\n0x4345b5"]
    BB24["Block 24\n0x4345bb\n0x4345c4"]
    BB25["Block 25\n0x4345cf\n0x4345d4"]
    BB26["Block 26\n0x4345c6\n0x4345cd"]
    BB27["Block 27\n0x4345dd\n0x434602"]
    BB28["Block 28\n0x434602\n0x434602"]
    BB29["Block 29\n0x434610\n0x434614"]
    BB30["Block 30\n0x43461a\n0x434624"]
    BB31["Block 31\n0x434630\n0x434648"]
    BB32["Block 32\n0x43464a\n0x43467f"]
    BB33["Block 33\n0x434682\n0x4346fe"]
    BB34["Block 34\n0x43470c\n0x434717"]
    BB35["Block 35\n0x43471d\n0x434737"]
    BB36["Block 36\n0x434739\n0x43473b"]
    BB37["Block 37\n0x43473d\n0x434760"]
    BB38["Block 38\n0x434761\n0x434769"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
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
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB31
    BB34 -->|"fallthrough"| BB28
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x434400 | 0x434410 | 0 | 2 |
| 1 | 0x434416 | 0x434418 | 1 | 2 |
| 2 | 0x43441e | 0x434420 | 1 | 2 |
| 3 | 0x43476a | 0x434783 | 3 | 0 |
| 4 | 0x434426 | 0x434433 | 1 | 2 |
| 5 | 0x434435 | 0x434435 | 1 | 1 |
| 6 | 0x434438 | 0x434449 | 2 | 2 |
| 7 | 0x43444b | 0x43444b | 1 | 1 |
| 8 | 0x43444e | 0x43445f | 2 | 2 |
| 9 | 0x434461 | 0x434461 | 1 | 1 |
| 10 | 0x434464 | 0x434473 | 2 | 2 |
| 11 | 0x43447a | 0x43447a | 1 | 1 |
| 12 | 0x434475 | 0x434478 | 1 | 1 |
| 13 | 0x43447d | 0x4344b3 | 2 | 2 |
| 14 | 0x4344d4 | 0x4344d8 | 1 | 1 |
| 15 | 0x4344b5 | 0x4344d2 | 1 | 1 |
| 16 | 0x4344da | 0x434503 | 2 | 2 |
| 17 | 0x434505 | 0x43451c | 1 | 1 |
| 18 | 0x43451e | 0x43454c | 2 | 2 |
| 19 | 0x43456b | 0x43456b | 1 | 1 |
| 20 | 0x43454e | 0x434569 | 1 | 1 |
| 21 | 0x43456f | 0x434598 | 2 | 2 |
| 22 | 0x4345b7 | 0x4345b7 | 1 | 1 |
| 23 | 0x43459a | 0x4345b5 | 1 | 1 |
| 24 | 0x4345bb | 0x4345c4 | 2 | 2 |
| 25 | 0x4345cf | 0x4345d4 | 1 | 1 |
| 26 | 0x4345c6 | 0x4345cd | 1 | 1 |
| 27 | 0x4345dd | 0x434602 | 2 | 1 |
| 28 | 0x434602 | 0x434602 | 2 | 2 |
| 29 | 0x434610 | 0x434614 | 1 | 2 |
| 30 | 0x43461a | 0x434624 | 1 | 1 |
| 31 | 0x434630 | 0x434648 | 2 | 2 |
| 32 | 0x43464a | 0x43467f | 1 | 1 |
| 33 | 0x434682 | 0x4346fe | 2 | 2 |
| 34 | 0x43470c | 0x434717 | 2 | 1 |
| 35 | 0x43471d | 0x434737 | 1 | 2 |
| 36 | 0x434739 | 0x43473b | 1 | 2 |
| 37 | 0x43473d | 0x434760 | 1 | 0 |
| 38 | 0x434761 | 0x434769 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `iStack_10` | local | 3 |
| `iStack_18` | local | 3 |
| `iVar6` | local | 1 |
| `iVar7` | local | 9 |
| `iVar9` | local | 3 |
| `param_1` | param | 31 |
| `pfVar8` | local | 6 |
| `uStack_14` | local | 3 |
| `uVar10` | local | 3 |
| `uVar11` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x432420, 8) |
| call_arg | callee: (ram, 0x425440, 8) |
| call_arg | callee: (ram, 0x42d4f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00434400["FUN_00434400"]
    FUN_00434790_caller["FUN_00434790"]
    FUN_00434790_caller --> FUN_00434400
    FUN_00434900_caller["FUN_00434900"]
    FUN_00434900_caller --> FUN_00434400
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00434400 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00434400 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00434400 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00434400 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00434400 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00434400 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00434400 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00434400 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00434400 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00434400 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00434400 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00434400 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00434400 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00434400 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00434400 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00434400 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_00434400 -->|"call"| thunk_FUN_00408258_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00434790` | `—` | `0x434790` |
| `FUN_00434900` | `—` | `0x434900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x4344a4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4344ac` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x4344bf` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4344c7` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x4344f4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4344fc` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x43450f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x434517` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x434538` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x434540` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x434558` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x434560` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x434589` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x434591` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x4345a4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4345ac` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x4345cf` | No | Yes | FUN_00408258 |
| `FUN_00432420` | `—` | `0x432420` | `0x43467a` | No | No |  |
| `FUN_00425440` | `—` | `0x425440` | `0x4346b5` | No | No |  |
| `FUN_0042d4f0` | `—` | `0x42d4f0` | `0x4346ef` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4347c3` | FUN_00434790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435302` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
