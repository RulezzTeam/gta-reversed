# Function: `thunk_FUN_00719840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71a210` |
| **Signature** | `undefined thunk_FUN_00719840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00719840` @ `0x719840` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x719840\n0x71a210"]
    BB1["Block 1\n0x719853\n0x7198cb"]
    BB2["Block 2\n0x7198d2\n0x7198d5"]
    BB3["Block 3\n0x7198db\n0x7198db"]
    BB4["Block 4\n0x7198e6\n0x7198e8"]
    BB5["Block 5\n0x7198ee\n0x71993c"]
    BB6["Block 6\n0x71993f\n0x71994a"]
    BB7["Block 7\n0x71994a\n0x71994a"]
    BB8["Block 8\n0x719950\n0x719952"]
    BB9["Block 9\n0x719954\n0x719976"]
    BB10["Block 10\n0x719978\n0x719999"]
    BB11["Block 11\n0x71999e\n0x7199a7"]
    BB12["Block 12\n0x7199a9\n0x7199bb"]
    BB13["Block 13\n0x7199d3\n0x7199d5"]
    BB14["Block 14\n0x7199db\n0x7199dd"]
    BB15["Block 15\n0x7199df\n0x7199df"]
    BB16["Block 16\n0x7199d7\n0x7199d9"]
    BB17["Block 17\n0x7199e1\n0x7199e5"]
    BB18["Block 18\n0x7199bd\n0x7199d1"]
    BB19["Block 19\n0x7199e7\n0x7199f8"]
    BB20["Block 20\n0x7199fa\n0x719a10"]
    BB21["Block 21\n0x719a14\n0x719a16"]
    BB22["Block 22\n0x719a18\n0x719a1f"]
    BB23["Block 23\n0x719a21\n0x719a3f"]
    BB24["Block 24\n0x719a42\n0x719a44"]
    BB25["Block 25\n0x719a6b\n0x719a70"]
    BB26["Block 26\n0x719a72\n0x719a72"]
    BB27["Block 27\n0x719a74\n0x719a7b"]
    BB28["Block 28\n0x719a9f\n0x719ab7"]
    BB29["Block 29\n0x719a7d\n0x719a9d"]
    BB30["Block 30\n0x719abb\n0x719ada"]
    BB31["Block 31\n0x719a46\n0x719a69"]
    BB32["Block 32\n0x719adc\n0x719ade"]
    BB33["Block 33\n0x719ae0\n0x719aea"]
    BB34["Block 34\n0x719aee\n0x719af1"]
    BB35["Block 35\n0x719afa\n0x719afc"]
    BB36["Block 36\n0x719af3\n0x719af5"]
    BB37["Block 37\n0x719afe\n0x719b13"]
    BB38["Block 38\n0x719af7\n0x719af8"]
    BB39["Block 39\n0x719b18\n0x719b1f"]
    BB40["Block 40\n0x719b26\n0x719b3a"]
    BB41["Block 41\n0x719b3b\n0x719b3e"]
    BB0 -->|"branch false"| BB41
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB40
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB40
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB7
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB2
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719840 | 0x71a210 | 0 | 2 |
| 1 | 0x719853 | 0x7198cb | 1 | 2 |
| 2 | 0x7198d2 | 0x7198d5 | 2 | 2 |
| 3 | 0x7198db | 0x7198db | 2 | 2 |
| 4 | 0x7198e6 | 0x7198e8 | 1 | 2 |
| 5 | 0x7198ee | 0x71993c | 1 | 1 |
| 6 | 0x71993f | 0x71994a | 2 | 1 |
| 7 | 0x71994a | 0x71994a | 2 | 2 |
| 8 | 0x719950 | 0x719952 | 1 | 2 |
| 9 | 0x719954 | 0x719976 | 1 | 2 |
| 10 | 0x719978 | 0x719999 | 1 | 1 |
| 11 | 0x71999e | 0x7199a7 | 2 | 1 |
| 12 | 0x7199a9 | 0x7199bb | 2 | 2 |
| 13 | 0x7199d3 | 0x7199d5 | 1 | 2 |
| 14 | 0x7199db | 0x7199dd | 1 | 2 |
| 15 | 0x7199df | 0x7199df | 1 | 1 |
| 16 | 0x7199d7 | 0x7199d9 | 1 | 1 |
| 17 | 0x7199e1 | 0x7199e5 | 3 | 1 |
| 18 | 0x7199bd | 0x7199d1 | 1 | 1 |
| 19 | 0x7199e7 | 0x7199f8 | 2 | 2 |
| 20 | 0x7199fa | 0x719a10 | 1 | 1 |
| 21 | 0x719a14 | 0x719a16 | 2 | 2 |
| 22 | 0x719a18 | 0x719a1f | 1 | 2 |
| 23 | 0x719a21 | 0x719a3f | 2 | 1 |
| 24 | 0x719a42 | 0x719a44 | 2 | 2 |
| 25 | 0x719a6b | 0x719a70 | 1 | 2 |
| 26 | 0x719a72 | 0x719a72 | 1 | 1 |
| 27 | 0x719a74 | 0x719a7b | 2 | 2 |
| 28 | 0x719a9f | 0x719ab7 | 1 | 1 |
| 29 | 0x719a7d | 0x719a9d | 1 | 1 |
| 30 | 0x719abb | 0x719ada | 2 | 1 |
| 31 | 0x719a46 | 0x719a69 | 1 | 1 |
| 32 | 0x719adc | 0x719ade | 2 | 2 |
| 33 | 0x719ae0 | 0x719aea | 1 | 1 |
| 34 | 0x719aee | 0x719af1 | 2 | 2 |
| 35 | 0x719afa | 0x719afc | 1 | 2 |
| 36 | 0x719af3 | 0x719af5 | 1 | 2 |
| 37 | 0x719afe | 0x719b13 | 2 | 1 |
| 38 | 0x719af7 | 0x719af8 | 1 | 1 |
| 39 | 0x719b18 | 0x719b1f | 3 | 2 |
| 40 | 0x719b26 | 0x719b3a | 3 | 1 |
| 41 | 0x719b3b | 0x719b3e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `bVar4` | local | 9 |
| `cVar1` | local | 3 |
| `cVar6` | local | 8 |
| `extraout_DL` | local | 1 |
| `fStack_14` | local | 19 |
| `fStack_c` | local | 18 |
| `fVar3` | local | 3 |
| `iStack_4` | local | 18 |
| `pcVar7` | local | 10 |
| `uStack_10` | local | 21 |
| `uStack_15` | local | 16 |
| `uStack_16` | local | 16 |
| `uStack_17` | local | 16 |
| `uStack_18` | local | 16 |
| `uStack_6` | local | 19 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x727b30, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x718e50, 8) |
| call_arg | callee: (ram, 0x718e50, 8) |
| call_arg | callee: (ram, 0x718f00, 8) |
| call_arg | callee: (ram, 0x7192c0, 8) |
| call_arg | callee: (ram, 0x718a10, 8) |
| call_arg | callee: (ram, 0x727b30, 8) |
| call_arg | callee: (ram, 0x70cf20, 8) |
| call_arg | callee: (ram, 0x7273d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00719840["thunk_FUN_00719840"]
    FUN_0053e230_caller["FUN_0053e230"]
    FUN_0053e230_caller --> thunk_FUN_00719840
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> thunk_FUN_00719840
    FUN_00579348_caller["FUN_00579348"]
    FUN_00579348_caller --> thunk_FUN_00719840
    FUN_004e9e50_caller["FUN_004e9e50"]
    FUN_004e9e50_caller --> thunk_FUN_00719840
    FUN_0057c5e0_caller["FUN_0057c5e0"]
    FUN_0057c5e0_caller --> thunk_FUN_00719840
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> thunk_FUN_00719840
    FUN_0057b750_caller["FUN_0057b750"]
    FUN_0057b750_caller --> thunk_FUN_00719840
    FUN_00727b30_callee["FUN_00727b30"]
    thunk_FUN_00719840 -->|"call"| FUN_00727b30_callee
    None_callee[""]
    thunk_FUN_00719840 --->|"indirect"| None_callee
    FUN_00718e50_callee["FUN_00718e50"]
    thunk_FUN_00719840 -->|"call"| FUN_00718e50_callee
    FUN_00718e50_callee["FUN_00718e50"]
    thunk_FUN_00719840 -->|"call"| FUN_00718e50_callee
    FUN_00718f00_callee["FUN_00718f00"]
    thunk_FUN_00719840 -->|"call"| FUN_00718f00_callee
    FUN_007192c0_callee["FUN_007192c0"]
    thunk_FUN_00719840 -->|"call"| FUN_007192c0_callee
    FUN_00718a10_callee["FUN_00718a10"]
    thunk_FUN_00719840 -->|"call"| FUN_00718a10_callee
    FUN_00727b30_callee["FUN_00727b30"]
    thunk_FUN_00719840 -->|"call"| FUN_00727b30_callee
    FUN_0070cf20_callee["FUN_0070cf20"]
    thunk_FUN_00719840 -->|"call"| FUN_0070cf20_callee
    FUN_007273d0_callee["FUN_007273d0"]
    thunk_FUN_00719840 -->|"call"| FUN_007273d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e230` | `—` | `0x53e230` |
| `FUN_0053e770` | `—` | `0x53e770` |
| `FUN_00579348` | `—` | `0x579348` |
| `FUN_004e9e50` | `—` | `0x4e9e50` |
| `FUN_0057c5e0` | `—` | `0x57c5e0` |
| `FUN_0053e920` | `—` | `0x53e920` |
| `FUN_0057b750` | `—` | `0x57b750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00727b30` | `—` | `0x727b30` | `0x719862` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x719870` | Yes | No |  |
| `FUN_00718e50` | `—` | `0x718e50` | `0x719880` | No | No |  |
| `FUN_00718e50` | `—` | `0x718e50` | `0x7198f4` | No | No |  |
| `FUN_00718f00` | `—` | `0x718f00` | `0x719965` | No | No |  |
| `FUN_007192c0` | `—` | `0x7192c0` | `0x7199c3` | No | No |  |
| `FUN_00718a10` | `—` | `0x718a10` | `0x719a30` | No | No |  |
| `FUN_00727b30` | `—` | `0x727b30` | `0x719b13` | No | No |  |
| `FUN_0070cf20` | `—` | `0x70cf20` | `0x719b26` | No | No |  |
| `FUN_007273d0` | `—` | `0x7273d0` | `0x719b2b` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57942a` | FUN_00579348 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af8ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c61c` | FUN_0057c5e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ebb1` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bba5` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bbaa` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bc91` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57be33` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e84b` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e867` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e52b` | FUN_0053e230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9ffe` | FUN_004e9e50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x719840` | FUN_00719840 | thunk_FUN_00719840 | — | UNCONDITIONAL_JUMP | No | Yes |
