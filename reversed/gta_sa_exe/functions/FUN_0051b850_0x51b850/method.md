# Function: `FUN_0051b850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51b850` |
| **Signature** | `undefined FUN_0051b850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 107

```mermaid
flowchart TD
    BB0["Block 0\n0x51b850\n0x51b889"]
    BB1["Block 1\n0x51c1ef\n0x51c209"]
    BB2["Block 2\n0x51b88f\n0x51b896"]
    BB3["Block 3\n0x51c1ef\n0x51c209"]
    BB4["Block 4\n0x51b89c\n0x51b902"]
    BB5["Block 5\n0x51b904\n0x51b925"]
    BB6["Block 6\n0x51b930\n0x51b93c"]
    BB7["Block 7\n0x51b93e\n0x51b945"]
    BB8["Block 8\n0x51b94a\n0x51b957"]
    BB9["Block 9\n0x51b959\n0x51b968"]
    BB10["Block 10\n0x51b96e\n0x51baed"]
    BB11["Block 11\n0x51baf0\n0x51bafc"]
    BB12["Block 12\n0x51bafe\n0x51bb03"]
    BB13["Block 13\n0x51bb05\n0x51bb08"]
    BB14["Block 14\n0x51bb0a\n0x51bb18"]
    BB15["Block 15\n0x51bb1d\n0x51bb2e"]
    BB16["Block 16\n0x51bb30\n0x51bb46"]
    BB17["Block 17\n0x51bb48\n0x51bb52"]
    BB18["Block 18\n0x51bb53\n0x51bb5b"]
    BB19["Block 19\n0x51bb5d\n0x51bb68"]
    BB20["Block 20\n0x51bb70\n0x51bb7c"]
    BB21["Block 21\n0x51bb7e\n0x51bb83"]
    BB22["Block 22\n0x51bb85\n0x51bb88"]
    BB23["Block 23\n0x51bb8a\n0x51bb98"]
    BB24["Block 24\n0x51bb9d\n0x51bbae"]
    BB25["Block 25\n0x51bbb0\n0x51bbc6"]
    BB26["Block 26\n0x51bbc8\n0x51bbd7"]
    BB27["Block 27\n0x51bbdb\n0x51bbe3"]
    BB28["Block 28\n0x51bbe5\n0x51bbf9"]
    BB29["Block 29\n0x51c1e8\n0x51c209"]
    BB30["Block 30\n0x51bc00\n0x51bc02"]
    BB31["Block 31\n0x51bc08\n0x51bc14"]
    BB32["Block 32\n0x51bc16\n0x51bc1b"]
    BB33["Block 33\n0x51bc21\n0x51bc26"]
    BB34["Block 34\n0x51bc28\n0x51bc36"]
    BB35["Block 35\n0x51bc3b\n0x51bc4c"]
    BB36["Block 36\n0x51bc52\n0x51bc61"]
    BB37["Block 37\n0x51bc67\n0x51bc8a"]
    BB38["Block 38\n0x51bc8c\n0x51bc9a"]
    BB39["Block 39\n0x51bc9f\n0x51bd97"]
    BB40["Block 40\n0x51bd9d\n0x51bda8"]
    BB41["Block 41\n0x51bdb0\n0x51bdb2"]
    BB42["Block 42\n0x51bdb8\n0x51bdc4"]
    BB43["Block 43\n0x51bdc6\n0x51bdcb"]
    BB44["Block 44\n0x51bdd1\n0x51bdd6"]
    BB45["Block 45\n0x51bdd8\n0x51bde6"]
    BB46["Block 46\n0x51bdeb\n0x51bdfc"]
    BB47["Block 47\n0x51be02\n0x51be11"]
    BB48["Block 48\n0x51be17\n0x51be3a"]
    BB49["Block 49\n0x51be3c\n0x51be4a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB11
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB20
    BB28 -->|"branch false"| BB30
    BB30 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 17 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51b850 | 0x51b889 | 0 | 2 |
| 1 | 0x51c1ef | 0x51c209 | 1 | 0 |
| 2 | 0x51b88f | 0x51b896 | 1 | 2 |
| 3 | 0x51c1ef | 0x51c209 | 1 | 0 |
| 4 | 0x51b89c | 0x51b902 | 1 | 2 |
| 5 | 0x51b904 | 0x51b925 | 1 | 1 |
| 6 | 0x51b930 | 0x51b93c | 2 | 2 |
| 7 | 0x51b93e | 0x51b945 | 1 | 1 |
| 8 | 0x51b94a | 0x51b957 | 2 | 2 |
| 9 | 0x51b959 | 0x51b968 | 1 | 2 |
| 10 | 0x51b96e | 0x51baed | 2 | 2 |
| 11 | 0x51baf0 | 0x51bafc | 2 | 2 |
| 12 | 0x51bafe | 0x51bb03 | 1 | 2 |
| 13 | 0x51bb05 | 0x51bb08 | 2 | 2 |
| 14 | 0x51bb0a | 0x51bb18 | 1 | 1 |
| 15 | 0x51bb1d | 0x51bb2e | 2 | 2 |
| 16 | 0x51bb30 | 0x51bb46 | 1 | 2 |
| 17 | 0x51bb48 | 0x51bb52 | 1 | 1 |
| 18 | 0x51bb53 | 0x51bb5b | 4 | 2 |
| 19 | 0x51bb5d | 0x51bb68 | 2 | 2 |
| 20 | 0x51bb70 | 0x51bb7c | 2 | 2 |
| 21 | 0x51bb7e | 0x51bb83 | 1 | 2 |
| 22 | 0x51bb85 | 0x51bb88 | 2 | 2 |
| 23 | 0x51bb8a | 0x51bb98 | 1 | 1 |
| 24 | 0x51bb9d | 0x51bbae | 2 | 2 |
| 25 | 0x51bbb0 | 0x51bbc6 | 1 | 2 |
| 26 | 0x51bbc8 | 0x51bbd7 | 1 | 1 |
| 27 | 0x51bbdb | 0x51bbe3 | 4 | 2 |
| 28 | 0x51bbe5 | 0x51bbf9 | 2 | 2 |
| 29 | 0x51c1e8 | 0x51c209 | 1 | 0 |
| 30 | 0x51bc00 | 0x51bc02 | 2 | 2 |
| 31 | 0x51bc08 | 0x51bc14 | 1 | 2 |
| 32 | 0x51bc16 | 0x51bc1b | 1 | 2 |
| 33 | 0x51bc21 | 0x51bc26 | 2 | 2 |
| 34 | 0x51bc28 | 0x51bc36 | 1 | 1 |
| 35 | 0x51bc3b | 0x51bc4c | 2 | 2 |
| 36 | 0x51bc52 | 0x51bc61 | 1 | 2 |
| 37 | 0x51bc67 | 0x51bc8a | 1 | 2 |
| 38 | 0x51bc8c | 0x51bc9a | 1 | 1 |
| 39 | 0x51bc9f | 0x51bd97 | 2 | 2 |
| 40 | 0x51bd9d | 0x51bda8 | 1 | 2 |
| 41 | 0x51bdb0 | 0x51bdb2 | 2 | 2 |
| 42 | 0x51bdb8 | 0x51bdc4 | 1 | 2 |
| 43 | 0x51bdc6 | 0x51bdcb | 1 | 2 |
| 44 | 0x51bdd1 | 0x51bdd6 | 2 | 2 |
| 45 | 0x51bdd8 | 0x51bde6 | 1 | 1 |
| 46 | 0x51bdeb | 0x51bdfc | 2 | 2 |
| 47 | 0x51be02 | 0x51be11 | 1 | 2 |
| 48 | 0x51be17 | 0x51be3a | 1 | 2 |
| 49 | 0x51be3c | 0x51be4a | 1 | 1 |
| 50 | 0x51be4f | 0x51bef3 | 2 | 2 |
| 51 | 0x51bef5 | 0x51bf17 | 1 | 2 |
| 52 | 0x51bf19 | 0x51bf5f | 1 | 1 |
| 53 | 0x51bf61 | 0x51bf69 | 6 | 2 |
| 54 | 0x51bf6f | 0x51bf81 | 7 | 2 |
| 55 | 0x51bf87 | 0x51bf89 | 1 | 2 |
| 56 | 0x51c1e8 | 0x51c209 | 1 | 0 |
| 57 | 0x51bf9c | 0x51c0e0 | 3 | 2 |
| 58 | 0x51c0e6 | 0x51c166 | 1 | 1 |
| 59 | 0x51c16a | 0x51c188 | 2 | 2 |
| 60 | 0x51c1e8 | 0x51c209 | 1 | 0 |
| 61 | 0x51c18a | 0x51c1da | 1 | 2 |
| 62 | 0x51c20c | 0x51c21b | 1 | 2 |
| 63 | 0x51c21d | 0x51c21d | 1 | 1 |
| 64 | 0x51c1dc | 0x51c1e6 | 1 | 2 |
| 65 | 0x51c1e8 | 0x51c209 | 1 | 0 |
| 66 | 0x51c1f1 | 0x51c244 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_888` | local | 58 |
| `asStack_8cc` | local | 21 |
| `asStack_8ec` | local | 56 |
| `bVar8` | local | 8 |
| `cVar1` | local | 9 |
| `fStack_868` | local | 5 |
| `fStack_86c` | local | 5 |
| `fStack_870` | local | 5 |
| `fStack_874` | local | 58 |
| `fStack_878` | local | 58 |
| `fStack_87c` | local | 58 |
| `fStack_890` | local | 61 |
| `fStack_894` | local | 61 |
| `fStack_898` | local | 61 |
| `fStack_89c` | local | 59 |
| `fStack_8a0` | local | 59 |
| `fStack_8a4` | local | 58 |
| `fStack_8a8` | local | 60 |
| `fStack_8ac` | local | 61 |
| `fStack_8b0` | local | 60 |
| `fStack_8b4` | local | 60 |
| `fStack_8bc` | local | 60 |
| `fStack_8c0` | local | 53 |
| `fStack_8c4` | local | 53 |
| `fStack_8c8` | local | 53 |
| `fStack_8d0` | local | 38 |
| `fStack_8d4` | local | 62 |
| `fStack_8d8` | local | 61 |
| `fStack_8dc` | local | 61 |
| `fStack_8e0` | local | 60 |
| `fStack_8e4` | local | 61 |
| `fStack_8e8` | local | 61 |
| `fStack_8f0` | local | 58 |
| `fStack_8f4` | local | 62 |
| `fStack_8f8` | local | 61 |
| `fStack_8fc` | local | 61 |
| `fVar10` | local | 1 |
| `fVar6` | local | 9 |
| `fVar9` | local | 1 |
| `iStack_88c` | local | 41 |
| `iStack_8b8` | local | 49 |
| `iVar3` | local | 8 |
| `iVar7` | local | 11 |
| `in_ECX` | local | 1 |
| `pfVar4` | local | 2 |
| `puStack_8` | local | 59 |
| `pvStack_c` | local | 59 |
| `sVar2` | local | 1 |
| `sVar5` | local | 5 |
| `uStack_4` | local | 61 |
| `uStack_860` | local | 56 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x517130, 8) |
| call_arg | callee: (ram, 0x403d60, 8) |
| call_arg | callee: (ram, 0x50d860, 8) |
| call_arg | callee: (ram, 0x564a20, 8) |
| call_arg | callee: (ram, 0x564a20, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x509a30, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x509a30, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x509a30, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x509a30, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0051b850["FUN_0051b850"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_0051b850
    FUN_0051d776_caller["FUN_0051d776"]
    FUN_0051d776_caller --> FUN_0051b850
    FUN_0051e566_caller["FUN_0051e566"]
    FUN_0051e566_caller --> FUN_0051b850
    thunk_FUN_00407e04_callee["thunk_FUN_00407e04"]
    FUN_0051b850 -->|"call"| thunk_FUN_00407e04_callee
    FUN_00403d60_callee["FUN_00403d60"]
    FUN_0051b850 -->|"call"| FUN_00403d60_callee
    FUN_0050d860_callee["FUN_0050d860"]
    FUN_0051b850 -->|"call"| FUN_0050d860_callee
    FUN_00564a20_callee["FUN_00564a20"]
    FUN_0051b850 -->|"call"| FUN_00564a20_callee
    FUN_00564a20_callee["FUN_00564a20"]
    FUN_0051b850 -->|"call"| FUN_00564a20_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0051b850 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0051b850 -->|"call"| FUN_0054f1b0_callee
    thunk_FUN_004058ee_callee["thunk_FUN_004058ee"]
    FUN_0051b850 -->|"call"| thunk_FUN_004058ee_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0051b850 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0051b850 -->|"call"| FUN_0054f1b0_callee
    thunk_FUN_004058ee_callee["thunk_FUN_004058ee"]
    FUN_0051b850 -->|"call"| thunk_FUN_004058ee_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0051b850 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0051b850 -->|"call"| FUN_0054f1b0_callee
    thunk_FUN_004058ee_callee["thunk_FUN_004058ee"]
    FUN_0051b850 -->|"call"| thunk_FUN_004058ee_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_0051b850 -->|"call"| FUN_00535300_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0051b850 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0051b850 -->|"call"| FUN_0054f1b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_0051d776` | `—` | `0x51d776` |
| `FUN_0051e566` | `—` | `0x51e566` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00407e04` | `—` | `0x517130` | `0x51b8ec` | No | Yes | FUN_00407e04 |
| `FUN_00403d60` | `—` | `0x403d60` | `0x51b920` | No | No |  |
| `FUN_0050d860` | `—` | `0x50d860` | `0x51b999` | No | No |  |
| `FUN_00564a20` | `—` | `0x564a20` | `0x51ba3c` | No | No |  |
| `FUN_00564a20` | `—` | `0x564a20` | `0x51badc` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x51bb0c` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x51bb18` | No | No |  |
| `thunk_FUN_004058ee` | `—` | `0x509a30` | `0x51bb3c` | No | Yes | FUN_004058ee |
| `FUN_0054f560` | `—` | `0x54f560` | `0x51bb8c` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x51bb98` | No | No |  |
| `thunk_FUN_004058ee` | `—` | `0x509a30` | `0x51bbbc` | No | Yes | FUN_004058ee |
| `FUN_0054f560` | `—` | `0x54f560` | `0x51bc2a` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x51bc36` | No | No |  |
| `thunk_FUN_004058ee` | `—` | `0x509a30` | `0x51bc57` | No | Yes | FUN_004058ee |
| `FUN_00535300` | `—` | `0x535300` | `0x51bc69` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x51bc8e` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x51bc9a` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x51bcb0` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x51bcce` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x51bcd7` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x51bcec` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51bd5b` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x51bdda` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x51bde6` | No | No |  |
| `thunk_FUN_004058ee` | `—` | `0x509a30` | `0x51be07` | No | Yes | FUN_004058ee |
| `FUN_00535300` | `—` | `0x535300` | `0x51be19` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x51be3e` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x51be4a` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x51be60` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x51be7e` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x51be87` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x51be9c` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51bee9` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51bf0d` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51c039` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x51c0fc` | No | No |  |
| `FUN_00517400` | `—` | `0x517400` | `0x51c181` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x51c1bd` | No | No |  |
| `FUN_0050dd70` | `—` | `0x50dd70` | `0x51c23d` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51e3dc` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520012` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527c0f` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
