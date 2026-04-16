# Function: `FUN_00520690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x520690` |
| **Signature** | `undefined FUN_00520690(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x520690\n0x52069f"]
    BB1["Block 1\n0x5206a1\n0x5206a5"]
    BB2["Block 2\n0x5206a7\n0x5206ab"]
    BB3["Block 3\n0x5206ad\n0x5206c1"]
    BB4["Block 4\n0x5206c3\n0x5206c3"]
    BB5["Block 5\n0x5206c8\n0x5206e0"]
    BB6["Block 6\n0x5206e2\n0x5206e9"]
    BB7["Block 7\n0x5206eb\n0x5206eb"]
    BB8["Block 8\n0x5206f0\n0x5206f6"]
    BB9["Block 9\n0x5206f8\n0x5206fe"]
    BB10["Block 10\n0x520700\n0x520702"]
    BB11["Block 11\n0x52070c\n0x520711"]
    BB12["Block 12\n0x520718\n0x520718"]
    BB13["Block 13\n0x520713\n0x520716"]
    BB14["Block 14\n0x52071b\n0x520734"]
    BB15["Block 15\n0x52073b\n0x52073b"]
    BB16["Block 16\n0x520736\n0x520739"]
    BB17["Block 17\n0x52073e\n0x520788"]
    BB18["Block 18\n0x52078e\n0x5207b3"]
    BB19["Block 19\n0x5207c1\n0x5207c1"]
    BB20["Block 20\n0x5207b5\n0x5207bf"]
    BB21["Block 21\n0x5207c9\n0x5207ce"]
    BB22["Block 22\n0x5207d0\n0x5207de"]
    BB23["Block 23\n0x5207e3\n0x5208b7"]
    BB24["Block 24\n0x5208be\n0x5208be"]
    BB25["Block 25\n0x5208b9\n0x5208bc"]
    BB26["Block 26\n0x5208c1\n0x520913"]
    BB27["Block 27\n0x52091d\n0x520923"]
    BB28["Block 28\n0x520929\n0x52094b"]
    BB29["Block 29\n0x52094d\n0x52095b"]
    BB30["Block 30\n0x520960\n0x52098c"]
    BB31["Block 31\n0x52098e\n0x52099a"]
    BB32["Block 32\n0x5209a0\n0x5209a8"]
    BB33["Block 33\n0x520a1c\n0x520a2a"]
    BB34["Block 34\n0x520b06\n0x520b69"]
    BB35["Block 35\n0x520a30\n0x520a3b"]
    BB36["Block 36\n0x520a3d\n0x520a4b"]
    BB37["Block 37\n0x520a50\n0x520a9e"]
    BB38["Block 38\n0x520aa0\n0x520aae"]
    BB39["Block 39\n0x520ab3\n0x520b04"]
    BB40["Block 40\n0x5209aa\n0x520a17"]
    BB41["Block 41\n0x520b6c\n0x520b72"]
    BB42["Block 42\n0x520b78\n0x520c06"]
    BB43["Block 43\n0x520c08\n0x520c0a"]
    BB44["Block 44\n0x520c10\n0x520c90"]
    BB45["Block 45\n0x520c92\n0x520d06"]
    BB46["Block 46\n0x520d08\n0x520d4f"]
    BB47["Block 47\n0x520d51\n0x520d62"]
    BB48["Block 48\n0x520d64\n0x520d69"]
    BB49["Block 49\n0x520d6b\n0x520d78"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB27
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB41
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB40
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB41
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 5 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x520690 | 0x52069f | 0 | 2 |
| 1 | 0x5206a1 | 0x5206a5 | 1 | 2 |
| 2 | 0x5206a7 | 0x5206ab | 1 | 2 |
| 3 | 0x5206ad | 0x5206c1 | 3 | 2 |
| 4 | 0x5206c3 | 0x5206c3 | 2 | 1 |
| 5 | 0x5206c8 | 0x5206e0 | 2 | 2 |
| 6 | 0x5206e2 | 0x5206e9 | 1 | 2 |
| 7 | 0x5206eb | 0x5206eb | 2 | 1 |
| 8 | 0x5206f0 | 0x5206f6 | 2 | 2 |
| 9 | 0x5206f8 | 0x5206fe | 1 | 2 |
| 10 | 0x520700 | 0x520702 | 1 | 2 |
| 11 | 0x52070c | 0x520711 | 3 | 2 |
| 12 | 0x520718 | 0x520718 | 1 | 1 |
| 13 | 0x520713 | 0x520716 | 1 | 1 |
| 14 | 0x52071b | 0x520734 | 2 | 2 |
| 15 | 0x52073b | 0x52073b | 1 | 1 |
| 16 | 0x520736 | 0x520739 | 1 | 1 |
| 17 | 0x52073e | 0x520788 | 2 | 2 |
| 18 | 0x52078e | 0x5207b3 | 1 | 2 |
| 19 | 0x5207c1 | 0x5207c1 | 1 | 1 |
| 20 | 0x5207b5 | 0x5207bf | 1 | 1 |
| 21 | 0x5207c9 | 0x5207ce | 2 | 2 |
| 22 | 0x5207d0 | 0x5207de | 1 | 1 |
| 23 | 0x5207e3 | 0x5208b7 | 2 | 2 |
| 24 | 0x5208be | 0x5208be | 1 | 1 |
| 25 | 0x5208b9 | 0x5208bc | 1 | 1 |
| 26 | 0x5208c1 | 0x520913 | 2 | 1 |
| 27 | 0x52091d | 0x520923 | 2 | 2 |
| 28 | 0x520929 | 0x52094b | 1 | 2 |
| 29 | 0x52094d | 0x52095b | 1 | 1 |
| 30 | 0x520960 | 0x52098c | 2 | 2 |
| 31 | 0x52098e | 0x52099a | 1 | 1 |
| 32 | 0x5209a0 | 0x5209a8 | 2 | 2 |
| 33 | 0x520a1c | 0x520a2a | 1 | 2 |
| 34 | 0x520b06 | 0x520b69 | 1 | 1 |
| 35 | 0x520a30 | 0x520a3b | 1 | 2 |
| 36 | 0x520a3d | 0x520a4b | 1 | 1 |
| 37 | 0x520a50 | 0x520a9e | 2 | 2 |
| 38 | 0x520aa0 | 0x520aae | 1 | 1 |
| 39 | 0x520ab3 | 0x520b04 | 2 | 1 |
| 40 | 0x5209aa | 0x520a17 | 1 | 1 |
| 41 | 0x520b6c | 0x520b72 | 4 | 2 |
| 42 | 0x520b78 | 0x520c06 | 1 | 2 |
| 43 | 0x520c08 | 0x520c0a | 1 | 1 |
| 44 | 0x520c10 | 0x520c90 | 2 | 2 |
| 45 | 0x520c92 | 0x520d06 | 1 | 1 |
| 46 | 0x520d08 | 0x520d4f | 2 | 2 |
| 47 | 0x520d51 | 0x520d62 | 1 | 2 |
| 48 | 0x520d64 | 0x520d69 | 1 | 2 |
| 49 | 0x520d6b | 0x520d78 | 1 | 1 |
| 50 | 0x520d7e | 0x520dff | 4 | 2 |
| 51 | 0x520e01 | 0x520e18 | 1 | 2 |
| 52 | 0x520e1a | 0x520e25 | 1 | 1 |
| 53 | 0x520e28 | 0x520e38 | 4 | 0 |
| 54 | 0x520704 | 0x52070b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 3 |
| `bVar11` | local | 1 |
| `bVar9` | local | 3 |
| `fStack_10` | local | 34 |
| `fStack_14` | local | 34 |
| `fStack_18` | local | 35 |
| `fStack_1c` | local | 43 |
| `fStack_20` | local | 43 |
| `fStack_24` | local | 43 |
| `fStack_28` | local | 37 |
| `fStack_2c` | local | 36 |
| `fStack_30` | local | 36 |
| `fStack_38` | local | 3 |
| `fStack_4` | local | 37 |
| `fVar15` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar7` | local | 4 |
| `fVar8` | local | 1 |
| `iVar13` | local | 13 |
| `iVar14` | local | 1 |
| `iVar6` | local | 2 |
| `in_ECX` | local | 1 |
| `pfVar1` | local | 1 |
| `pfVar12` | local | 9 |
| `pfVar2` | local | 1 |
| `sVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x50cde0, 8) |
| call_arg | callee: (ram, 0x520190, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x509ce0, 8) |
| call_arg | callee: (ram, 0x516b20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ee1d0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00520690["FUN_00520690"]
    FUN_00527d0d_caller["FUN_00527d0d"]
    FUN_00527d0d_caller --> FUN_00520690
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00520690 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00520690 -->|"call"| FUN_0054f1b0_callee
    FUN_0050cde0_callee["FUN_0050cde0"]
    FUN_00520690 -->|"call"| FUN_0050cde0_callee
    FUN_00520190_callee["FUN_00520190"]
    FUN_00520690 -->|"call"| FUN_00520190_callee
    FUN_00509ce0_callee["FUN_00509ce0"]
    FUN_00520690 -->|"call"| FUN_00509ce0_callee
    FUN_00516b20_callee["FUN_00516b20"]
    FUN_00520690 -->|"call"| FUN_00516b20_callee
    FUN_007ee1d0_callee["FUN_007ee1d0"]
    FUN_00520690 -->|"call"| FUN_007ee1d0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00520690 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00520690 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00520690 -->|"call"| FUN_0059c910_callee
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_00520690 -->|"call"| FUN_006d1080_callee
    FUN_00509ce0_callee["FUN_00509ce0"]
    FUN_00520690 -->|"call"| FUN_00509ce0_callee
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_00520690 -->|"call"| FUN_006d1080_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00520690 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00520690 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00520690 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00520690 -->|"call"| FUN_0054f1b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00527d0d` | `—` | `0x527d0d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5207d2` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5207de` | No | No |  |
| `FUN_0050cde0` | `—` | `0x50cde0` | `0x520897` | No | No |  |
| `FUN_00520190` | `—` | `0x520190` | `0x5208a7` | No | No |  |
| `FUN_00509ce0` | `—` | `0x509ce0` | `0x5208f5` | No | No |  |
| `FUN_00516b20` | `—` | `0x516b20` | `0x52090e` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x520938` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x52094f` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x52095b` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52097a` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x5209a0` | No | No |  |
| `FUN_00509ce0` | `—` | `0x509ce0` | `0x520a12` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x520a22` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x520a3f` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x520a4b` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x520aa2` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x520aae` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x520b80` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x520b9c` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x520be8` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x520c89` | No | No |  |
| `FUN_0050cfa0` | `—` | `0x50cfa0` | `0x520d38` | No | No |  |
| `FUN_00600ff0` | `—` | `0x600ff0` | `0x520d5b` | No | No |  |
| `FUN_00520190` | `—` | `0x520190` | `0x520d9e` | No | No |  |
| `FUN_00509ce0` | `—` | `0x509ce0` | `0x520dda` | No | No |  |
| `FUN_00516b20` | `—` | `0x516b20` | `0x520df3` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x520e20` | No | No |  |
| `FUN_00509ce0` | `—` | `0x509ce0` | `0x520e2a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527e18` | FUN_00527d0d | — | UNCONDITIONAL_CALL | Yes | Yes |
