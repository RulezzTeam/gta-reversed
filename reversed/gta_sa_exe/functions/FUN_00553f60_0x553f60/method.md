# Function: `FUN_00553f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x553f60` |
| **Signature** | `undefined FUN_00553f60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x553f60\n0x553f99"]
    BB1["Block 1\n0x553f9b\n0x553fa5"]
    BB2["Block 2\n0x553fab\n0x553fb0"]
    BB3["Block 3\n0x553fb2\n0x553fb9"]
    BB4["Block 4\n0x553fbb\n0x553fc1"]
    BB5["Block 5\n0x5540fe\n0x554103"]
    BB6["Block 6\n0x553fc7\n0x553fce"]
    BB7["Block 7\n0x553fd0\n0x553fd6"]
    BB8["Block 8\n0x5540fe\n0x554103"]
    BB9["Block 9\n0x553fdc\n0x553fde"]
    BB10["Block 10\n0x553fe0\n0x553fec"]
    BB11["Block 11\n0x553fee\n0x553ff0"]
    BB12["Block 12\n0x553ff4\n0x553fff"]
    BB13["Block 13\n0x554001\n0x554011"]
    BB14["Block 14\n0x554015\n0x554018"]
    BB15["Block 15\n0x55401a\n0x554024"]
    BB16["Block 16\n0x554028\n0x55402a"]
    BB17["Block 17\n0x554072\n0x554089"]
    BB18["Block 18\n0x55408f\n0x554094"]
    BB19["Block 19\n0x554096\n0x5540a2"]
    BB20["Block 20\n0x5540a4\n0x5540a9"]
    BB21["Block 21\n0x5540ab\n0x5540b4"]
    BB22["Block 22\n0x5540b6\n0x5540bf"]
    BB23["Block 23\n0x55410d\n0x554115"]
    BB24["Block 24\n0x554117\n0x554117"]
    BB25["Block 25\n0x55411b\n0x55412c"]
    BB26["Block 26\n0x5540c1\n0x5540cb"]
    BB27["Block 27\n0x5540d5\n0x5540d5"]
    BB28["Block 28\n0x5540cd\n0x5540d3"]
    BB29["Block 29\n0x5540db\n0x5540e0"]
    BB30["Block 30\n0x5540e2\n0x5540e5"]
    BB31["Block 31\n0x5540e7\n0x5540e7"]
    BB32["Block 32\n0x5540ea\n0x5540ee"]
    BB33["Block 33\n0x5540f0\n0x554103"]
    BB34["Block 34\n0x554104\n0x55410c"]
    BB35["Block 35\n0x5540fe\n0x554103"]
    BB36["Block 36\n0x5540fe\n0x554103"]
    BB37["Block 37\n0x55402c\n0x55402e"]
    BB38["Block 38\n0x554034\n0x554038"]
    BB39["Block 39\n0x55403e\n0x554055"]
    BB40["Block 40\n0x55405b\n0x554071"]
    BB41["Block 41\n0x55412d\n0x554133"]
    BB42["Block 42\n0x554135\n0x554137"]
    BB43["Block 43\n0x55413d\n0x554150"]
    BB44["Block 44\n0x5541e6\n0x5541f9"]
    BB45["Block 45\n0x5541ff\n0x554205"]
    BB46["Block 46\n0x55420b\n0x55420d"]
    BB47["Block 47\n0x554213\n0x554218"]
    BB48["Block 48\n0x55421a\n0x55421e"]
    BB49["Block 49\n0x554221\n0x554229"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB37
    BB17 -->|"branch false"| BB41
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 13 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x553f60 | 0x553f99 | 0 | 2 |
| 1 | 0x553f9b | 0x553fa5 | 1 | 1 |
| 2 | 0x553fab | 0x553fb0 | 2 | 2 |
| 3 | 0x553fb2 | 0x553fb9 | 1 | 2 |
| 4 | 0x553fbb | 0x553fc1 | 1 | 2 |
| 5 | 0x5540fe | 0x554103 | 1 | 0 |
| 6 | 0x553fc7 | 0x553fce | 2 | 2 |
| 7 | 0x553fd0 | 0x553fd6 | 1 | 2 |
| 8 | 0x5540fe | 0x554103 | 1 | 0 |
| 9 | 0x553fdc | 0x553fde | 3 | 2 |
| 10 | 0x553fe0 | 0x553fec | 1 | 2 |
| 11 | 0x553fee | 0x553ff0 | 1 | 1 |
| 12 | 0x553ff4 | 0x553fff | 2 | 2 |
| 13 | 0x554001 | 0x554011 | 1 | 1 |
| 14 | 0x554015 | 0x554018 | 2 | 2 |
| 15 | 0x55401a | 0x554024 | 1 | 1 |
| 16 | 0x554028 | 0x55402a | 3 | 2 |
| 17 | 0x554072 | 0x554089 | 1 | 2 |
| 18 | 0x55408f | 0x554094 | 1 | 2 |
| 19 | 0x554096 | 0x5540a2 | 1 | 2 |
| 20 | 0x5540a4 | 0x5540a9 | 2 | 2 |
| 21 | 0x5540ab | 0x5540b4 | 1 | 2 |
| 22 | 0x5540b6 | 0x5540bf | 1 | 2 |
| 23 | 0x55410d | 0x554115 | 2 | 2 |
| 24 | 0x554117 | 0x554117 | 1 | 1 |
| 25 | 0x55411b | 0x55412c | 2 | 0 |
| 26 | 0x5540c1 | 0x5540cb | 1 | 2 |
| 27 | 0x5540d5 | 0x5540d5 | 1 | 1 |
| 28 | 0x5540cd | 0x5540d3 | 1 | 1 |
| 29 | 0x5540db | 0x5540e0 | 2 | 2 |
| 30 | 0x5540e2 | 0x5540e5 | 1 | 2 |
| 31 | 0x5540e7 | 0x5540e7 | 1 | 1 |
| 32 | 0x5540ea | 0x5540ee | 2 | 2 |
| 33 | 0x5540f0 | 0x554103 | 1 | 0 |
| 34 | 0x554104 | 0x55410c | 2 | 0 |
| 35 | 0x5540fe | 0x554103 | 1 | 0 |
| 36 | 0x5540fe | 0x554103 | 1 | 0 |
| 37 | 0x55402c | 0x55402e | 1 | 2 |
| 38 | 0x554034 | 0x554038 | 1 | 2 |
| 39 | 0x55403e | 0x554055 | 1 | 2 |
| 40 | 0x55405b | 0x554071 | 1 | 0 |
| 41 | 0x55412d | 0x554133 | 4 | 2 |
| 42 | 0x554135 | 0x554137 | 1 | 2 |
| 43 | 0x55413d | 0x554150 | 1 | 2 |
| 44 | 0x5541e6 | 0x5541f9 | 2 | 2 |
| 45 | 0x5541ff | 0x554205 | 1 | 2 |
| 46 | 0x55420b | 0x55420d | 1 | 2 |
| 47 | 0x554213 | 0x554218 | 1 | 2 |
| 48 | 0x55421a | 0x55421e | 1 | 1 |
| 49 | 0x554221 | 0x554229 | 2 | 0 |
| 50 | 0x554156 | 0x55415b | 1 | 2 |
| 51 | 0x55415d | 0x554169 | 1 | 2 |
| 52 | 0x55416b | 0x554170 | 2 | 2 |
| 53 | 0x554172 | 0x55417b | 1 | 2 |
| 54 | 0x55417d | 0x554186 | 1 | 2 |
| 55 | 0x5541c9 | 0x5541d1 | 2 | 2 |
| 56 | 0x5541d3 | 0x5541d3 | 1 | 1 |
| 57 | 0x5541d7 | 0x5541e5 | 2 | 0 |
| 58 | 0x554188 | 0x554199 | 1 | 2 |
| 59 | 0x55419b | 0x55419f | 1 | 2 |
| 60 | 0x5541a1 | 0x5541b4 | 1 | 0 |
| 61 | 0x5541b5 | 0x5541c8 | 2 | 0 |
| 62 | 0x5540fe | 0x554103 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 4 |
| `fVar3` | local | 4 |
| `fVar4` | local | 1 |
| `iVar2` | local | 1 |
| `iVar6` | local | 1 |
| `param_1` | param | 5 |
| `param_2` | param | 6 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar1` | local | 1 |
| `piVar5` | local | 1 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_4 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x553710, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x71fae0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x553710, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x71fae0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x553710, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5534b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00553f60["FUN_00553f60"]
    FUN_00554650_caller["FUN_00554650"]
    FUN_00554650_caller --> FUN_00553f60
    FUN_00554230_caller["FUN_00554230"]
    FUN_00554230_caller --> FUN_00553f60
    FUN_00553710_callee["FUN_00553710"]
    FUN_00553f60 -->|"call"| FUN_00553710_callee
    None_callee[""]
    FUN_00553f60 --->|"indirect"| None_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_00553f60 -->|"call"| FUN_00534540_callee
    FUN_0071fae0_callee["FUN_0071fae0"]
    FUN_00553f60 -->|"call"| FUN_0071fae0_callee
    FUN_00553710_callee["FUN_00553710"]
    FUN_00553f60 -->|"call"| FUN_00553710_callee
    None_callee[""]
    FUN_00553f60 --->|"indirect"| None_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_00553f60 -->|"call"| FUN_00534540_callee
    FUN_0071fae0_callee["FUN_0071fae0"]
    FUN_00553f60 -->|"call"| FUN_0071fae0_callee
    FUN_00553710_callee["FUN_00553710"]
    FUN_00553f60 -->|"call"| FUN_00553710_callee
    FUN_005534b0_callee["FUN_005534b0"]
    FUN_00553f60 -->|"call"| FUN_005534b0_callee
    None_callee[""]
    FUN_00553f60 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00554650` | `—` | `0x554650` |
| `FUN_00554230` | `—` | `0x554230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00553710` | `—` | `0x553710` | `0x554061` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x55409a` | Yes | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x5540ad` | No | No |  |
| `FUN_0071fae0` | `—` | `0x71fae0` | `0x5540b8` | No | No |  |
| `FUN_00553710` | `—` | `0x553710` | `0x5540f6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x554161` | Yes | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x554174` | No | No |  |
| `FUN_0071fae0` | `—` | `0x71fae0` | `0x55417f` | No | No |  |
| `FUN_00553710` | `—` | `0x553710` | `0x5541a7` | No | No |  |
| `FUN_005534b0` | `—` | `0x5534b0` | `0x5541bb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x55421e` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x554640` | FUN_00554230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55480a` | FUN_00554650 | — | UNCONDITIONAL_CALL | Yes | Yes |
