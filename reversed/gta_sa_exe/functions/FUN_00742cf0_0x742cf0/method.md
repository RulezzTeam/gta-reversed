# Function: `FUN_00742cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x742cf0` |
| **Signature** | `undefined FUN_00742cf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 97 | **Edges:** 147

```mermaid
flowchart TD
    BB0["Block 0\n0x742cf0\n0x742d00"]
    BB1["Block 1\n0x742d06\n0x742d1c"]
    BB2["Block 2\n0x742d20\n0x742d25"]
    BB3["Block 3\n0x742d27\n0x742d2d"]
    BB4["Block 4\n0x742d2f\n0x742d36"]
    BB5["Block 5\n0x742d38\n0x742d3c"]
    BB6["Block 6\n0x742d3e\n0x742d3e"]
    BB7["Block 7\n0x742d40\n0x742d46"]
    BB8["Block 8\n0x742d48\n0x742d48"]
    BB9["Block 9\n0x742d4c\n0x742d51"]
    BB10["Block 10\n0x742d57\n0x742d5b"]
    BB11["Block 11\n0x743149\n0x7431a4"]
    BB12["Block 12\n0x7431aa\n0x7431b9"]
    BB13["Block 13\n0x7431bf\n0x7431ce"]
    BB14["Block 14\n0x7431d4\n0x7431e3"]
    BB15["Block 15\n0x7435c1\n0x7435c8"]
    BB16["Block 16\n0x7435ce\n0x743640"]
    BB17["Block 17\n0x743647\n0x743647"]
    BB18["Block 18\n0x743642\n0x743645"]
    BB19["Block 19\n0x74364a\n0x7438b0"]
    BB20["Block 20\n0x7431e9\n0x743237"]
    BB21["Block 21\n0x743239\n0x743239"]
    BB22["Block 22\n0x743241\n0x743257"]
    BB23["Block 23\n0x743259\n0x743274"]
    BB24["Block 24\n0x743278\n0x74329a"]
    BB25["Block 25\n0x7432a0\n0x743502"]
    BB26["Block 26\n0x743508\n0x74350d"]
    BB27["Block 27\n0x74350f\n0x743512"]
    BB28["Block 28\n0x743538\n0x743541"]
    BB29["Block 29\n0x743514\n0x743536"]
    BB30["Block 30\n0x743544\n0x743552"]
    BB31["Block 31\n0x743554\n0x743554"]
    BB32["Block 32\n0x743557\n0x743559"]
    BB33["Block 33\n0x74355f\n0x74356b"]
    BB34["Block 34\n0x74359a\n0x7435af"]
    BB35["Block 35\n0x7435b5\n0x7435bc"]
    BB36["Block 36\n0x74356d\n0x743588"]
    BB37["Block 37\n0x74358e\n0x743595"]
    BB38["Block 38\n0x7438b3\n0x7438d8"]
    BB39["Block 39\n0x742d61\n0x742d9a"]
    BB40["Block 40\n0x742da0\n0x742db5"]
    BB41["Block 41\n0x742db7\n0x742dc9"]
    BB42["Block 42\n0x742dcd\n0x742e31"]
    BB43["Block 43\n0x742e33\n0x742e42"]
    BB44["Block 44\n0x742e44\n0x742e4a"]
    BB45["Block 45\n0x742e50\n0x742e5f"]
    BB46["Block 46\n0x742e61\n0x742e67"]
    BB47["Block 47\n0x742e6d\n0x742ebb"]
    BB48["Block 48\n0x742ec1\n0x742ed0"]
    BB49["Block 49\n0x742ed2\n0x742ed8"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB39
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB38
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB38
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB43
    BB48 -->|"branch true"| BB49
    MORE["... 47 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x742cf0 | 0x742d00 | 0 | 2 |
| 1 | 0x742d06 | 0x742d1c | 1 | 1 |
| 2 | 0x742d20 | 0x742d25 | 2 | 2 |
| 3 | 0x742d27 | 0x742d2d | 1 | 2 |
| 4 | 0x742d2f | 0x742d36 | 1 | 1 |
| 5 | 0x742d38 | 0x742d3c | 3 | 2 |
| 6 | 0x742d3e | 0x742d3e | 1 | 1 |
| 7 | 0x742d40 | 0x742d46 | 2 | 2 |
| 8 | 0x742d48 | 0x742d48 | 1 | 1 |
| 9 | 0x742d4c | 0x742d51 | 2 | 2 |
| 10 | 0x742d57 | 0x742d5b | 1 | 2 |
| 11 | 0x743149 | 0x7431a4 | 1 | 2 |
| 12 | 0x7431aa | 0x7431b9 | 1 | 2 |
| 13 | 0x7431bf | 0x7431ce | 1 | 2 |
| 14 | 0x7431d4 | 0x7431e3 | 1 | 2 |
| 15 | 0x7435c1 | 0x7435c8 | 4 | 2 |
| 16 | 0x7435ce | 0x743640 | 1 | 2 |
| 17 | 0x743647 | 0x743647 | 1 | 1 |
| 18 | 0x743642 | 0x743645 | 1 | 1 |
| 19 | 0x74364a | 0x7438b0 | 2 | 1 |
| 20 | 0x7431e9 | 0x743237 | 1 | 2 |
| 21 | 0x743239 | 0x743239 | 1 | 1 |
| 22 | 0x743241 | 0x743257 | 2 | 2 |
| 23 | 0x743259 | 0x743274 | 1 | 1 |
| 24 | 0x743278 | 0x74329a | 2 | 1 |
| 25 | 0x7432a0 | 0x743502 | 2 | 2 |
| 26 | 0x743508 | 0x74350d | 1 | 2 |
| 27 | 0x74350f | 0x743512 | 1 | 2 |
| 28 | 0x743538 | 0x743541 | 2 | 1 |
| 29 | 0x743514 | 0x743536 | 1 | 1 |
| 30 | 0x743544 | 0x743552 | 2 | 2 |
| 31 | 0x743554 | 0x743554 | 1 | 1 |
| 32 | 0x743557 | 0x743559 | 2 | 2 |
| 33 | 0x74355f | 0x74356b | 1 | 2 |
| 34 | 0x74359a | 0x7435af | 1 | 2 |
| 35 | 0x7435b5 | 0x7435bc | 1 | 1 |
| 36 | 0x74356d | 0x743588 | 1 | 2 |
| 37 | 0x74358e | 0x743595 | 1 | 1 |
| 38 | 0x7438b3 | 0x7438d8 | 7 | 1 |
| 39 | 0x742d61 | 0x742d9a | 1 | 2 |
| 40 | 0x742da0 | 0x742db5 | 1 | 2 |
| 41 | 0x742db7 | 0x742dc9 | 1 | 1 |
| 42 | 0x742dcd | 0x742e31 | 2 | 1 |
| 43 | 0x742e33 | 0x742e42 | 2 | 2 |
| 44 | 0x742e44 | 0x742e4a | 1 | 1 |
| 45 | 0x742e50 | 0x742e5f | 2 | 2 |
| 46 | 0x742e61 | 0x742e67 | 1 | 1 |
| 47 | 0x742e6d | 0x742ebb | 2 | 2 |
| 48 | 0x742ec1 | 0x742ed0 | 1 | 2 |
| 49 | 0x742ed2 | 0x742ed8 | 1 | 1 |
| 50 | 0x742ede | 0x742eed | 2 | 2 |
| 51 | 0x742eef | 0x742ef5 | 1 | 1 |
| 52 | 0x742efb | 0x742f9f | 2 | 2 |
| 53 | 0x742fa1 | 0x742fa1 | 1 | 1 |
| 54 | 0x742fa4 | 0x742fb2 | 2 | 2 |
| 55 | 0x742fbd | 0x742fbd | 1 | 1 |
| 56 | 0x742fb4 | 0x742fbb | 1 | 1 |
| 57 | 0x742fc0 | 0x742fde | 2 | 1 |
| 58 | 0x742fe0 | 0x742fef | 2 | 2 |
| 59 | 0x742ff1 | 0x742ff7 | 1 | 1 |
| 60 | 0x742ffd | 0x74300c | 2 | 2 |
| 61 | 0x74300e | 0x743014 | 1 | 1 |
| 62 | 0x74301a | 0x74307f | 2 | 2 |
| 63 | 0x743085 | 0x743094 | 1 | 2 |
| 64 | 0x743096 | 0x74309c | 1 | 1 |
| 65 | 0x7430a2 | 0x7430b1 | 2 | 2 |
| 66 | 0x7430b3 | 0x7430b9 | 1 | 1 |
| 67 | 0x7430bf | 0x743125 | 2 | 1 |
| 68 | 0x743127 | 0x743144 | 2 | 1 |
| 69 | 0x7438db | 0x7438fe | 3 | 2 |
| 70 | 0x743904 | 0x743919 | 1 | 2 |
| 71 | 0x74391f | 0x743a26 | 1 | 2 |
| 72 | 0x743a28 | 0x743a2e | 1 | 2 |
| 73 | 0x743a30 | 0x743a30 | 1 | 1 |
| 74 | 0x743a32 | 0x743a36 | 3 | 2 |
| 75 | 0x743a38 | 0x743a5f | 1 | 2 |
| 76 | 0x743a66 | 0x743a66 | 1 | 1 |
| 77 | 0x743a61 | 0x743a64 | 1 | 1 |
| 78 | 0x743a69 | 0x743aa9 | 2 | 1 |
| 79 | 0x743aac | 0x743ab2 | 2 | 2 |
| 80 | 0x743ab4 | 0x743abf | 1 | 1 |
| 81 | 0x743ac5 | 0x743ac7 | 2 | 2 |
| 82 | 0x743acd | 0x743ad2 | 1 | 2 |
| 83 | 0x743ad9 | 0x743ad9 | 1 | 1 |
| 84 | 0x743ad4 | 0x743ad7 | 1 | 1 |
| 85 | 0x743adc | 0x743afa | 2 | 2 |
| 86 | 0x743b00 | 0x743b15 | 1 | 2 |
| 87 | 0x743b17 | 0x743b29 | 1 | 1 |
| 88 | 0x743b2d | 0x743b5d | 2 | 2 |
| 89 | 0x743b5f | 0x743b61 | 1 | 1 |
| 90 | 0x743b67 | 0x743b7a | 2 | 2 |
| 91 | 0x743b7c | 0x743b7c | 1 | 1 |
| 92 | 0x743b81 | 0x743bd9 | 2 | 1 |
| 93 | 0x743bdc | 0x743bf5 | 3 | 1 |
| 94 | 0x743bf8 | 0x743bfa | 2 | 1 |
| 95 | 0x743c00 | 0x743c15 | 2 | 2 |
| 96 | 0x743c17 | 0x743c1e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `Var22` | local | 2 |
| `afStack_38` | local | 63 |
| `cVar6` | local | 3 |
| `fStack_10` | local | 65 |
| `fStack_14` | local | 65 |
| `fStack_18` | local | 65 |
| `fStack_1c` | local | 63 |
| `fStack_20` | local | 63 |
| `fStack_24` | local | 63 |
| `fStack_28` | local | 64 |
| `fStack_3c` | local | 66 |
| `fStack_4` | local | 65 |
| `fStack_40` | local | 65 |
| `fStack_48` | local | 66 |
| `fStack_50` | local | 66 |
| `fStack_54` | local | 66 |
| `fStack_58` | local | 66 |
| `fStack_8` | local | 65 |
| `fStack_c` | local | 65 |
| `fVar15` | local | 9 |
| `fVar16` | local | 5 |
| `fVar17` | local | 3 |
| `fVar18` | local | 2 |
| `fVar19` | local | 1 |
| `fVar2` | local | 17 |
| `fVar20` | local | 1 |
| `fVar21` | local | 1 |
| `fVar4` | local | 13 |
| `fVar5` | local | 7 |
| `iStack_44` | local | 63 |
| `iVar14` | local | 17 |
| `iVar8` | local | 7 |
| `pfVar1` | local | 1 |
| `pfVar11` | local | 3 |
| `pfVar12` | local | 3 |
| `pfVar7` | local | 3 |
| `piStack_4c` | local | 63 |
| `puVar10` | local | 3 |
| `puVar13` | local | 3 |
| `uVar3` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000e34, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x10000e38, 4) |
| call_arg | callee: (ram, 0x70ce30, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x70d490, 8) |
| call_arg | callee: (ram, 0x70d490, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x70d490, 8) |
| call_arg | callee: (ram, 0x70d490, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x70ce30, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00742cf0["FUN_00742cf0"]
    FUN_0053e170_caller["FUN_0053e170"]
    FUN_0053e170_caller --> FUN_00742cf0
    FUN_0070ce30_callee["FUN_0070ce30"]
    FUN_00742cf0 -->|"call"| FUN_0070ce30_callee
    None_callee[""]
    FUN_00742cf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00742cf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00742cf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00742cf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00742cf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00742cf0 --->|"indirect"| None_callee
    FUN_0070d490_callee["FUN_0070d490"]
    FUN_00742cf0 -->|"call"| FUN_0070d490_callee
    FUN_0070d490_callee["FUN_0070d490"]
    FUN_00742cf0 -->|"call"| FUN_0070d490_callee
    None_callee[""]
    FUN_00742cf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00742cf0 -->|"call"| None_callee
    None_callee[""]
    FUN_00742cf0 -->|"call"| None_callee
    FUN_0070d490_callee["FUN_0070d490"]
    FUN_00742cf0 -->|"call"| FUN_0070d490_callee
    FUN_0070d490_callee["FUN_0070d490"]
    FUN_00742cf0 -->|"call"| FUN_0070d490_callee
    None_callee[""]
    FUN_00742cf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00742cf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00742cf0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e170` | `—` | `0x53e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x742d90` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x742dd5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x742de1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x742dee` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x742dfa` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x742e07` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x742e1b` | Yes | No |  |
| `FUN_0070d490` | `—` | `0x70d490` | `0x742eaf` | No | No |  |
| `FUN_0070d490` | `—` | `0x70d490` | `0x742f45` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x742f5a` | Yes | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x742fc6` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x742fd3` | No | No |  |
| `FUN_0070d490` | `—` | `0x70d490` | `0x743073` | No | No |  |
| `FUN_0070d490` | `—` | `0x70d490` | `0x74311d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x743131` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74313e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x743151` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74315d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74316a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x743175` | Yes | No |  |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x74318d` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x7431f7` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x743203` | No | No |  |
| `FUN_00609cd0` | `—` | `0x609cd0` | `0x743247` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x743281` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74328e` | Yes | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x7432bd` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x7432c9` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x7432ea` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x7432f6` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x743313` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x74331d` | No | No |  |
| `FUN_0070d320` | `—` | `0x70d320` | `0x7433a3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74347c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x743489` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x743498` | Yes | No |  |
| `FUN_0070d320` | `—` | `0x70d320` | `0x7434f2` | No | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x7435c1` | No | Yes | FUN_0156cf30 |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x743630` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x743638` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x74363e` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x743697` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x74369f` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x7436a5` | No | No |  |
| `FUN_0070d320` | `—` | `0x70d320` | `0x74378e` | No | No |  |
| `FUN_0070d320` | `—` | `0x70d320` | `0x7438ab` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7438bc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7438c9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7438d5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x743928` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x743933` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x743940` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74394d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x743959` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74396c` | Yes | No |  |
| `FUN_0070d490` | `—` | `0x70d490` | `0x743a0a` | No | No |  |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x743a4b` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x743a52` | No | No |  |
| `FUN_0073e240` | `—` | `0x73e240` | `0x743aa4` | No | No |  |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x743af0` | No | No |  |
| `FUN_0070d490` | `—` | `0x70d490` | `0x743bd4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x743be5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x743bf2` | Yes | No |  |
| `FUN_0056ef90` | `—` | `0x56ef90` | `0x743c03` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8a814` | `0xc8a814` | .data | 910 |
| `DAT_00c8a810` | `0xc8a810` | .data | 645 |
| `DAT_00c8a818` | `0xc8a818` | .data | 3737 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e1e0` | FUN_0053e170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f065` | — | FUN_00742cf0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 3 | 0 |
