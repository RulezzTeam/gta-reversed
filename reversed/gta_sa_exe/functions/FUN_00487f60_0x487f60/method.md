# Function: `FUN_00487f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x487f60` |
| **Signature** | `undefined FUN_00487f60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x487f60\n0x487f7a"]
    BB1["Block 1\n0x487f7c\n0x487f82"]
    BB2["Block 2\n0x487f8d\n0x487f92"]
    BB3["Block 3\n0x487f84\n0x487f8b"]
    BB4["Block 4\n0x487f94\n0x487fb0"]
    BB5["Block 5\n0x487fc0\n0x487fc0"]
    BB6["Block 6\n0x487fb2\n0x487fbe"]
    BB7["Block 7\n0x487fc2\n0x487fd4"]
    BB8["Block 8\n0x487fdb\n0x487fe6"]
    BB9["Block 9\n0x487fe8\n0x487fec"]
    BB10["Block 10\n0x487fee\n0x488019"]
    BB11["Block 11\n0x48805d\n0x488067"]
    BB12["Block 12\n0x48801b\n0x48803d"]
    BB13["Block 13\n0x48803f\n0x48804b"]
    BB14["Block 14\n0x48806b\n0x48809c"]
    BB15["Block 15\n0x4880a0\n0x4880b1"]
    BB16["Block 16\n0x4880b3\n0x4880be"]
    BB17["Block 17\n0x4880c0\n0x4880d1"]
    BB18["Block 18\n0x4880d3\n0x48817b"]
    BB19["Block 19\n0x488181\n0x48818d"]
    BB20["Block 20\n0x48818f\n0x488197"]
    BB21["Block 21\n0x4881be\n0x4881c3"]
    BB22["Block 22\n0x4881ca\n0x4881ca"]
    BB23["Block 23\n0x4881c5\n0x4881c8"]
    BB24["Block 24\n0x4881cd\n0x4881dd"]
    BB25["Block 25\n0x488199\n0x48819e"]
    BB26["Block 26\n0x4881a5\n0x4881a5"]
    BB27["Block 27\n0x4881a0\n0x4881a3"]
    BB28["Block 28\n0x4881a8\n0x4881bc"]
    BB29["Block 29\n0x4881e1\n0x48820d"]
    BB30["Block 30\n0x488219\n0x488231"]
    BB31["Block 31\n0x48820f\n0x488217"]
    BB32["Block 32\n0x488235\n0x488252"]
    BB33["Block 33\n0x488258\n0x488261"]
    BB34["Block 34\n0x488267\n0x48828d"]
    BB35["Block 35\n0x48828f\n0x488298"]
    BB36["Block 36\n0x48829a\n0x4882a0"]
    BB37["Block 37\n0x4882a2\n0x4882af"]
    BB38["Block 38\n0x4882b1\n0x4882be"]
    BB39["Block 39\n0x4882c0\n0x4882d8"]
    BB40["Block 40\n0x4882ea\n0x4882ec"]
    BB41["Block 41\n0x4882df\n0x4882e1"]
    BB42["Block 42\n0x4882e3\n0x4882e8"]
    BB43["Block 43\n0x4882ee\n0x4882f3"]
    BB44["Block 44\n0x4882f7\n0x488317"]
    BB45["Block 45\n0x488319\n0x48831f"]
    BB46["Block 46\n0x48834d\n0x488369"]
    BB47["Block 47\n0x488321\n0x48834b"]
    BB48["Block 48\n0x48836a\n0x488379"]
    BB49["Block 49\n0x48837c\n0x4883b4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch"| BB8
    BB7 -->|"branch"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB44
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB44
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB44
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB44
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB44
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"switch case"| BB43
    BB39 -->|"switch case"| BB41
    BB39 -->|"switch case"| BB40
    BB39 -->|"switch case"| BB44
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x487f60 | 0x487f7a | 0 | 2 |
| 1 | 0x487f7c | 0x487f82 | 1 | 2 |
| 2 | 0x487f8d | 0x487f92 | 2 | 1 |
| 3 | 0x487f84 | 0x487f8b | 1 | 1 |
| 4 | 0x487f94 | 0x487fb0 | 2 | 2 |
| 5 | 0x487fc0 | 0x487fc0 | 1 | 1 |
| 6 | 0x487fb2 | 0x487fbe | 1 | 1 |
| 7 | 0x487fc2 | 0x487fd4 | 2 | 2 |
| 8 | 0x487fdb | 0x487fe6 | 1 | 2 |
| 9 | 0x487fe8 | 0x487fec | 1 | 1 |
| 10 | 0x487fee | 0x488019 | 3 | 2 |
| 11 | 0x48805d | 0x488067 | 1 | 1 |
| 12 | 0x48801b | 0x48803d | 1 | 2 |
| 13 | 0x48803f | 0x48804b | 1 | 1 |
| 14 | 0x48806b | 0x48809c | 3 | 2 |
| 15 | 0x4880a0 | 0x4880b1 | 2 | 2 |
| 16 | 0x4880b3 | 0x4880be | 2 | 2 |
| 17 | 0x4880c0 | 0x4880d1 | 2 | 2 |
| 18 | 0x4880d3 | 0x48817b | 2 | 2 |
| 19 | 0x488181 | 0x48818d | 1 | 2 |
| 20 | 0x48818f | 0x488197 | 1 | 2 |
| 21 | 0x4881be | 0x4881c3 | 2 | 2 |
| 22 | 0x4881ca | 0x4881ca | 1 | 1 |
| 23 | 0x4881c5 | 0x4881c8 | 1 | 1 |
| 24 | 0x4881cd | 0x4881dd | 2 | 1 |
| 25 | 0x488199 | 0x48819e | 1 | 2 |
| 26 | 0x4881a5 | 0x4881a5 | 1 | 1 |
| 27 | 0x4881a0 | 0x4881a3 | 1 | 1 |
| 28 | 0x4881a8 | 0x4881bc | 2 | 1 |
| 29 | 0x4881e1 | 0x48820d | 2 | 2 |
| 30 | 0x488219 | 0x488231 | 1 | 1 |
| 31 | 0x48820f | 0x488217 | 1 | 1 |
| 32 | 0x488235 | 0x488252 | 2 | 2 |
| 33 | 0x488258 | 0x488261 | 1 | 2 |
| 34 | 0x488267 | 0x48828d | 1 | 2 |
| 35 | 0x48828f | 0x488298 | 1 | 2 |
| 36 | 0x48829a | 0x4882a0 | 1 | 2 |
| 37 | 0x4882a2 | 0x4882af | 1 | 2 |
| 38 | 0x4882b1 | 0x4882be | 1 | 2 |
| 39 | 0x4882c0 | 0x4882d8 | 2 | 4 |
| 40 | 0x4882ea | 0x4882ec | 1 | 2 |
| 41 | 0x4882df | 0x4882e1 | 1 | 2 |
| 42 | 0x4882e3 | 0x4882e8 | 1 | 1 |
| 43 | 0x4882ee | 0x4882f3 | 2 | 1 |
| 44 | 0x4882f7 | 0x488317 | 12 | 2 |
| 45 | 0x488319 | 0x48831f | 1 | 2 |
| 46 | 0x48834d | 0x488369 | 1 | 1 |
| 47 | 0x488321 | 0x48834b | 1 | 1 |
| 48 | 0x48836a | 0x488379 | 2 | 1 |
| 49 | 0x48837c | 0x4883b4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar9` | local | 3 |
| `cVar12` | local | 2 |
| `fStack_10` | local | 3 |
| `fStack_14` | local | 3 |
| `fStack_54` | local | 4 |
| `fStack_58` | local | 4 |
| `fStack_60` | local | 3 |
| `fStack_64` | local | 3 |
| `fStack_8` | local | 3 |
| `fStack_c` | local | 3 |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar15` | local | 3 |
| `fVar17` | local | 9 |
| `fVar18` | local | 1 |
| `fVar19` | local | 6 |
| `fVar3` | local | 1 |
| `fVar4` | local | 6 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `iStack_4c` | local | 1 |
| `iVar13` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `pfVar14` | local | 6 |
| `uStack_5c` | local | 7 |
| `uVar16` | local | 1 |
| `uVar20` | local | 3 |
| `unaff_EBX` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x486110, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x44e480, 8) |
| call_arg | callee: (ram, 0x4859d0, 8) |
| call_arg | callee: (ram, 0x485ef0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00487f60["FUN_00487f60"]
    FUN_00464080_callee["FUN_00464080"]
    FUN_00487f60 -->|"call"| FUN_00464080_callee
    FUN_00486110_callee["FUN_00486110"]
    FUN_00487f60 -->|"call"| FUN_00486110_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_00487f60 -->|"call"| FUN_0053cbe0_callee
    None_callee[""]
    FUN_00487f60 -->|"call"| None_callee
    None_callee[""]
    FUN_00487f60 -->|"call"| None_callee
    FUN_0044e480_callee["FUN_0044e480"]
    FUN_00487f60 -->|"call"| FUN_0044e480_callee
    FUN_004859d0_callee["FUN_004859d0"]
    FUN_00487f60 -->|"call"| FUN_004859d0_callee
    FUN_00485ef0_callee["FUN_00485ef0"]
    FUN_00487f60 -->|"call"| FUN_00485ef0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00464080` | `—` | `0x464080` | `0x487f94` | No | No |  |
| `FUN_00486110` | `—` | `0x486110` | `0x487fdc` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x488083` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x4880d7` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x4880e9` | No | No |  |
| `FUN_0044e480` | `—` | `0x44e480` | `0x48826b` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x488300` | No | No |  |
| `FUN_00485ef0` | `—` | `0x485ef0` | `0x488374` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 29 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49128c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
