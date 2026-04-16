# Function: `FUN_00712810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x712810` |
| **Signature** | `undefined FUN_00712810(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x712810\n0x712835"]
    BB1["Block 1\n0x71283b\n0x712859"]
    BB2["Block 2\n0x712860\n0x712865"]
    BB3["Block 3\n0x71286b\n0x712899"]
    BB4["Block 4\n0x71289b\n0x71289d"]
    BB5["Block 5\n0x71289f\n0x7128b7"]
    BB6["Block 6\n0x7128b9\n0x7128b9"]
    BB7["Block 7\n0x7128bf\n0x7128c9"]
    BB8["Block 8\n0x7128cb\n0x7128cb"]
    BB9["Block 9\n0x7128d1\n0x7128e8"]
    BB10["Block 10\n0x7128ef\n0x712919"]
    BB11["Block 11\n0x71291f\n0x71297b"]
    BB12["Block 12\n0x71297d\n0x71297f"]
    BB13["Block 13\n0x712985\n0x71299d"]
    BB14["Block 14\n0x7129a0\n0x7129bf"]
    BB15["Block 15\n0x7129c1\n0x7129c9"]
    BB16["Block 16\n0x7129cb\n0x7129cb"]
    BB17["Block 17\n0x7129d1\n0x7129fb"]
    BB18["Block 18\n0x7129fd\n0x7129fd"]
    BB19["Block 19\n0x712a03\n0x712a1e"]
    BB20["Block 20\n0x712a20\n0x712a20"]
    BB21["Block 21\n0x712a26\n0x712a3a"]
    BB22["Block 22\n0x712a44\n0x712a44"]
    BB23["Block 23\n0x712a3c\n0x712a42"]
    BB24["Block 24\n0x712a47\n0x712a61"]
    BB25["Block 25\n0x712a6b\n0x712a6b"]
    BB26["Block 26\n0x712a63\n0x712a69"]
    BB27["Block 27\n0x712a6e\n0x712ab1"]
    BB28["Block 28\n0x712ab8\n0x712ab8"]
    BB29["Block 29\n0x712ab3\n0x712ab6"]
    BB30["Block 30\n0x712abd\n0x712afc"]
    BB31["Block 31\n0x712afe\n0x712b3b"]
    BB32["Block 32\n0x712b41\n0x712b43"]
    BB33["Block 33\n0x712b46\n0x712b4f"]
    BB34["Block 34\n0x712b68\n0x712b81"]
    BB35["Block 35\n0x712ba6\n0x712bc3"]
    BB36["Block 36\n0x712b83\n0x712b8f"]
    BB37["Block 37\n0x712b56\n0x712b66"]
    BB38["Block 38\n0x712b93\n0x712ba4"]
    BB39["Block 39\n0x712bcf\n0x712d4c"]
    BB40["Block 40\n0x712d52\n0x712d72"]
    BB41["Block 41\n0x712d74\n0x712d83"]
    BB42["Block 42\n0x712d88\n0x712d98"]
    BB43["Block 43\n0x712d9e\n0x712da7"]
    BB44["Block 44\n0x712da9\n0x712dfd"]
    BB45["Block 45\n0x712e02\n0x712e17"]
    BB0 -->|"branch false"| BB45
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB42
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB41
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB41
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"switch case"| BB37
    BB33 -->|"switch case"| BB36
    BB33 -->|"switch case"| BB35
    BB33 -->|"switch case"| BB34
    BB33 -->|"switch case"| BB39
    BB34 -->|"fallthrough"| BB39
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB33
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB2
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x712810 | 0x712835 | 0 | 2 |
| 1 | 0x71283b | 0x712859 | 1 | 1 |
| 2 | 0x712860 | 0x712865 | 2 | 2 |
| 3 | 0x71286b | 0x712899 | 1 | 2 |
| 4 | 0x71289b | 0x71289d | 1 | 2 |
| 5 | 0x71289f | 0x7128b7 | 2 | 2 |
| 6 | 0x7128b9 | 0x7128b9 | 1 | 1 |
| 7 | 0x7128bf | 0x7128c9 | 2 | 2 |
| 8 | 0x7128cb | 0x7128cb | 1 | 1 |
| 9 | 0x7128d1 | 0x7128e8 | 2 | 1 |
| 10 | 0x7128ef | 0x712919 | 2 | 2 |
| 11 | 0x71291f | 0x71297b | 1 | 2 |
| 12 | 0x71297d | 0x71297f | 1 | 2 |
| 13 | 0x712985 | 0x71299d | 2 | 1 |
| 14 | 0x7129a0 | 0x7129bf | 2 | 2 |
| 15 | 0x7129c1 | 0x7129c9 | 1 | 2 |
| 16 | 0x7129cb | 0x7129cb | 1 | 1 |
| 17 | 0x7129d1 | 0x7129fb | 2 | 2 |
| 18 | 0x7129fd | 0x7129fd | 1 | 1 |
| 19 | 0x712a03 | 0x712a1e | 2 | 2 |
| 20 | 0x712a20 | 0x712a20 | 1 | 1 |
| 21 | 0x712a26 | 0x712a3a | 2 | 2 |
| 22 | 0x712a44 | 0x712a44 | 1 | 1 |
| 23 | 0x712a3c | 0x712a42 | 1 | 1 |
| 24 | 0x712a47 | 0x712a61 | 2 | 2 |
| 25 | 0x712a6b | 0x712a6b | 1 | 1 |
| 26 | 0x712a63 | 0x712a69 | 1 | 1 |
| 27 | 0x712a6e | 0x712ab1 | 2 | 2 |
| 28 | 0x712ab8 | 0x712ab8 | 1 | 1 |
| 29 | 0x712ab3 | 0x712ab6 | 1 | 1 |
| 30 | 0x712abd | 0x712afc | 2 | 2 |
| 31 | 0x712afe | 0x712b3b | 1 | 1 |
| 32 | 0x712b41 | 0x712b43 | 2 | 1 |
| 33 | 0x712b46 | 0x712b4f | 2 | 5 |
| 34 | 0x712b68 | 0x712b81 | 1 | 1 |
| 35 | 0x712ba6 | 0x712bc3 | 1 | 1 |
| 36 | 0x712b83 | 0x712b8f | 1 | 1 |
| 37 | 0x712b56 | 0x712b66 | 1 | 1 |
| 38 | 0x712b93 | 0x712ba4 | 2 | 1 |
| 39 | 0x712bcf | 0x712d4c | 4 | 2 |
| 40 | 0x712d52 | 0x712d72 | 1 | 1 |
| 41 | 0x712d74 | 0x712d83 | 3 | 1 |
| 42 | 0x712d88 | 0x712d98 | 2 | 2 |
| 43 | 0x712d9e | 0x712da7 | 1 | 2 |
| 44 | 0x712da9 | 0x712dfd | 1 | 1 |
| 45 | 0x712e02 | 0x712e17 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_bd` | local | 10 |
| `bStack_be` | local | 10 |
| `bVar5` | local | 10 |
| `cVar4` | local | 1 |
| `fStack_44` | local | 24 |
| `fStack_54` | local | 23 |
| `fStack_68` | local | 23 |
| `fStack_6c` | local | 23 |
| `fStack_78` | local | 23 |
| `fStack_7c` | local | 23 |
| `fStack_88` | local | 23 |
| `fStack_8c` | local | 23 |
| `fStack_94` | local | 23 |
| `fStack_9c` | local | 23 |
| `fStack_ac` | local | 29 |
| `fStack_b4` | local | 29 |
| `fVar1` | local | 5 |
| `fVar16` | local | 10 |
| `fVar17` | local | 9 |
| `fVar18` | local | 6 |
| `fVar19` | local | 2 |
| `iStack_98` | local | 22 |
| `iVar13` | local | 9 |
| `iVar14` | local | 4 |
| `iVar9` | local | 2 |
| `pfVar15` | local | 3 |
| `pfVar7` | local | 3 |
| `psVar10` | local | 3 |
| `psVar12` | local | 3 |
| `puStack_8` | local | 22 |
| `puVar8` | local | 2 |
| `pvStack_c` | local | 23 |
| `sVar6` | local | 1 |
| `uStack_38` | local | 23 |
| `uStack_3c` | local | 23 |
| `uStack_4` | local | 23 |
| `uStack_58` | local | 23 |
| `uStack_5c` | local | 23 |
| `uStack_64` | local | 23 |
| `uStack_74` | local | 23 |
| `uStack_84` | local | 23 |
| `uStack_90` | local | 23 |
| `uStack_a0` | local | 24 |
| `uStack_a4` | local | 24 |
| `uStack_a8` | local | 24 |
| `uStack_b0` | local | 21 |
| `uVar11` | local | 3 |
| `uVar2` | local | 2 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59af40, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x70ce30, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00712810["FUN_00712810"]
    FUN_0053e170_caller["FUN_0053e170"]
    FUN_0053e170_caller --> FUN_00712810
    FUN_0059af40_callee["FUN_0059af40"]
    FUN_00712810 -->|"call"| FUN_0059af40_callee
    None_callee[""]
    FUN_00712810 -->|"call"| None_callee
    FUN_0070ce30_callee["FUN_0070ce30"]
    FUN_00712810 -->|"call"| FUN_0070ce30_callee
    None_callee[""]
    FUN_00712810 -->|"call"| None_callee
    None_callee[""]
    FUN_00712810 -->|"call"| None_callee
    None_callee[""]
    FUN_00712810 -->|"call"| None_callee
    None_callee[""]
    FUN_00712810 -->|"call"| None_callee
    None_callee[""]
    FUN_00712810 -->|"call"| None_callee
    None_callee[""]
    FUN_00712810 -->|"call"| None_callee
    None_callee[""]
    FUN_00712810 -->|"call"| None_callee
    None_callee[""]
    FUN_00712810 -->|"call"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00712810 -->|"call"| FUN_00821b40_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00712810 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00712810 -->|"call"| FUN_0059c890_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00712810 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00712810 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00712810 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e170` | `—` | `0x53e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059af40` | `—` | `0x59af40` | `0x71288f` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x7128d9` | No | No |  |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x71290f` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x71292d` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x712963` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x712a0c` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x712a28` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x712a7b` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x712a8b` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x712a99` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x712aa5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x712b34` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x712bec` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x712c91` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x712cb7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x712cc8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x712cdb` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x712d83` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x712db3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x712dbf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x712dcc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x712dd8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x712de4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x712df7` | Yes | No |  |
| `FUN_00722150` | `—` | `0x722150` | `0x712dfd` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c6aa7c` | `0xc6aa7c` | .data | 1277 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e170` | FUN_0053e170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00712810 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
