# Function: `FUN_007046e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7046e0` |
| **Signature** | `undefined FUN_007046e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 114 | **Edges:** 179

```mermaid
flowchart TD
    BB0["Block 0\n0x7046e0\n0x7046ea"]
    BB1["Block 1\n0x7053e6\n0x7053e9"]
    BB2["Block 2\n0x7046f0\n0x704741"]
    BB3["Block 3\n0x704743\n0x70474f"]
    BB4["Block 4\n0x704754\n0x704763"]
    BB5["Block 5\n0x704765\n0x704765"]
    BB6["Block 6\n0x70476a\n0x704881"]
    BB7["Block 7\n0x704887\n0x7048bf"]
    BB8["Block 8\n0x7048d2\n0x7048f2"]
    BB9["Block 9\n0x7048fa\n0x7048fa"]
    BB10["Block 10\n0x7048f4\n0x7048f8"]
    BB11["Block 11\n0x7048c1\n0x7048d0"]
    BB12["Block 12\n0x7048fe\n0x704915"]
    BB13["Block 13\n0x704917\n0x70491d"]
    BB14["Block 14\n0x704947\n0x704d12"]
    BB15["Block 15\n0x704d14\n0x704d23"]
    BB16["Block 16\n0x704d26\n0x704d2d"]
    BB17["Block 17\n0x704d2f\n0x704d36"]
    BB18["Block 18\n0x704d38\n0x704d3f"]
    BB19["Block 19\n0x704d41\n0x704d62"]
    BB20["Block 20\n0x704d65\n0x704d6c"]
    BB21["Block 21\n0x704d6e\n0x704d78"]
    BB22["Block 22\n0x704d7b\n0x704d82"]
    BB23["Block 23\n0x704d88\n0x704d8f"]
    BB24["Block 24\n0x704d95\n0x704d9c"]
    BB25["Block 25\n0x704da2\n0x704dc3"]
    BB26["Block 26\n0x704dc9\n0x704dcb"]
    BB27["Block 27\n0x704dd1\n0x704dda"]
    BB28["Block 28\n0x704de0\n0x704de3"]
    BB29["Block 29\n0x704de9\n0x704dec"]
    BB30["Block 30\n0x704df2\n0x704df5"]
    BB31["Block 31\n0x704ef7\n0x704ef9"]
    BB32["Block 32\n0x704dfb\n0x704dfd"]
    BB33["Block 33\n0x704e03\n0x704e0d"]
    BB34["Block 34\n0x704e13\n0x704e24"]
    BB35["Block 35\n0x704e2a\n0x704e48"]
    BB36["Block 36\n0x704e4e\n0x704e6d"]
    BB37["Block 37\n0x704e6f\n0x704e6f"]
    BB38["Block 38\n0x704e77\n0x704e81"]
    BB39["Block 39\n0x704efd\n0x704f04"]
    BB40["Block 40\n0x704f06\n0x704f08"]
    BB41["Block 41\n0x704f0a\n0x704f1f"]
    BB42["Block 42\n0x704e8a\n0x704e8f"]
    BB43["Block 43\n0x704e92\n0x704eb2"]
    BB44["Block 44\n0x704eb4\n0x704ebc"]
    BB45["Block 45\n0x704ebe\n0x704ec0"]
    BB46["Block 46\n0x704ec5\n0x704ecd"]
    BB47["Block 47\n0x704f24\n0x704f2a"]
    BB48["Block 48\n0x704ecf\n0x704ed1"]
    BB49["Block 49\n0x704ed3\n0x704ef5"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB43
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB43
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB43
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB42
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB31
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB39
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB42
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB43
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 64 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7046e0 | 0x7046ea | 0 | 2 |
| 1 | 0x7053e6 | 0x7053e9 | 1 | 0 |
| 2 | 0x7046f0 | 0x704741 | 1 | 2 |
| 3 | 0x704743 | 0x70474f | 1 | 1 |
| 4 | 0x704754 | 0x704763 | 2 | 2 |
| 5 | 0x704765 | 0x704765 | 1 | 1 |
| 6 | 0x70476a | 0x704881 | 2 | 2 |
| 7 | 0x704887 | 0x7048bf | 1 | 2 |
| 8 | 0x7048d2 | 0x7048f2 | 1 | 2 |
| 9 | 0x7048fa | 0x7048fa | 1 | 1 |
| 10 | 0x7048f4 | 0x7048f8 | 1 | 1 |
| 11 | 0x7048c1 | 0x7048d0 | 1 | 1 |
| 12 | 0x7048fe | 0x704915 | 3 | 2 |
| 13 | 0x704917 | 0x70491d | 1 | 1 |
| 14 | 0x704947 | 0x704d12 | 3 | 2 |
| 15 | 0x704d14 | 0x704d23 | 1 | 1 |
| 16 | 0x704d26 | 0x704d2d | 2 | 2 |
| 17 | 0x704d2f | 0x704d36 | 1 | 2 |
| 18 | 0x704d38 | 0x704d3f | 1 | 2 |
| 19 | 0x704d41 | 0x704d62 | 1 | 1 |
| 20 | 0x704d65 | 0x704d6c | 4 | 2 |
| 21 | 0x704d6e | 0x704d78 | 1 | 1 |
| 22 | 0x704d7b | 0x704d82 | 2 | 2 |
| 23 | 0x704d88 | 0x704d8f | 1 | 2 |
| 24 | 0x704d95 | 0x704d9c | 1 | 2 |
| 25 | 0x704da2 | 0x704dc3 | 1 | 2 |
| 26 | 0x704dc9 | 0x704dcb | 1 | 2 |
| 27 | 0x704dd1 | 0x704dda | 1 | 2 |
| 28 | 0x704de0 | 0x704de3 | 1 | 2 |
| 29 | 0x704de9 | 0x704dec | 1 | 2 |
| 30 | 0x704df2 | 0x704df5 | 1 | 2 |
| 31 | 0x704ef7 | 0x704ef9 | 5 | 1 |
| 32 | 0x704dfb | 0x704dfd | 1 | 2 |
| 33 | 0x704e03 | 0x704e0d | 1 | 2 |
| 34 | 0x704e13 | 0x704e24 | 1 | 2 |
| 35 | 0x704e2a | 0x704e48 | 1 | 2 |
| 36 | 0x704e4e | 0x704e6d | 1 | 2 |
| 37 | 0x704e6f | 0x704e6f | 1 | 1 |
| 38 | 0x704e77 | 0x704e81 | 2 | 1 |
| 39 | 0x704efd | 0x704f04 | 5 | 2 |
| 40 | 0x704f06 | 0x704f08 | 1 | 2 |
| 41 | 0x704f0a | 0x704f1f | 1 | 1 |
| 42 | 0x704e8a | 0x704e8f | 3 | 1 |
| 43 | 0x704e92 | 0x704eb2 | 6 | 2 |
| 44 | 0x704eb4 | 0x704ebc | 1 | 2 |
| 45 | 0x704ebe | 0x704ec0 | 2 | 1 |
| 46 | 0x704ec5 | 0x704ecd | 2 | 2 |
| 47 | 0x704f24 | 0x704f2a | 1 | 1 |
| 48 | 0x704ecf | 0x704ed1 | 1 | 2 |
| 49 | 0x704ed3 | 0x704ef5 | 1 | 1 |
| 50 | 0x704f30 | 0x704f38 | 3 | 2 |
| 51 | 0x704f3a | 0x704f3c | 1 | 2 |
| 52 | 0x704f3e | 0x704f5e | 1 | 1 |
| 53 | 0x704f61 | 0x704f68 | 3 | 2 |
| 54 | 0x704f6a | 0x704f71 | 1 | 2 |
| 55 | 0x704f73 | 0x704f7a | 1 | 2 |
| 56 | 0x704f7c | 0x704f97 | 1 | 1 |
| 57 | 0x704fb3 | 0x704fb8 | 2 | 1 |
| 58 | 0x704fbb | 0x704fc8 | 3 | 2 |
| 59 | 0x704fca | 0x704fcc | 1 | 2 |
| 60 | 0x704fd2 | 0x704feb | 2 | 2 |
| 61 | 0x704fed | 0x704fee | 1 | 1 |
| 62 | 0x704ff4 | 0x705003 | 2 | 2 |
| 63 | 0x705005 | 0x705005 | 1 | 1 |
| 64 | 0x705006 | 0x70501d | 2 | 2 |
| 65 | 0x70501f | 0x705026 | 1 | 2 |
| 66 | 0x705028 | 0x705039 | 1 | 2 |
| 67 | 0x70503b | 0x705042 | 1 | 2 |
| 68 | 0x705044 | 0x70504b | 1 | 2 |
| 69 | 0x705052 | 0x705052 | 1 | 1 |
| 70 | 0x70504d | 0x705050 | 1 | 1 |
| 71 | 0x705057 | 0x705065 | 2 | 2 |
| 72 | 0x705067 | 0x70507d | 1 | 1 |
| 73 | 0x705080 | 0x705087 | 7 | 2 |
| 74 | 0x705089 | 0x705096 | 1 | 1 |
| 75 | 0x705099 | 0x7050a0 | 2 | 2 |
| 76 | 0x7050a2 | 0x7050b9 | 1 | 2 |
| 77 | 0x7050bb | 0x7050bd | 1 | 2 |
| 78 | 0x7050d6 | 0x7050e7 | 2 | 2 |
| 79 | 0x7050e9 | 0x7050eb | 2 | 1 |
| 80 | 0x7050ed | 0x7050fe | 1 | 2 |
| 81 | 0x70510b | 0x70510d | 1 | 2 |
| 82 | 0x70510f | 0x70510f | 1 | 1 |
| 83 | 0x705100 | 0x705109 | 1 | 1 |
| 84 | 0x7050bf | 0x7050d0 | 1 | 2 |
| 85 | 0x7050d2 | 0x7050d4 | 1 | 1 |
| 86 | 0x705111 | 0x705111 | 3 | 1 |
| 87 | 0x705116 | 0x70511b | 2 | 1 |
| 88 | 0x70511e | 0x705125 | 3 | 2 |
| 89 | 0x705127 | 0x705138 | 1 | 2 |
| 90 | 0x705149 | 0x70523b | 2 | 2 |
| 91 | 0x70523d | 0x70523d | 1 | 1 |
| 92 | 0x705247 | 0x7052a1 | 2 | 1 |
| 93 | 0x70513a | 0x705144 | 1 | 1 |
| 94 | 0x7052a4 | 0x7052ab | 2 | 2 |
| 95 | 0x7052ad | 0x7052ad | 1 | 1 |
| 96 | 0x7052b2 | 0x7052b9 | 2 | 2 |
| 97 | 0x7052bb | 0x7052c3 | 1 | 2 |
| 98 | 0x7052c5 | 0x7052cc | 1 | 1 |
| 99 | 0x7052d1 | 0x7052d9 | 3 | 2 |
| 100 | 0x705301 | 0x705303 | 1 | 2 |
| 101 | 0x705309 | 0x70531c | 1 | 2 |
| 102 | 0x705322 | 0x705361 | 1 | 1 |
| 103 | 0x705361 | 0x705361 | 2 | 2 |
| 104 | 0x705363 | 0x705390 | 1 | 1 |
| 105 | 0x705392 | 0x7053ac | 1 | 1 |
| 106 | 0x7053af | 0x7053bb | 2 | 2 |
| 107 | 0x7053bd | 0x7053c4 | 1 | 1 |
| 108 | 0x7053ce | 0x7053dc | 2 | 1 |
| 109 | 0x7052db | 0x7052dd | 1 | 2 |
| 110 | 0x7052e3 | 0x7052ea | 1 | 2 |
| 111 | 0x7052ec | 0x7052ec | 1 | 1 |
| 112 | 0x7052f3 | 0x705300 | 2 | 0 |
| 113 | 0x7053e6 | 0x7053e9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 3 |
| `bVar2` | local | 3 |
| `cVar8` | local | 8 |
| `fVar11` | local | 10 |
| `fVar14` | local | 5 |
| `iVar1` | local | 1 |
| `iVar9` | local | 5 |
| `puVar10` | local | 3 |
| `uStack_10` | local | 1 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 1 |
| `uVar12` | local | 3 |
| `uVar13` | local | 14 |
| `uVar3` | local | 3 |
| `uVar4` | local | 2 |
| `uVar5` | local | 3 |
| `uVar6` | local | 2 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| call_arg | callee: (ram, 0x7fb060, 8) |
| call_arg | callee: (ram, 0x7faf50, 8) |
| call_arg | callee: (ram, 0x7fb110, 8) |
| call_arg | callee: (ram, 0x619450, 8) |
| call_arg | callee: (ram, 0x704150, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5447b0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5447b0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5447b0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007046e0["FUN_007046e0"]
    FUN_0053e170_caller["FUN_0053e170"]
    FUN_0053e170_caller --> FUN_007046e0
    None_callee[""]
    FUN_007046e0 --->|"indirect"| None_callee
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_007046e0 -->|"call"| FUN_007ee180_callee
    FUN_007fb060_callee["FUN_007fb060"]
    FUN_007046e0 -->|"call"| FUN_007fb060_callee
    FUN_007faf50_callee["FUN_007faf50"]
    FUN_007046e0 -->|"call"| FUN_007faf50_callee
    FUN_007fb110_callee["FUN_007fb110"]
    FUN_007046e0 -->|"call"| FUN_007fb110_callee
    thunk_FUN_00745210_callee["thunk_FUN_00745210"]
    FUN_007046e0 -->|"call"| thunk_FUN_00745210_callee
    FUN_00704150_callee["FUN_00704150"]
    FUN_007046e0 -->|"call"| FUN_00704150_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007046e0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007046e0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007046e0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007046e0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007046e0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007046e0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007046e0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007046e0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007046e0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007046e0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e170` | `—` | `0x53e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7046f9` | Yes | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x704703` | No | No |  |
| `FUN_007fb060` | `—` | `0x7fb060` | `0x70470f` | No | No |  |
| `FUN_007faf50` | `—` | `0x7faf50` | `0x704721` | No | No |  |
| `FUN_007fb110` | `—` | `0x7fb110` | `0x704726` | No | No |  |
| `thunk_FUN_00745210` | `—` | `0x619450` | `0x704732` | No | Yes | FUN_00745210 |
| `FUN_00704150` | `—` | `0x704150` | `0x704765` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x704773` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x704780` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70478f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70479e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7047ad` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7047bc` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7047cb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7047da` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x704836` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x704852` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70486c` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x704877` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x70489b` | No | No |  |
| `FUN_005447b0` | `—` | `0x5447b0` | `0x7048a5` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x7048c1` | No | No |  |
| `FUN_005447b0` | `—` | `0x5447b0` | `0x7048cb` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x7048d2` | No | No |  |
| `FUN_005447b0` | `—` | `0x5447b0` | `0x7048dc` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x704997` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7049e6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x704a35` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x704a8c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x704add` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x704b2c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x704b79` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x704bc8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x704c17` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x704c66` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x704cb5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x704d02` | No | No |  |
| `FUN_00703650` | `—` | `0x703650` | `0x704d1e` | No | No |  |
| `FUN_00702f00` | `—` | `0x702f00` | `0x704d48` | No | No |  |
| `FUN_00702080` | `—` | `0x702080` | `0x704d5d` | No | No |  |
| `FUN_00700be0` | `—` | `0x700be0` | `0x704d73` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x704da6` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x704e35` | No | No |  |
| `FUN_00700be0` | `—` | `0x700be0` | `0x704e7c` | No | No |  |
| `FUN_007030a0` | `—` | `0x7030a0` | `0x704e8a` | No | No |  |
| `FUN_007011c0` | `—` | `0x7011c0` | `0x704eda` | No | No |  |
| `FUN_007037c0` | `—` | `0x7037c0` | `0x704ee8` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x704f0c` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x704f16` | No | No |  |
| `FUN_00703f80` | `—` | `0x703f80` | `0x704f4b` | No | No |  |
| `FUN_007037c0` | `—` | `0x7037c0` | `0x704f59` | No | No |  |
| `FUN_00702080` | `—` | `0x702080` | `0x704fb3` | No | No |  |
| `FUN_0072ddb0` | `—` | `0x72ddb0` | `0x705016` | No | No |  |
| `FUN_0072ddc0` | `—` | `0x72ddc0` | `0x70501f` | No | No |  |
| `FUN_007037c0` | `—` | `0x7037c0` | `0x705078` | No | No |  |
| `FUN_007037c0` | `—` | `0x7037c0` | `0x705091` | No | No |  |
| `FUN_00701780` | `—` | `0x701780` | `0x705116` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70519d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7051f5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x705204` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x705213` | No | No |  |
| `FUN_007039c0` | `—` | `0x7039c0` | `0x70529c` | No | No |  |
| `FUN_00702f40` | `—` | `0x702f40` | `0x7052ad` | No | No |  |
| `FUN_005619d0` | `—` | `0x5619d0` | `0x705310` | No | No |  |
| `FUN_00732f30` | `—` | `0x732f30` | `0x705322` | No | No |  |
| `FUN_0053e8d0` | `—` | `0x53e8d0` | `0x70532c` | No | No |  |
| `FUN_00538860` | `—` | `0x538860` | `0x705331` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x705346` | No | No |  |
| `FUN_008232d8` | `—` | `0x8232d8` | `0x705355` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x70536f` | No | No |  |
| `_fclose` | `—` | `0x82318b` | `0x705375` | No | No |  |
| `FUN_008232d8` | `—` | `0x8232d8` | `0x705384` | No | No |  |
| `FUN_005d0820` | `—` | `0x5d0820` | `0x70539d` | No | No |  |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x7053a7` | No | No |  |
| `FUN_00561a00` | `—` | `0x561a00` | `0x7053af` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e227` | FUN_0053e170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc402cf` | — | FUN_007046e0 | — | READ | Yes | Yes |
