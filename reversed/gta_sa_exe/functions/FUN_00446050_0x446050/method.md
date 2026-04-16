# Function: `FUN_00446050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x446050` |
| **Signature** | `undefined FUN_00446050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x446050\n0x4460aa"]
    BB1["Block 1\n0x4460b0\n0x4460b9"]
    BB2["Block 2\n0x4460bb\n0x4460d1"]
    BB3["Block 3\n0x4460d8\n0x4460e0"]
    BB4["Block 4\n0x4460f9\n0x4460fb"]
    BB5["Block 5\n0x4460fd\n0x4460ff"]
    BB6["Block 6\n0x4460e2\n0x4460f7"]
    BB7["Block 7\n0x446109\n0x446111"]
    BB8["Block 8\n0x44612a\n0x44612c"]
    BB9["Block 9\n0x44612e\n0x446130"]
    BB10["Block 10\n0x446113\n0x446128"]
    BB11["Block 11\n0x44613a\n0x446142"]
    BB12["Block 12\n0x44615b\n0x44615d"]
    BB13["Block 13\n0x44615f\n0x446161"]
    BB14["Block 14\n0x446144\n0x446159"]
    BB15["Block 15\n0x44616b\n0x446173"]
    BB16["Block 16\n0x44618c\n0x44618e"]
    BB17["Block 17\n0x446190\n0x446192"]
    BB18["Block 18\n0x446175\n0x44618a"]
    BB19["Block 19\n0x44619c\n0x4461a4"]
    BB20["Block 20\n0x4461bd\n0x4461bf"]
    BB21["Block 21\n0x4461c1\n0x4461c3"]
    BB22["Block 22\n0x4461a6\n0x4461bb"]
    BB23["Block 23\n0x4461cd\n0x4461d5"]
    BB24["Block 24\n0x4461ee\n0x4461f0"]
    BB25["Block 25\n0x4461f2\n0x4461f4"]
    BB26["Block 26\n0x4461d7\n0x4461ec"]
    BB27["Block 27\n0x4461fe\n0x446206"]
    BB28["Block 28\n0x44621f\n0x446221"]
    BB29["Block 29\n0x446223\n0x446225"]
    BB30["Block 30\n0x446208\n0x44621d"]
    BB31["Block 31\n0x44622f\n0x446237"]
    BB32["Block 32\n0x446250\n0x446252"]
    BB33["Block 33\n0x446254\n0x446256"]
    BB34["Block 34\n0x446239\n0x44624e"]
    BB35["Block 35\n0x446260\n0x44626c"]
    BB36["Block 36\n0x446272\n0x446274"]
    BB37["Block 37\n0x446276\n0x446279"]
    BB38["Block 38\n0x44627f\n0x446286"]
    BB39["Block 39\n0x44628c\n0x44630d"]
    BB40["Block 40\n0x44630f\n0x44630f"]
    BB41["Block 41\n0x446315\n0x44632d"]
    BB42["Block 42\n0x44632f\n0x446340"]
    BB43["Block 43\n0x44634a\n0x44635b"]
    BB44["Block 44\n0x44635d\n0x44635d"]
    BB45["Block 45\n0x446342\n0x446348"]
    BB46["Block 46\n0x446367\n0x44636e"]
    BB47["Block 47\n0x446370\n0x446370"]
    BB48["Block 48\n0x446376\n0x446386"]
    BB49["Block 49\n0x446388\n0x44638e"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x446050 | 0x4460aa | 0 | 2 |
| 1 | 0x4460b0 | 0x4460b9 | 1 | 2 |
| 2 | 0x4460bb | 0x4460d1 | 1 | 1 |
| 3 | 0x4460d8 | 0x4460e0 | 2 | 2 |
| 4 | 0x4460f9 | 0x4460fb | 1 | 2 |
| 5 | 0x4460fd | 0x4460ff | 1 | 1 |
| 6 | 0x4460e2 | 0x4460f7 | 1 | 1 |
| 7 | 0x446109 | 0x446111 | 3 | 2 |
| 8 | 0x44612a | 0x44612c | 1 | 2 |
| 9 | 0x44612e | 0x446130 | 1 | 1 |
| 10 | 0x446113 | 0x446128 | 1 | 1 |
| 11 | 0x44613a | 0x446142 | 3 | 2 |
| 12 | 0x44615b | 0x44615d | 1 | 2 |
| 13 | 0x44615f | 0x446161 | 1 | 1 |
| 14 | 0x446144 | 0x446159 | 1 | 1 |
| 15 | 0x44616b | 0x446173 | 3 | 2 |
| 16 | 0x44618c | 0x44618e | 1 | 2 |
| 17 | 0x446190 | 0x446192 | 1 | 1 |
| 18 | 0x446175 | 0x44618a | 1 | 1 |
| 19 | 0x44619c | 0x4461a4 | 3 | 2 |
| 20 | 0x4461bd | 0x4461bf | 1 | 2 |
| 21 | 0x4461c1 | 0x4461c3 | 1 | 1 |
| 22 | 0x4461a6 | 0x4461bb | 1 | 1 |
| 23 | 0x4461cd | 0x4461d5 | 3 | 2 |
| 24 | 0x4461ee | 0x4461f0 | 1 | 2 |
| 25 | 0x4461f2 | 0x4461f4 | 1 | 1 |
| 26 | 0x4461d7 | 0x4461ec | 1 | 1 |
| 27 | 0x4461fe | 0x446206 | 3 | 2 |
| 28 | 0x44621f | 0x446221 | 1 | 2 |
| 29 | 0x446223 | 0x446225 | 1 | 1 |
| 30 | 0x446208 | 0x44621d | 1 | 1 |
| 31 | 0x44622f | 0x446237 | 3 | 2 |
| 32 | 0x446250 | 0x446252 | 1 | 2 |
| 33 | 0x446254 | 0x446256 | 1 | 1 |
| 34 | 0x446239 | 0x44624e | 1 | 1 |
| 35 | 0x446260 | 0x44626c | 3 | 2 |
| 36 | 0x446272 | 0x446274 | 1 | 2 |
| 37 | 0x446276 | 0x446279 | 1 | 2 |
| 38 | 0x44627f | 0x446286 | 2 | 2 |
| 39 | 0x44628c | 0x44630d | 1 | 2 |
| 40 | 0x44630f | 0x44630f | 1 | 1 |
| 41 | 0x446315 | 0x44632d | 2 | 2 |
| 42 | 0x44632f | 0x446340 | 1 | 2 |
| 43 | 0x44634a | 0x44635b | 1 | 2 |
| 44 | 0x44635d | 0x44635d | 1 | 1 |
| 45 | 0x446342 | 0x446348 | 1 | 1 |
| 46 | 0x446367 | 0x44636e | 4 | 2 |
| 47 | 0x446370 | 0x446370 | 1 | 1 |
| 48 | 0x446376 | 0x446386 | 2 | 2 |
| 49 | 0x446388 | 0x44638e | 1 | 1 |
| 50 | 0x446394 | 0x4463e1 | 2 | 0 |
| 51 | 0x4463ec | 0x4463f3 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fVar16` | local | 1 |
| `iVar1` | local | 8 |
| `pbVar4` | local | 1 |
| `puVar3` | local | 1 |
| `uVar10` | local | 1 |
| `uVar11` | local | 1 |
| `uVar12` | local | 1 |
| `uVar13` | local | 1 |
| `uVar14` | local | 32 |
| `uVar15` | local | 19 |
| `uVar5` | local | 2 |
| `uVar6` | local | 3 |
| `uVar7` | local | 1 |
| `uVar8` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x572400, 8) |
| call_arg | callee: (ram, 0x443f80, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f0b0, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69dd50, 8) |
| call_arg | callee: (ram, 0x4444b0, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x444530, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00446050["FUN_00446050"]
    FUN_00446610_caller["FUN_00446610"]
    FUN_00446610_caller --> FUN_00446050
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00446050 -->|"call"| FUN_0056e010_callee
    FUN_00572400_callee["FUN_00572400"]
    FUN_00446050 -->|"call"| FUN_00572400_callee
    thunk_FUN_015699c0_callee["thunk_FUN_015699c0"]
    FUN_00446050 -->|"call"| thunk_FUN_015699c0_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00446050 -->|"call"| FUN_006a0050_callee
    FUN_0069f0b0_callee["FUN_0069f0b0"]
    FUN_00446050 -->|"call"| FUN_0069f0b0_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00446050 -->|"call"| FUN_006a0050_callee
    FUN_0069dd50_callee["FUN_0069dd50"]
    FUN_00446050 -->|"call"| FUN_0069dd50_callee
    thunk_FUN_01564200_callee["thunk_FUN_01564200"]
    FUN_00446050 -->|"call"| thunk_FUN_01564200_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_00446050 -->|"call"| FUN_00558e40_callee
    thunk_FUN_01568e00_callee["thunk_FUN_01568e00"]
    FUN_00446050 -->|"call"| thunk_FUN_01568e00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446610` | `—` | `0x446610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x44605e` | No | No |  |
| `FUN_00572400` | `—` | `0x572400` | `0x446086` | No | No |  |
| `thunk_FUN_015699c0` | `—` | `0x443f80` | `0x4460a0` | No | Yes | FUN_015699c0 |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x44629f` | No | No |  |
| `FUN_0069f0b0` | `—` | `0x69f0b0` | `0x4462a5` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x4462c6` | No | No |  |
| `FUN_0069dd50` | `—` | `0x69dd50` | `0x4462cc` | No | No |  |
| `thunk_FUN_01564200` | `—` | `0x4444b0` | `0x4462e8` | No | Yes | FUN_01564200 |
| `FUN_00558e40` | `—` | `0x558e40` | `0x44631a` | No | No |  |
| `thunk_FUN_01568e00` | `—` | `0x444530` | `0x446395` | No | Yes | FUN_01568e00 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4466dc` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
