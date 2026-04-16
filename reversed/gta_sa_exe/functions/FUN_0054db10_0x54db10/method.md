# Function: `FUN_0054db10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54db10` |
| **Signature** | `undefined FUN_0054db10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x54db10\n0x54db53"]
    BB1["Block 1\n0x54db59\n0x54db5d"]
    BB2["Block 2\n0x54de62\n0x54de66"]
    BB3["Block 3\n0x54de68\n0x54de94"]
    BB4["Block 4\n0x54de97\n0x54debf"]
    BB5["Block 5\n0x54db63\n0x54db6c"]
    BB6["Block 6\n0x54db6e\n0x54db72"]
    BB7["Block 7\n0x54db74\n0x54db7c"]
    BB8["Block 8\n0x54db7e\n0x54db83"]
    BB9["Block 9\n0x54db85\n0x54db87"]
    BB10["Block 10\n0x54db89\n0x54db90"]
    BB11["Block 11\n0x54db92\n0x54dbc7"]
    BB12["Block 12\n0x54dbcc\n0x54dc02"]
    BB13["Block 13\n0x54dc04\n0x54dc04"]
    BB14["Block 14\n0x54dc0b\n0x54dc95"]
    BB15["Block 15\n0x54dc95\n0x54dc95"]
    BB16["Block 16\n0x54dc9d\n0x54dc9d"]
    BB17["Block 17\n0x54dca0\n0x54dcab"]
    BB18["Block 18\n0x54dcad\n0x54dcad"]
    BB19["Block 19\n0x54dcb2\n0x54dcb5"]
    BB20["Block 20\n0x54dcbb\n0x54dcbe"]
    BB21["Block 21\n0x54dcc0\n0x54dcd2"]
    BB22["Block 22\n0x54dcd4\n0x54dcdb"]
    BB23["Block 23\n0x54dce1\n0x54dcea"]
    BB24["Block 24\n0x54dcf5\n0x54dcfa"]
    BB25["Block 25\n0x54dcec\n0x54dcf3"]
    BB26["Block 26\n0x54dd03\n0x54dd92"]
    BB27["Block 27\n0x54dd9a\n0x54dd9a"]
    BB28["Block 28\n0x54dda0\n0x54ddab"]
    BB29["Block 29\n0x54ddad\n0x54ddb4"]
    BB30["Block 30\n0x54dde0\n0x54dded"]
    BB31["Block 31\n0x54ddb6\n0x54ddb6"]
    BB32["Block 32\n0x54ddbb\n0x54ddbe"]
    BB33["Block 33\n0x54ddc4\n0x54ddc7"]
    BB34["Block 34\n0x54ddc9\n0x54ddcf"]
    BB35["Block 35\n0x54ddd1\n0x54ddde"]
    BB36["Block 36\n0x54ddef\n0x54de33"]
    BB37["Block 37\n0x54de38\n0x54de61"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB16
    BB20 -->|"fallthrough"| BB15
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB36
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB36
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB37
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB27
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB27
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54db10 | 0x54db53 | 0 | 2 |
| 1 | 0x54db59 | 0x54db5d | 1 | 2 |
| 2 | 0x54de62 | 0x54de66 | 2 | 2 |
| 3 | 0x54de68 | 0x54de94 | 1 | 1 |
| 4 | 0x54de97 | 0x54debf | 2 | 0 |
| 5 | 0x54db63 | 0x54db6c | 1 | 2 |
| 6 | 0x54db6e | 0x54db72 | 1 | 2 |
| 7 | 0x54db74 | 0x54db7c | 1 | 2 |
| 8 | 0x54db7e | 0x54db83 | 1 | 2 |
| 9 | 0x54db85 | 0x54db87 | 1 | 2 |
| 10 | 0x54db89 | 0x54db90 | 2 | 2 |
| 11 | 0x54db92 | 0x54dbc7 | 4 | 1 |
| 12 | 0x54dbcc | 0x54dc02 | 3 | 2 |
| 13 | 0x54dc04 | 0x54dc04 | 1 | 1 |
| 14 | 0x54dc0b | 0x54dc95 | 2 | 1 |
| 15 | 0x54dc95 | 0x54dc95 | 2 | 2 |
| 16 | 0x54dc9d | 0x54dc9d | 2 | 2 |
| 17 | 0x54dca0 | 0x54dcab | 1 | 2 |
| 18 | 0x54dcad | 0x54dcad | 1 | 1 |
| 19 | 0x54dcb2 | 0x54dcb5 | 2 | 1 |
| 20 | 0x54dcbb | 0x54dcbe | 1 | 1 |
| 21 | 0x54dcc0 | 0x54dcd2 | 1 | 2 |
| 22 | 0x54dcd4 | 0x54dcdb | 1 | 2 |
| 23 | 0x54dce1 | 0x54dcea | 2 | 2 |
| 24 | 0x54dcf5 | 0x54dcfa | 1 | 1 |
| 25 | 0x54dcec | 0x54dcf3 | 1 | 1 |
| 26 | 0x54dd03 | 0x54dd92 | 2 | 2 |
| 27 | 0x54dd9a | 0x54dd9a | 3 | 2 |
| 28 | 0x54dda0 | 0x54ddab | 1 | 2 |
| 29 | 0x54ddad | 0x54ddb4 | 1 | 2 |
| 30 | 0x54dde0 | 0x54dded | 1 | 1 |
| 31 | 0x54ddb6 | 0x54ddb6 | 1 | 1 |
| 32 | 0x54ddbb | 0x54ddbe | 2 | 1 |
| 33 | 0x54ddc4 | 0x54ddc7 | 1 | 2 |
| 34 | 0x54ddc9 | 0x54ddcf | 1 | 2 |
| 35 | 0x54ddd1 | 0x54ddde | 1 | 1 |
| 36 | 0x54ddef | 0x54de33 | 3 | 1 |
| 37 | 0x54de38 | 0x54de61 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 9 |
| `cVar3` | local | 2 |
| `fStack_2c` | local | 36 |
| `fStack_30` | local | 36 |
| `fStack_34` | local | 36 |
| `fStack_68` | local | 26 |
| `fStack_6c` | local | 28 |
| `fStack_70` | local | 30 |
| `fStack_74` | local | 1 |
| `iVar4` | local | 2 |
| `iVar5` | local | 8 |
| `iVar6` | local | 4 |
| `iVar7` | local | 2 |
| `iVar8` | local | 4 |
| `in_ECX` | local | 1 |
| `puStack_10` | local | 42 |
| `pvStack_14` | local | 41 |
| `pvStack_18` | local | 41 |
| `uStack_c` | local | 41 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x822130, 8) |
| call_arg | callee: (ram, 0x40fef0, 8) |
| call_arg | callee: (ram, 0x822130, 8) |
| call_arg | callee: (ram, 0x40fef0, 8) |
| call_arg | callee: (ram, 0x59bcf0, 8) |
| call_arg | callee: (ram, 0x547b80, 8) |
| call_arg | callee: (ram, 0x59b6a0, 8) |
| call_arg | callee: (ram, 0x4072e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x546670, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0054db10["FUN_0054db10"]
    None_callee[""]
    FUN_0054db10 --->|"indirect"| None_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_0054db10 -->|"call"| FUN_00822130_callee
    FUN_0040fef0_callee["FUN_0040fef0"]
    FUN_0054db10 -->|"call"| FUN_0040fef0_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_0054db10 -->|"call"| FUN_00822130_callee
    FUN_0040fef0_callee["FUN_0040fef0"]
    FUN_0054db10 -->|"call"| FUN_0040fef0_callee
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_0054db10 -->|"call"| FUN_0059bcf0_callee
    FUN_00547b80_callee["FUN_00547b80"]
    FUN_0054db10 -->|"call"| FUN_00547b80_callee
    FUN_0059b6a0_callee["FUN_0059b6a0"]
    FUN_0054db10 -->|"call"| FUN_0059b6a0_callee
    thunk_FUN_01570050_callee["thunk_FUN_01570050"]
    FUN_0054db10 -->|"call"| thunk_FUN_01570050_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0054db10 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0054db10 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0054db10 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0054db10 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0054db10 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0054db10 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0054db10 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0054db10 -->|"call"| FUN_00821b40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x54db3d` | Yes | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x54db9e` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x54dbaa` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x54dbbb` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x54dbc7` | No | No |  |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x54dbd4` | No | No |  |
| `FUN_00547b80` | `—` | `0x547b80` | `0x54dbe2` | No | No |  |
| `FUN_0059b6a0` | `—` | `0x59b6a0` | `0x54dbea` | No | No |  |
| `thunk_FUN_01570050` | `—` | `0x4072e0` | `0x54dbef` | No | Yes | FUN_01570050 |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x54dc21` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x54dc26` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x54dc42` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x54dc47` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x54dc61` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x54dc66` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x54dc80` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x54dc88` | No | No |  |
| `FUN_00546670` | `—` | `0x546670` | `0x54dca4` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x54dcf5` | No | Yes | FUN_00408258 |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x54dd1e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x54dd23` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x54dd3f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x54dd44` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x54dd5e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x54dd63` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x54dd7d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x54dd85` | No | No |  |
| `FUN_0054ba60` | `—` | `0x54ba60` | `0x54dda4` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x54ddd9` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x54dde8` | No | No |  |
| `FUN_00542560` | `—` | `0x542560` | `0x54de33` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x54de47` | No | No |  |
| `FUN_00542560` | `—` | `0x542560` | `0x54dea5` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x863bd0` | — | — | DATA | No | Yes |
| `0x866f10` | — | — | DATA | No | Yes |
| `0x866f90` | — | — | DATA | No | Yes |
| `0x867060` | — | — | DATA | No | Yes |
| `0x868a90` | — | — | DATA | No | Yes |
| `0x86c0d8` | — | — | DATA | No | Yes |
| `0x86c150` | — | — | DATA | No | Yes |
| `0x86c230` | — | — | DATA | No | Yes |
| `0x86c388` | — | — | DATA | No | Yes |
| `0x86d198` | — | — | DATA | No | Yes |
| `0x871150` | — | — | DATA | No | Yes |
| `0x871390` | — | — | DATA | No | Yes |
| `0x871558` | — | — | DATA | No | Yes |
| `0x8716b0` | — | — | DATA | No | Yes |
| `0x871808` | — | — | DATA | No | Yes |
| `0x871978` | — | — | DATA | No | Yes |
| `0x871b18` | — | — | DATA | No | Yes |
| `0x871c58` | — | — | DATA | No | Yes |
| `0x871eb0` | — | — | DATA | No | Yes |
| `0x8721d0` | — | — | DATA | No | Yes |
| `0x8723a0` | — | — | DATA | No | Yes |
