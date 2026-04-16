# Function: `FUN_007002d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7002d0` |
| **Signature** | `undefined FUN_007002d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x7002d0\n0x7002e1"]
    BB1["Block 1\n0x700bd2\n0x700bdc"]
    BB2["Block 2\n0x7002e7\n0x700358"]
    BB3["Block 3\n0x700360\n0x700368"]
    BB4["Block 4\n0x70037a\n0x700397"]
    BB5["Block 5\n0x70036a\n0x70036c"]
    BB6["Block 6\n0x700372\n0x70040e"]
    BB7["Block 7\n0x70039d\n0x7003a5"]
    BB8["Block 8\n0x700856\n0x700858"]
    BB9["Block 9\n0x70085a\n0x70085c"]
    BB10["Block 10\n0x70085e\n0x700860"]
    BB11["Block 11\n0x700866\n0x700892"]
    BB12["Block 12\n0x700898\n0x7008d4"]
    BB13["Block 13\n0x7008d6\n0x7008da"]
    BB14["Block 14\n0x7008db\n0x7008f8"]
    BB15["Block 15\n0x7008fe\n0x700912"]
    BB16["Block 16\n0x700914\n0x700918"]
    BB17["Block 17\n0x700919\n0x700930"]
    BB18["Block 18\n0x700934\n0x70093a"]
    BB19["Block 19\n0x700940\n0x70094d"]
    BB20["Block 20\n0x700953\n0x700965"]
    BB21["Block 21\n0x70096b\n0x7009a8"]
    BB22["Block 22\n0x7009ae\n0x7009b5"]
    BB23["Block 23\n0x7009c2\n0x7009cb"]
    BB24["Block 24\n0x7009b7\n0x7009c0"]
    BB25["Block 25\n0x7009cd\n0x7009fa"]
    BB26["Block 26\n0x700a00\n0x700aa6"]
    BB27["Block 27\n0x700aac\n0x700b73"]
    BB28["Block 28\n0x700b77\n0x700b84"]
    BB29["Block 29\n0x700b96\n0x700b9f"]
    BB30["Block 30\n0x7003ab\n0x700487"]
    BB31["Block 31\n0x700489\n0x70048d"]
    BB32["Block 32\n0x70048e\n0x7004ab"]
    BB33["Block 33\n0x7004b1\n0x7004c5"]
    BB34["Block 34\n0x7004c7\n0x7004cb"]
    BB35["Block 35\n0x7004cc\n0x7004df"]
    BB36["Block 36\n0x7004e3\n0x7004e9"]
    BB37["Block 37\n0x7004ef\n0x7004ef"]
    BB38["Block 38\n0x7004f2\n0x700504"]
    BB39["Block 39\n0x70050a\n0x700559"]
    BB40["Block 40\n0x70055f\n0x70056e"]
    BB41["Block 41\n0x700574\n0x70059b"]
    BB42["Block 42\n0x7005a1\n0x700608"]
    BB43["Block 43\n0x70060e\n0x700676"]
    BB44["Block 44\n0x70067c\n0x70068b"]
    BB45["Block 45\n0x700691\n0x7006c8"]
    BB46["Block 46\n0x7006ce\n0x700764"]
    BB47["Block 47\n0x70076a\n0x70081f"]
    BB48["Block 48\n0x700823\n0x700830"]
    BB49["Block 49\n0x700842\n0x70084b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB30
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB20
    BB29 -->|"branch true"| BB18
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB49
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB48
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB48
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB48
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB48
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB48
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB38
    BB49 -->|"branch true"| BB36
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7002d0 | 0x7002e1 | 0 | 2 |
| 1 | 0x700bd2 | 0x700bdc | 1 | 0 |
| 2 | 0x7002e7 | 0x700358 | 1 | 2 |
| 3 | 0x700360 | 0x700368 | 2 | 2 |
| 4 | 0x70037a | 0x700397 | 1 | 2 |
| 5 | 0x70036a | 0x70036c | 1 | 2 |
| 6 | 0x700372 | 0x70040e | 1 | 1 |
| 7 | 0x70039d | 0x7003a5 | 2 | 2 |
| 8 | 0x700856 | 0x700858 | 1 | 2 |
| 9 | 0x70085a | 0x70085c | 1 | 2 |
| 10 | 0x70085e | 0x700860 | 1 | 2 |
| 11 | 0x700866 | 0x700892 | 3 | 2 |
| 12 | 0x700898 | 0x7008d4 | 1 | 2 |
| 13 | 0x7008d6 | 0x7008da | 1 | 1 |
| 14 | 0x7008db | 0x7008f8 | 2 | 2 |
| 15 | 0x7008fe | 0x700912 | 1 | 2 |
| 16 | 0x700914 | 0x700918 | 1 | 1 |
| 17 | 0x700919 | 0x700930 | 2 | 1 |
| 18 | 0x700934 | 0x70093a | 2 | 2 |
| 19 | 0x700940 | 0x70094d | 1 | 1 |
| 20 | 0x700953 | 0x700965 | 2 | 2 |
| 21 | 0x70096b | 0x7009a8 | 1 | 2 |
| 22 | 0x7009ae | 0x7009b5 | 1 | 2 |
| 23 | 0x7009c2 | 0x7009cb | 1 | 1 |
| 24 | 0x7009b7 | 0x7009c0 | 1 | 1 |
| 25 | 0x7009cd | 0x7009fa | 2 | 2 |
| 26 | 0x700a00 | 0x700aa6 | 1 | 2 |
| 27 | 0x700aac | 0x700b73 | 1 | 1 |
| 28 | 0x700b77 | 0x700b84 | 5 | 2 |
| 29 | 0x700b96 | 0x700b9f | 2 | 2 |
| 30 | 0x7003ab | 0x700487 | 1 | 2 |
| 31 | 0x700489 | 0x70048d | 1 | 1 |
| 32 | 0x70048e | 0x7004ab | 2 | 2 |
| 33 | 0x7004b1 | 0x7004c5 | 1 | 2 |
| 34 | 0x7004c7 | 0x7004cb | 1 | 1 |
| 35 | 0x7004cc | 0x7004df | 2 | 1 |
| 36 | 0x7004e3 | 0x7004e9 | 2 | 2 |
| 37 | 0x7004ef | 0x7004ef | 1 | 1 |
| 38 | 0x7004f2 | 0x700504 | 2 | 2 |
| 39 | 0x70050a | 0x700559 | 1 | 2 |
| 40 | 0x70055f | 0x70056e | 1 | 2 |
| 41 | 0x700574 | 0x70059b | 1 | 2 |
| 42 | 0x7005a1 | 0x700608 | 1 | 2 |
| 43 | 0x70060e | 0x700676 | 1 | 2 |
| 44 | 0x70067c | 0x70068b | 1 | 2 |
| 45 | 0x700691 | 0x7006c8 | 1 | 2 |
| 46 | 0x7006ce | 0x700764 | 1 | 2 |
| 47 | 0x70076a | 0x70081f | 1 | 1 |
| 48 | 0x700823 | 0x700830 | 10 | 2 |
| 49 | 0x700842 | 0x70084b | 2 | 2 |
| 50 | 0x700ba9 | 0x700bbd | 8 | 2 |
| 51 | 0x700bc3 | 0x700bcd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_64` | local | 41 |
| `bVar13` | local | 2 |
| `cVar7` | local | 5 |
| `fStack_24` | local | 41 |
| `fStack_34` | local | 44 |
| `fStack_40` | local | 44 |
| `fStack_44` | local | 44 |
| `fStack_48` | local | 44 |
| `fStack_4c` | local | 44 |
| `fStack_50` | local | 44 |
| `fStack_54` | local | 44 |
| `fStack_5c` | local | 44 |
| `fStack_68` | local | 41 |
| `fStack_6c` | local | 41 |
| `fStack_70` | local | 41 |
| `fStack_74` | local | 41 |
| `fStack_78` | local | 45 |
| `fStack_7c` | local | 44 |
| `fStack_80` | local | 44 |
| `fStack_88` | local | 41 |
| `fStack_b0` | local | 3 |
| `fVar1` | local | 2 |
| `fVar2` | local | 3 |
| `fVar3` | local | 2 |
| `fVar4` | local | 3 |
| `fVar5` | local | 2 |
| `fVar6` | local | 1 |
| `iStack_84` | local | 36 |
| `iVar10` | local | 6 |
| `iVar15` | local | 2 |
| `iVar16` | local | 6 |
| `iVar17` | local | 3 |
| `iVar18` | local | 2 |
| `pfVar12` | local | 3 |
| `sVar8` | local | 4 |
| `sVar9` | local | 4 |
| `uStack_8c` | local | 41 |
| `uStack_90` | local | 41 |
| `uVar11` | local | 8 |
| `uVar14` | local | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x70cfb0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x70ce30, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x70e780, 8) |
| call_arg | callee: (ram, 0x6ffff0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x70ce30, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x70e780, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007002d0["FUN_007002d0"]
    FUN_0053e170_caller["FUN_0053e170"]
    FUN_0053e170_caller --> FUN_007002d0
    None_callee[""]
    FUN_007002d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007002d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007002d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007002d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007002d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007002d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007002d0 --->|"indirect"| None_callee
    thunk_FUN_0040a196_callee["thunk_FUN_0040a196"]
    FUN_007002d0 -->|"call"| thunk_FUN_0040a196_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007002d0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007002d0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007002d0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007002d0 -->|"call"| FUN_00821b40_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_007002d0 -->|"call"| FUN_005674e0_callee
    FUN_0070ce30_callee["FUN_0070ce30"]
    FUN_007002d0 -->|"call"| FUN_0070ce30_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007002d0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007002d0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007002d0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e170` | `—` | `0x53e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7002f1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7002fd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70030a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700316` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700323` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700330` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x700343` | Yes | No |  |
| `thunk_FUN_0040a196` | `—` | `0x70cfb0` | `0x700349` | No | Yes | FUN_0040a196 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x700477` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70049a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7004b5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7004d4` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x7005fe` | No | No |  |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x70075a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7007ac` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7007bc` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7007cc` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7007dc` | No | No |  |
| `FUN_0070e780` | `—` | `0x70e780` | `0x700817` | No | No |  |
| `FUN_006ffff0` | `—` | `0x6ffff0` | `0x700888` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7008c4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7008e7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x700902` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x700925` | No | No |  |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x700a9c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x700afa` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x700b0a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x700b1a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x700b2a` | No | No |  |
| `FUN_0070e780` | `—` | `0x70e780` | `0x700b6b` | No | No |  |
| `FUN_0070cf20` | `—` | `0x70cf20` | `0x700bcd` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c6aa78` | `0xc6aa78` | .data | 189 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e21d` | FUN_0053e170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb5f851` | — | FUN_007002d0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
