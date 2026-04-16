# Function: `FUN_00564050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x564050` |
| **Signature** | `undefined FUN_00564050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x564050\n0x56405a"]
    BB1["Block 1\n0x564060\n0x564065"]
    BB2["Block 2\n0x564065\n0x564065"]
    BB3["Block 3\n0x564067\n0x56407a"]
    BB4["Block 4\n0x56407c\n0x56407e"]
    BB5["Block 5\n0x564080\n0x564082"]
    BB6["Block 6\n0x564087\n0x56408b"]
    BB7["Block 7\n0x56408d\n0x564091"]
    BB8["Block 8\n0x564099\n0x5640a2"]
    BB9["Block 9\n0x5640a4\n0x5640a9"]
    BB10["Block 10\n0x5640b0\n0x5640b5"]
    BB11["Block 11\n0x5640b5\n0x5640b5"]
    BB12["Block 12\n0x5640b7\n0x5640ca"]
    BB13["Block 13\n0x5640cc\n0x5640ce"]
    BB14["Block 14\n0x5640d0\n0x5640d2"]
    BB15["Block 15\n0x5640d7\n0x5640db"]
    BB16["Block 16\n0x5640dd\n0x5640e1"]
    BB17["Block 17\n0x5640e9\n0x5640ee"]
    BB18["Block 18\n0x5640ee\n0x5640ee"]
    BB19["Block 19\n0x5640f0\n0x564103"]
    BB20["Block 20\n0x564105\n0x564107"]
    BB21["Block 21\n0x564109\n0x56410b"]
    BB22["Block 22\n0x564110\n0x564114"]
    BB23["Block 23\n0x564116\n0x56411a"]
    BB24["Block 24\n0x564122\n0x564127"]
    BB25["Block 25\n0x564127\n0x564127"]
    BB26["Block 26\n0x564130\n0x564143"]
    BB27["Block 27\n0x564145\n0x564147"]
    BB28["Block 28\n0x564149\n0x56414b"]
    BB29["Block 29\n0x564150\n0x564154"]
    BB30["Block 30\n0x564156\n0x56415a"]
    BB31["Block 31\n0x564162\n0x56416b"]
    BB32["Block 32\n0x564171\n0x56417a"]
    BB33["Block 33\n0x564180\n0x564184"]
    BB34["Block 34\n0x564184\n0x564184"]
    BB35["Block 35\n0x564186\n0x564199"]
    BB36["Block 36\n0x56419b\n0x56419d"]
    BB37["Block 37\n0x56419f\n0x5641a1"]
    BB38["Block 38\n0x5641a6\n0x5641aa"]
    BB39["Block 39\n0x5641ac\n0x5641b0"]
    BB40["Block 40\n0x5641bc\n0x5641c4"]
    BB41["Block 41\n0x5641c4\n0x5641c4"]
    BB42["Block 42\n0x5641c6\n0x5641d9"]
    BB43["Block 43\n0x5641db\n0x5641dd"]
    BB44["Block 44\n0x5641df\n0x5641e1"]
    BB45["Block 45\n0x5641e6\n0x5641ea"]
    BB46["Block 46\n0x5641ec\n0x5641f0"]
    BB47["Block 47\n0x5641fc\n0x564217"]
    BB48["Block 48\n0x56421d\n0x56421f"]
    BB49["Block 49\n0x564224\n0x564227"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB2
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB2
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB11
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB11
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB18
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB18
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB25
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB25
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB10
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB34
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB34
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB41
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB41
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB33
    BB48 -->|"fallthrough"| BB49
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x564050 | 0x56405a | 0 | 1 |
| 1 | 0x564060 | 0x564065 | 2 | 1 |
| 2 | 0x564065 | 0x564065 | 3 | 2 |
| 3 | 0x564067 | 0x56407a | 1 | 2 |
| 4 | 0x56407c | 0x56407e | 1 | 2 |
| 5 | 0x564080 | 0x564082 | 1 | 1 |
| 6 | 0x564087 | 0x56408b | 3 | 2 |
| 7 | 0x56408d | 0x564091 | 1 | 1 |
| 8 | 0x564099 | 0x5640a2 | 1 | 2 |
| 9 | 0x5640a4 | 0x5640a9 | 1 | 1 |
| 10 | 0x5640b0 | 0x5640b5 | 2 | 1 |
| 11 | 0x5640b5 | 0x5640b5 | 3 | 2 |
| 12 | 0x5640b7 | 0x5640ca | 1 | 2 |
| 13 | 0x5640cc | 0x5640ce | 1 | 2 |
| 14 | 0x5640d0 | 0x5640d2 | 1 | 1 |
| 15 | 0x5640d7 | 0x5640db | 3 | 2 |
| 16 | 0x5640dd | 0x5640e1 | 1 | 1 |
| 17 | 0x5640e9 | 0x5640ee | 1 | 1 |
| 18 | 0x5640ee | 0x5640ee | 3 | 2 |
| 19 | 0x5640f0 | 0x564103 | 1 | 2 |
| 20 | 0x564105 | 0x564107 | 1 | 2 |
| 21 | 0x564109 | 0x56410b | 1 | 1 |
| 22 | 0x564110 | 0x564114 | 3 | 2 |
| 23 | 0x564116 | 0x56411a | 1 | 1 |
| 24 | 0x564122 | 0x564127 | 1 | 1 |
| 25 | 0x564127 | 0x564127 | 3 | 2 |
| 26 | 0x564130 | 0x564143 | 1 | 2 |
| 27 | 0x564145 | 0x564147 | 1 | 2 |
| 28 | 0x564149 | 0x56414b | 1 | 1 |
| 29 | 0x564150 | 0x564154 | 3 | 2 |
| 30 | 0x564156 | 0x56415a | 1 | 1 |
| 31 | 0x564162 | 0x56416b | 1 | 2 |
| 32 | 0x564171 | 0x56417a | 1 | 1 |
| 33 | 0x564180 | 0x564184 | 2 | 1 |
| 34 | 0x564184 | 0x564184 | 3 | 2 |
| 35 | 0x564186 | 0x564199 | 1 | 2 |
| 36 | 0x56419b | 0x56419d | 1 | 2 |
| 37 | 0x56419f | 0x5641a1 | 1 | 1 |
| 38 | 0x5641a6 | 0x5641aa | 3 | 2 |
| 39 | 0x5641ac | 0x5641b0 | 1 | 1 |
| 40 | 0x5641bc | 0x5641c4 | 1 | 1 |
| 41 | 0x5641c4 | 0x5641c4 | 3 | 2 |
| 42 | 0x5641c6 | 0x5641d9 | 1 | 2 |
| 43 | 0x5641db | 0x5641dd | 1 | 2 |
| 44 | 0x5641df | 0x5641e1 | 1 | 1 |
| 45 | 0x5641e6 | 0x5641ea | 3 | 2 |
| 46 | 0x5641ec | 0x5641f0 | 1 | 1 |
| 47 | 0x5641fc | 0x564217 | 1 | 2 |
| 48 | 0x56421d | 0x56421f | 1 | 1 |
| 49 | 0x564224 | 0x564227 | 2 | 2 |
| 50 | 0x564229 | 0x564249 | 1 | 1 |
| 51 | 0x56424e | 0x564256 | 2 | 2 |
| 52 | 0x564258 | 0x564278 | 1 | 1 |
| 53 | 0x56427d | 0x564287 | 2 | 2 |
| 54 | 0x564289 | 0x56428b | 1 | 1 |
| 55 | 0x564290 | 0x564298 | 2 | 2 |
| 56 | 0x56429a | 0x5642ba | 1 | 1 |
| 57 | 0x5642bf | 0x5642c7 | 2 | 2 |
| 58 | 0x5642c9 | 0x5642e9 | 1 | 1 |
| 59 | 0x5642ee | 0x5642f1 | 2 | 2 |
| 60 | 0x5642f3 | 0x564313 | 1 | 1 |
| 61 | 0x564318 | 0x564322 | 2 | 2 |
| 62 | 0x564328 | 0x564341 | 1 | 1 |
| 63 | 0x564346 | 0x564354 | 2 | 2 |
| 64 | 0x564356 | 0x56435b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 6 |
| `iVar7` | local | 9 |
| `piVar1` | local | 6 |
| `piVar2` | local | 6 |
| `piVar6` | local | 24 |
| `puStack_4` | local | 3 |
| `puVar3` | local | 4 |
| `puVar5` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x405fa0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542860, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542860, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542860, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542860, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542860, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542860, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x552400, 8) |
| call_arg | callee: (ram, 0x552470, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x552400, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x552470, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x552470, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x552470, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00564050["FUN_00564050"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_00564050
    thunk_FUN_015610b0_callee["thunk_FUN_015610b0"]
    FUN_00564050 -->|"call"| thunk_FUN_015610b0_callee
    None_callee[""]
    FUN_00564050 --->|"indirect"| None_callee
    FUN_00542860_callee["FUN_00542860"]
    FUN_00564050 -->|"call"| FUN_00542860_callee
    None_callee[""]
    FUN_00564050 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00564050 --->|"indirect"| None_callee
    FUN_00542860_callee["FUN_00542860"]
    FUN_00564050 -->|"call"| FUN_00542860_callee
    None_callee[""]
    FUN_00564050 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00564050 --->|"indirect"| None_callee
    FUN_00542860_callee["FUN_00542860"]
    FUN_00564050 -->|"call"| FUN_00542860_callee
    None_callee[""]
    FUN_00564050 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00564050 --->|"indirect"| None_callee
    FUN_00542860_callee["FUN_00542860"]
    FUN_00564050 -->|"call"| FUN_00542860_callee
    None_callee[""]
    FUN_00564050 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00564050 --->|"indirect"| None_callee
    FUN_00542860_callee["FUN_00542860"]
    FUN_00564050 -->|"call"| FUN_00542860_callee
    None_callee[""]
    FUN_00564050 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00564050 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015610b0` | `—` | `0x405fa0` | `0x564055` | No | Yes | FUN_015610b0 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x564070` | Yes | No |  |
| `FUN_00542860` | `—` | `0x542860` | `0x564082` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x564091` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5640c0` | Yes | No |  |
| `FUN_00542860` | `—` | `0x542860` | `0x5640d2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5640e1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5640f9` | Yes | No |  |
| `FUN_00542860` | `—` | `0x542860` | `0x56410b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x56411a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x564139` | Yes | No |  |
| `FUN_00542860` | `—` | `0x542860` | `0x56414b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x56415a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x56418f` | Yes | No |  |
| `FUN_00542860` | `—` | `0x542860` | `0x5641a1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5641b0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5641cf` | Yes | No |  |
| `FUN_00542860` | `—` | `0x542860` | `0x5641e1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5641f0` | Yes | No |  |
| `FUN_00552400` | `—` | `0x552400` | `0x5641fe` | No | No |  |
| `FUN_00552470` | `—` | `0x552470` | `0x564205` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x56423f` | No | No |  |
| `FUN_00552400` | `—` | `0x552400` | `0x564249` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x56426e` | No | No |  |
| `FUN_00552470` | `—` | `0x552470` | `0x564278` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5642b0` | No | No |  |
| `FUN_00552470` | `—` | `0x552470` | `0x5642ba` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5642df` | No | No |  |
| `FUN_00552470` | `—` | `0x552470` | `0x5642e9` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x564309` | No | No |  |
| `FUN_00552470` | `—` | `0x552470` | `0x564313` | No | No |  |
| `FUN_00552470` | `—` | `0x552470` | `0x56432d` | No | No |  |
| `FUN_00552470` | `—` | `0x552470` | `0x564337` | No | No |  |
| `FUN_0056f890` | `—` | `0x56f890` | `0x564348` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c9bc` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
