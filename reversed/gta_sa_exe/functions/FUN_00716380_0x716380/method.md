# Function: `FUN_00716380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716380` |
| **Signature** | `undefined FUN_00716380(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 71 | **Edges:** 108

```mermaid
flowchart TD
    BB0["Block 0\n0x716380\n0x71638a"]
    BB1["Block 1\n0x716390\n0x71639f"]
    BB2["Block 2\n0x716496\n0x716499"]
    BB3["Block 3\n0x7163a5\n0x7163bc"]
    BB4["Block 4\n0x7163ca\n0x7163cc"]
    BB5["Block 5\n0x7163ce\n0x7163ce"]
    BB6["Block 6\n0x7163be\n0x7163c8"]
    BB7["Block 7\n0x7163d8\n0x7163f0"]
    BB8["Block 8\n0x716496\n0x716499"]
    BB9["Block 9\n0x7163f6\n0x7163fb"]
    BB10["Block 10\n0x7163fd\n0x7163fd"]
    BB11["Block 11\n0x716407\n0x716419"]
    BB12["Block 12\n0x716420\n0x716420"]
    BB13["Block 13\n0x71641b\n0x71641e"]
    BB14["Block 14\n0x716425\n0x716442"]
    BB15["Block 15\n0x716444\n0x716444"]
    BB16["Block 16\n0x71644b\n0x716452"]
    BB17["Block 17\n0x716454\n0x71646f"]
    BB18["Block 18\n0x716471\n0x716488"]
    BB19["Block 19\n0x71648a\n0x716499"]
    BB20["Block 20\n0x71649a\n0x7164b1"]
    BB21["Block 21\n0x7164b3\n0x7164b3"]
    BB22["Block 22\n0x7164bd\n0x71651f"]
    BB23["Block 23\n0x716521\n0x716521"]
    BB24["Block 24\n0x716527\n0x71658d"]
    BB25["Block 25\n0x716593\n0x7165a5"]
    BB26["Block 26\n0x7165f4\n0x71663d"]
    BB27["Block 27\n0x7165a7\n0x7165d4"]
    BB28["Block 28\n0x7165e5\n0x7165f2"]
    BB29["Block 29\n0x7165d6\n0x7165e3"]
    BB30["Block 30\n0x716641\n0x716690"]
    BB31["Block 31\n0x716693\n0x7166e1"]
    BB32["Block 32\n0x7166e3\n0x7166e3"]
    BB33["Block 33\n0x7166eb\n0x7166fa"]
    BB34["Block 34\n0x716700\n0x716705"]
    BB35["Block 35\n0x716710\n0x716718"]
    BB36["Block 36\n0x71671e\n0x71677a"]
    BB37["Block 37\n0x71677c\n0x71678b"]
    BB38["Block 38\n0x71679b\n0x7167aa"]
    BB39["Block 39\n0x7167ac\n0x7167c1"]
    BB40["Block 40\n0x7167c3\n0x7167c3"]
    BB41["Block 41\n0x7167ca\n0x7167e2"]
    BB42["Block 42\n0x7167e4\n0x7167e6"]
    BB43["Block 43\n0x7167ea\n0x716807"]
    BB44["Block 44\n0x716809\n0x71680d"]
    BB45["Block 45\n0x716813\n0x716822"]
    BB46["Block 46\n0x716828\n0x71685e"]
    BB47["Block 47\n0x716860\n0x716862"]
    BB48["Block 48\n0x716866\n0x716868"]
    BB49["Block 49\n0x71686a\n0x71686c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 21 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716380 | 0x71638a | 0 | 2 |
| 1 | 0x716390 | 0x71639f | 1 | 2 |
| 2 | 0x716496 | 0x716499 | 2 | 0 |
| 3 | 0x7163a5 | 0x7163bc | 1 | 2 |
| 4 | 0x7163ca | 0x7163cc | 1 | 2 |
| 5 | 0x7163ce | 0x7163ce | 1 | 1 |
| 6 | 0x7163be | 0x7163c8 | 1 | 1 |
| 7 | 0x7163d8 | 0x7163f0 | 3 | 2 |
| 8 | 0x716496 | 0x716499 | 1 | 0 |
| 9 | 0x7163f6 | 0x7163fb | 1 | 2 |
| 10 | 0x7163fd | 0x7163fd | 1 | 1 |
| 11 | 0x716407 | 0x716419 | 2 | 2 |
| 12 | 0x716420 | 0x716420 | 1 | 1 |
| 13 | 0x71641b | 0x71641e | 1 | 1 |
| 14 | 0x716425 | 0x716442 | 2 | 2 |
| 15 | 0x716444 | 0x716444 | 1 | 1 |
| 16 | 0x71644b | 0x716452 | 2 | 2 |
| 17 | 0x716454 | 0x71646f | 1 | 2 |
| 18 | 0x716471 | 0x716488 | 1 | 2 |
| 19 | 0x71648a | 0x716499 | 1 | 0 |
| 20 | 0x71649a | 0x7164b1 | 1 | 2 |
| 21 | 0x7164b3 | 0x7164b3 | 2 | 1 |
| 22 | 0x7164bd | 0x71651f | 3 | 2 |
| 23 | 0x716521 | 0x716521 | 1 | 1 |
| 24 | 0x716527 | 0x71658d | 2 | 2 |
| 25 | 0x716593 | 0x7165a5 | 1 | 2 |
| 26 | 0x7165f4 | 0x71663d | 1 | 1 |
| 27 | 0x7165a7 | 0x7165d4 | 1 | 2 |
| 28 | 0x7165e5 | 0x7165f2 | 1 | 1 |
| 29 | 0x7165d6 | 0x7165e3 | 1 | 1 |
| 30 | 0x716641 | 0x716690 | 3 | 1 |
| 31 | 0x716693 | 0x7166e1 | 2 | 2 |
| 32 | 0x7166e3 | 0x7166e3 | 1 | 1 |
| 33 | 0x7166eb | 0x7166fa | 2 | 2 |
| 34 | 0x716700 | 0x716705 | 1 | 1 |
| 35 | 0x716710 | 0x716718 | 2 | 2 |
| 36 | 0x71671e | 0x71677a | 1 | 2 |
| 37 | 0x71677c | 0x71678b | 1 | 2 |
| 38 | 0x71679b | 0x7167aa | 2 | 2 |
| 39 | 0x7167ac | 0x7167c1 | 1 | 2 |
| 40 | 0x7167c3 | 0x7167c3 | 2 | 1 |
| 41 | 0x7167ca | 0x7167e2 | 2 | 2 |
| 42 | 0x7167e4 | 0x7167e6 | 1 | 1 |
| 43 | 0x7167ea | 0x716807 | 2 | 2 |
| 44 | 0x716809 | 0x71680d | 1 | 2 |
| 45 | 0x716813 | 0x716822 | 1 | 2 |
| 46 | 0x716828 | 0x71685e | 1 | 2 |
| 47 | 0x716860 | 0x716862 | 1 | 1 |
| 48 | 0x716866 | 0x716868 | 2 | 2 |
| 49 | 0x71686a | 0x71686c | 1 | 1 |
| 50 | 0x716870 | 0x716872 | 2 | 2 |
| 51 | 0x716878 | 0x7168ea | 2 | 1 |
| 52 | 0x7168f0 | 0x716917 | 2 | 2 |
| 53 | 0x716919 | 0x716928 | 1 | 2 |
| 54 | 0x71692a | 0x716939 | 1 | 2 |
| 55 | 0x71693b | 0x71693f | 3 | 1 |
| 56 | 0x716944 | 0x71698f | 2 | 2 |
| 57 | 0x716995 | 0x7169e7 | 1 | 1 |
| 58 | 0x7169f0 | 0x716a54 | 2 | 2 |
| 59 | 0x716a56 | 0x716a59 | 1 | 1 |
| 60 | 0x716a61 | 0x716a80 | 2 | 2 |
| 61 | 0x716a82 | 0x716a96 | 1 | 2 |
| 62 | 0x716a98 | 0x716aa2 | 1 | 1 |
| 63 | 0x716aa7 | 0x716aa7 | 2 | 1 |
| 64 | 0x716aa9 | 0x716ab2 | 2 | 2 |
| 65 | 0x71678d | 0x716796 | 1 | 1 |
| 66 | 0x716abc | 0x716acb | 6 | 2 |
| 67 | 0x716ad1 | 0x716ad3 | 1 | 2 |
| 68 | 0x716ad5 | 0x716ae9 | 1 | 2 |
| 69 | 0x716aeb | 0x716af5 | 1 | 1 |
| 70 | 0x716afa | 0x716b01 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar13` | local | 1 |
| `cVar14` | local | 1 |
| `fStack_28` | local | 45 |
| `fStack_2c` | local | 45 |
| `fStack_30` | local | 45 |
| `fStack_34` | local | 42 |
| `fStack_38` | local | 42 |
| `fStack_3c` | local | 42 |
| `fStack_40` | local | 48 |
| `fStack_44` | local | 48 |
| `fVar1` | local | 2 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar22` | local | 4 |
| `fVar5` | local | 3 |
| `fVar6` | local | 2 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iStack_60` | local | 3 |
| `iStack_74` | local | 5 |
| `iStack_78` | local | 10 |
| `iVar15` | local | 11 |
| `iVar18` | local | 5 |
| `pfVar16` | local | 8 |
| `pfVar20` | local | 3 |
| `puVar19` | local | 3 |
| `puVar21` | local | 7 |
| `uStack_10` | local | 14 |
| `uStack_14` | local | 14 |
| `uStack_18` | local | 14 |
| `uStack_1c` | local | 46 |
| `uStack_20` | local | 46 |
| `uStack_24` | local | 46 |
| `uStack_4` | local | 42 |
| `uStack_48` | local | 48 |
| `uStack_70` | local | 3 |
| `uStack_8` | local | 42 |
| `uStack_c` | local | 42 |
| `uVar17` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x49ea50, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x713630, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x700cc0, 8) |
| call_arg | callee: (ram, 0x700d70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x509760, 8) |
| call_arg | callee: (ram, 0x509760, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x715f40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7135f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00716380["FUN_00716380"]
    FUN_0053e170_caller["FUN_0053e170"]
    FUN_0053e170_caller --> FUN_00716380
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00716380 -->|"call"| FUN_0056e210_callee
    FUN_0049ea50_callee["FUN_0049ea50"]
    FUN_00716380 -->|"call"| FUN_0049ea50_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00716380 -->|"call"| FUN_00821b40_callee
    FUN_00713630_callee["FUN_00713630"]
    FUN_00716380 -->|"call"| FUN_00713630_callee
    thunk_FUN_00409aaa_callee["thunk_FUN_00409aaa"]
    FUN_00716380 -->|"call"| thunk_FUN_00409aaa_callee
    FUN_00700d70_callee["FUN_00700d70"]
    FUN_00716380 -->|"call"| FUN_00700d70_callee
    None_callee[""]
    FUN_00716380 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00716380 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00716380 --->|"indirect"| None_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00716380 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00716380 -->|"call"| FUN_0056e010_callee
    FUN_00509760_callee["FUN_00509760"]
    FUN_00716380 -->|"call"| FUN_00509760_callee
    FUN_00509760_callee["FUN_00509760"]
    FUN_00716380 -->|"call"| FUN_00509760_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_00716380 -->|"call"| FUN_0040fec0_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_00716380 -->|"call"| FUN_00411a00_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_00716380 -->|"call"| FUN_00411a00_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_00716380 -->|"call"| FUN_0040fec0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e170` | `—` | `0x53e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x716392` | No | No |  |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x7163aa` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7163e4` | No | No |  |
| `FUN_00713630` | `—` | `0x713630` | `0x716407` | No | No |  |
| `thunk_FUN_00409aaa` | `—` | `0x700cc0` | `0x7164bf` | No | Yes | FUN_00409aaa |
| `FUN_00700d70` | `—` | `0x700d70` | `0x7164c4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7164d3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7164e7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7164f8` | Yes | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x7164ff` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x716510` | No | No |  |
| `FUN_00509760` | `—` | `0x509760` | `0x716533` | No | No |  |
| `FUN_00509760` | `—` | `0x509760` | `0x71654b` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x7165b6` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x7165de` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x7165ed` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x716601` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x71664b` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x716662` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x716679` | No | No |  |
| `FUN_00715f40` | `—` | `0x715f40` | `0x71668b` | No | No |  |
| `FUN_007135f0` | `—` | `0x7135f0` | `0x71678e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7167d0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x716844` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x716853` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x71693f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71697c` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x716a8c` | No | No |  |
| `FUN_007ef6b0` | `—` | `0x7ef6b0` | `0x716a9a` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x716aa2` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x716adf` | No | No |  |
| `FUN_007ef6b0` | `—` | `0x7ef6b0` | `0x716aed` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x716af5` | No | No |  |
| `FUN_00700e00` | `—` | `0x700e00` | `0x716b01` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c6bfc8` | `0xc6bfc8` | .data | 470 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e1b4` | FUN_0053e170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb72914` | — | FUN_00716380 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
