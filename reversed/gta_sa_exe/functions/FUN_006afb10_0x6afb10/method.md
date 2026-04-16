# Function: `FUN_006afb10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6afb10` |
| **Signature** | `undefined FUN_006afb10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 94 | **Edges:** 142

```mermaid
flowchart TD
    BB0["Block 0\n0x6afb10\n0x6afb9f"]
    BB1["Block 1\n0x6afba1\n0x6afba8"]
    BB2["Block 2\n0x6afbaa\n0x6afbaa"]
    BB3["Block 3\n0x6afbb2\n0x6afc0c"]
    BB4["Block 4\n0x6afc5e\n0x6afc8d"]
    BB5["Block 5\n0x6afc0e\n0x6afc13"]
    BB6["Block 6\n0x6afc15\n0x6afc15"]
    BB7["Block 7\n0x6afc18\n0x6afc5c"]
    BB8["Block 8\n0x6afc94\n0x6afceb"]
    BB9["Block 9\n0x6afd40\n0x6afd72"]
    BB10["Block 10\n0x6afced\n0x6afcf2"]
    BB11["Block 11\n0x6afcf4\n0x6afcf4"]
    BB12["Block 12\n0x6afcf7\n0x6afd3e"]
    BB13["Block 13\n0x6afd79\n0x6afdd0"]
    BB14["Block 14\n0x6afe25\n0x6afe57"]
    BB15["Block 15\n0x6afdd2\n0x6afdd7"]
    BB16["Block 16\n0x6afdd9\n0x6afdd9"]
    BB17["Block 17\n0x6afddc\n0x6afe23"]
    BB18["Block 18\n0x6afe5e\n0x6afeb5"]
    BB19["Block 19\n0x6afef7\n0x6aff17"]
    BB20["Block 20\n0x6afeb7\n0x6afeb9"]
    BB21["Block 21\n0x6afec0\n0x6afec0"]
    BB22["Block 22\n0x6afebb\n0x6afebe"]
    BB23["Block 23\n0x6afec3\n0x6afef5"]
    BB24["Block 24\n0x6aff1b\n0x6aff3e"]
    BB25["Block 25\n0x6aff40\n0x6aff4f"]
    BB26["Block 26\n0x6aff55\n0x6aff68"]
    BB27["Block 27\n0x6aff6a\n0x6aff6d"]
    BB28["Block 28\n0x6aff6f\n0x6aff79"]
    BB29["Block 29\n0x6aff7d\n0x6aff8b"]
    BB30["Block 30\n0x6aff8d\n0x6aff92"]
    BB31["Block 31\n0x6aff94\n0x6aff96"]
    BB32["Block 32\n0x6aff98\n0x6affa1"]
    BB33["Block 33\n0x6affa3\n0x6affa3"]
    BB34["Block 34\n0x6affab\n0x6affba"]
    BB35["Block 35\n0x6affbc\n0x6affd4"]
    BB36["Block 36\n0x6affea\n0x6afff0"]
    BB37["Block 37\n0x6afff2\n0x6b0000"]
    BB38["Block 38\n0x6affd6\n0x6affd8"]
    BB39["Block 39\n0x6affe2\n0x6affe8"]
    BB40["Block 40\n0x6affda\n0x6affe0"]
    BB41["Block 41\n0x6b0006\n0x6b000a"]
    BB42["Block 42\n0x6b000e\n0x6b0015"]
    BB43["Block 43\n0x6b0017\n0x6b001d"]
    BB44["Block 44\n0x6b0054\n0x6b007d"]
    BB45["Block 45\n0x6b001f\n0x6b0052"]
    BB46["Block 46\n0x6b0082\n0x6b0096"]
    BB47["Block 47\n0x6b009c\n0x6b00bc"]
    BB48["Block 48\n0x6b00c0\n0x6b0109"]
    BB49["Block 49\n0x6b010b\n0x6b0156"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB46
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB41
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB25
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 44 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6afb10 | 0x6afb9f | 0 | 2 |
| 1 | 0x6afba1 | 0x6afba8 | 1 | 2 |
| 2 | 0x6afbaa | 0x6afbaa | 1 | 1 |
| 3 | 0x6afbb2 | 0x6afc0c | 4 | 2 |
| 4 | 0x6afc5e | 0x6afc8d | 1 | 1 |
| 5 | 0x6afc0e | 0x6afc13 | 1 | 2 |
| 6 | 0x6afc15 | 0x6afc15 | 1 | 1 |
| 7 | 0x6afc18 | 0x6afc5c | 2 | 1 |
| 8 | 0x6afc94 | 0x6afceb | 2 | 2 |
| 9 | 0x6afd40 | 0x6afd72 | 1 | 1 |
| 10 | 0x6afced | 0x6afcf2 | 1 | 2 |
| 11 | 0x6afcf4 | 0x6afcf4 | 1 | 1 |
| 12 | 0x6afcf7 | 0x6afd3e | 2 | 1 |
| 13 | 0x6afd79 | 0x6afdd0 | 2 | 2 |
| 14 | 0x6afe25 | 0x6afe57 | 1 | 1 |
| 15 | 0x6afdd2 | 0x6afdd7 | 1 | 2 |
| 16 | 0x6afdd9 | 0x6afdd9 | 1 | 1 |
| 17 | 0x6afddc | 0x6afe23 | 2 | 1 |
| 18 | 0x6afe5e | 0x6afeb5 | 2 | 2 |
| 19 | 0x6afef7 | 0x6aff17 | 1 | 1 |
| 20 | 0x6afeb7 | 0x6afeb9 | 1 | 2 |
| 21 | 0x6afec0 | 0x6afec0 | 1 | 1 |
| 22 | 0x6afebb | 0x6afebe | 1 | 1 |
| 23 | 0x6afec3 | 0x6afef5 | 2 | 1 |
| 24 | 0x6aff1b | 0x6aff3e | 2 | 1 |
| 25 | 0x6aff40 | 0x6aff4f | 2 | 2 |
| 26 | 0x6aff55 | 0x6aff68 | 1 | 2 |
| 27 | 0x6aff6a | 0x6aff6d | 1 | 2 |
| 28 | 0x6aff6f | 0x6aff79 | 2 | 1 |
| 29 | 0x6aff7d | 0x6aff8b | 2 | 2 |
| 30 | 0x6aff8d | 0x6aff92 | 1 | 2 |
| 31 | 0x6aff94 | 0x6aff96 | 1 | 2 |
| 32 | 0x6aff98 | 0x6affa1 | 1 | 2 |
| 33 | 0x6affa3 | 0x6affa3 | 1 | 1 |
| 34 | 0x6affab | 0x6affba | 5 | 2 |
| 35 | 0x6affbc | 0x6affd4 | 1 | 2 |
| 36 | 0x6affea | 0x6afff0 | 2 | 2 |
| 37 | 0x6afff2 | 0x6b0000 | 1 | 1 |
| 38 | 0x6affd6 | 0x6affd8 | 1 | 2 |
| 39 | 0x6affe2 | 0x6affe8 | 1 | 1 |
| 40 | 0x6affda | 0x6affe0 | 1 | 1 |
| 41 | 0x6b0006 | 0x6b000a | 3 | 1 |
| 42 | 0x6b000e | 0x6b0015 | 2 | 2 |
| 43 | 0x6b0017 | 0x6b001d | 1 | 2 |
| 44 | 0x6b0054 | 0x6b007d | 2 | 1 |
| 45 | 0x6b001f | 0x6b0052 | 1 | 1 |
| 46 | 0x6b0082 | 0x6b0096 | 3 | 2 |
| 47 | 0x6b009c | 0x6b00bc | 1 | 1 |
| 48 | 0x6b00c0 | 0x6b0109 | 2 | 2 |
| 49 | 0x6b010b | 0x6b0156 | 1 | 1 |
| 50 | 0x6b015d | 0x6b0172 | 2 | 2 |
| 51 | 0x6b0174 | 0x6b0181 | 1 | 2 |
| 52 | 0x6b0183 | 0x6b01b5 | 1 | 1 |
| 53 | 0x6b01b8 | 0x6b01d7 | 3 | 2 |
| 54 | 0x6b01dd | 0x6b01e6 | 1 | 1 |
| 55 | 0x6b01f0 | 0x6b0206 | 2 | 2 |
| 56 | 0x6b0208 | 0x6b0217 | 1 | 2 |
| 57 | 0x6b0219 | 0x6b0231 | 1 | 2 |
| 58 | 0x6b0233 | 0x6b0239 | 1 | 1 |
| 59 | 0x6b023d | 0x6b024c | 4 | 2 |
| 60 | 0x6b024e | 0x6b0256 | 1 | 2 |
| 61 | 0x6b0258 | 0x6b027f | 1 | 1 |
| 62 | 0x6b0284 | 0x6b028d | 3 | 2 |
| 63 | 0x6b0293 | 0x6b02a2 | 1 | 2 |
| 64 | 0x6b02a8 | 0x6b02aa | 1 | 2 |
| 65 | 0x6b02b0 | 0x6b02ed | 1 | 2 |
| 66 | 0x6b0319 | 0x6b031c | 1 | 2 |
| 67 | 0x6b0322 | 0x6b036b | 1 | 1 |
| 68 | 0x6b02ef | 0x6b0317 | 1 | 1 |
| 69 | 0x6b0376 | 0x6b0380 | 2 | 1 |
| 70 | 0x6b0382 | 0x6b0419 | 2 | 2 |
| 71 | 0x6b0423 | 0x6b0425 | 3 | 2 |
| 72 | 0x6b042b | 0x6b0445 | 2 | 2 |
| 73 | 0x6b0447 | 0x6b0449 | 1 | 2 |
| 74 | 0x6b044b | 0x6b0459 | 1 | 1 |
| 75 | 0x6b045d | 0x6b046a | 3 | 2 |
| 76 | 0x6b0470 | 0x6b047d | 1 | 2 |
| 77 | 0x6b047f | 0x6b0485 | 1 | 2 |
| 78 | 0x6b0487 | 0x6b0498 | 1 | 2 |
| 79 | 0x6b049a | 0x6b04ab | 1 | 2 |
| 80 | 0x6b04b7 | 0x6b04c4 | 3 | 2 |
| 81 | 0x6b067c | 0x6b0686 | 1 | 0 |
| 82 | 0x6b04ca | 0x6b04d0 | 1 | 2 |
| 83 | 0x6b067c | 0x6b0686 | 1 | 0 |
| 84 | 0x6b04d6 | 0x6b04dc | 1 | 2 |
| 85 | 0x6b067c | 0x6b0686 | 1 | 0 |
| 86 | 0x6b04e2 | 0x6b04f3 | 1 | 2 |
| 87 | 0x6b04f5 | 0x6b0506 | 1 | 2 |
| 88 | 0x6b067c | 0x6b0686 | 1 | 0 |
| 89 | 0x6b050c | 0x6b050c | 2 | 1 |
| 90 | 0x6b04ad | 0x6b04b5 | 2 | 1 |
| 91 | 0x6b0514 | 0x6b056d | 2 | 2 |
| 92 | 0x6b0573 | 0x6b0677 | 1 | 1 |
| 93 | 0x6b067c | 0x6b0686 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_84` | local | 35 |
| `afStack_d4` | local | 36 |
| `afStack_fc` | local | 32 |
| `aiStack_a4` | local | 37 |
| `auStack_94` | local | 34 |
| `fStack_100` | local | 33 |
| `fStack_104` | local | 31 |
| `fStack_108` | local | 30 |
| `fStack_10c` | local | 30 |
| `fStack_110` | local | 36 |
| `fStack_114` | local | 36 |
| `fStack_118` | local | 36 |
| `fStack_11c` | local | 27 |
| `fStack_120` | local | 27 |
| `fStack_124` | local | 27 |
| `fStack_12c` | local | 30 |
| `fStack_130` | local | 36 |
| `fStack_134` | local | 36 |
| `fStack_138` | local | 36 |
| `fStack_13c` | local | 7 |
| `fStack_140` | local | 10 |
| `fStack_58` | local | 37 |
| `fStack_5c` | local | 37 |
| `fStack_60` | local | 37 |
| `fStack_64` | local | 37 |
| `fStack_68` | local | 37 |
| `fStack_6c` | local | 37 |
| `fStack_a8` | local | 36 |
| `fStack_ac` | local | 36 |
| `fStack_dc` | local | 28 |
| `fStack_e4` | local | 33 |
| `fStack_e8` | local | 32 |
| `fStack_ec` | local | 32 |
| `fVar1` | local | 7 |
| `fVar10` | local | 2 |
| `fVar2` | local | 2 |
| `iVar7` | local | 15 |
| `iVar9` | local | 7 |
| `in_ECX` | local | 1 |
| `pfStack_128` | local | 30 |
| `pfVar4` | local | 5 |
| `pfVar5` | local | 2 |
| `pfVar6` | local | 18 |
| `piStack_e0` | local | 30 |
| `piVar8` | local | 6 |
| `puStack_d8` | local | 30 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406d10, 8) |
| call_arg | callee: (ram, 0x543d60, 8) |
| call_arg | callee: (ram, 0x543c90, 8) |
| call_arg | callee: (ram, 0x542ce0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x542ce0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x406d10, 8) |
| call_arg | callee: (ram, 0x543e90, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c790, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x542a50, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006afb10["FUN_006afb10"]
    FUN_00406d10_callee["FUN_00406d10"]
    FUN_006afb10 -->|"call"| FUN_00406d10_callee
    FUN_00543d60_callee["FUN_00543d60"]
    FUN_006afb10 -->|"call"| FUN_00543d60_callee
    FUN_00543c90_callee["FUN_00543c90"]
    FUN_006afb10 -->|"call"| FUN_00543c90_callee
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_006afb10 -->|"call"| FUN_00542ce0_callee
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_006afb10 -->|"call"| FUN_00542ce0_callee
    FUN_00406d10_callee["FUN_00406d10"]
    FUN_006afb10 -->|"call"| FUN_00406d10_callee
    FUN_00543e90_callee["FUN_00543e90"]
    FUN_006afb10 -->|"call"| FUN_00543e90_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_006afb10 -->|"call"| FUN_00535300_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006afb10 -->|"call"| FUN_0059c790_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006afb10 -->|"call"| FUN_0059c730_callee
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_006afb10 -->|"call"| FUN_00542a50_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006afb10 -->|"call"| FUN_0059c730_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_006afb10 -->|"call"| FUN_005429f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406d10` | `—` | `0x406d10` | `0x6affc1` | No | No |  |
| `FUN_00543d60` | `—` | `0x543d60` | `0x6b004d` | No | No |  |
| `FUN_00543c90` | `—` | `0x543c90` | `0x6b007d` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6b00e6` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6b012c` | No | No |  |
| `FUN_00406d10` | `—` | `0x406d10` | `0x6b021e` | No | No |  |
| `FUN_00543e90` | `—` | `0x543e90` | `0x6b027f` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6b02b2` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6b03d2` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6b053d` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6b0603` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6b0634` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6b0677` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871238` | — | — | DATA | No | Yes |
| `0x871798` | — | — | DATA | No | Yes |
| `0x871a60` | — | — | DATA | No | Yes |
| `0x6cf6a9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce270` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
