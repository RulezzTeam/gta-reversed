# Function: `FUN_006899f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6899f0` |
| **Signature** | `undefined FUN_006899f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 113 | **Edges:** 184

```mermaid
flowchart TD
    BB0["Block 0\n0x6899f0\n0x689a14"]
    BB1["Block 1\n0x689b1a\n0x689b1c"]
    BB2["Block 2\n0x689b1e\n0x689b2c"]
    BB3["Block 3\n0x689b2e\n0x689b3c"]
    BB4["Block 4\n0x689b3e\n0x689b50"]
    BB5["Block 5\n0x689a1a\n0x689a1c"]
    BB6["Block 6\n0x689a1e\n0x689a36"]
    BB7["Block 7\n0x689a38\n0x689a46"]
    BB8["Block 8\n0x689a48\n0x689a48"]
    BB9["Block 9\n0x689a4b\n0x689a71"]
    BB10["Block 10\n0x689a73\n0x689a82"]
    BB11["Block 11\n0x689a8d\n0x689a9e"]
    BB12["Block 12\n0x689aa4\n0x689aa9"]
    BB13["Block 13\n0x689aaf\n0x689ab7"]
    BB14["Block 14\n0x689ac3\n0x689acb"]
    BB15["Block 15\n0x689ab9\n0x689acd"]
    BB16["Block 16\n0x689ad0\n0x689aed"]
    BB17["Block 17\n0x689aef\n0x689af4"]
    BB18["Block 18\n0x689afb\n0x689afb"]
    BB19["Block 19\n0x689af6\n0x689af9"]
    BB20["Block 20\n0x689afe\n0x689b10"]
    BB21["Block 21\n0x689b12\n0x689b18"]
    BB22["Block 22\n0x689b53\n0x689b58"]
    BB23["Block 23\n0x689b5a\n0x689b68"]
    BB24["Block 24\n0x689b6a\n0x689b77"]
    BB25["Block 25\n0x689b7a\n0x689b8a"]
    BB26["Block 26\n0x689b9f\n0x689ba8"]
    BB27["Block 27\n0x689b8c\n0x689b9d"]
    BB28["Block 28\n0x689bab\n0x689bb0"]
    BB29["Block 29\n0x689bb6\n0x689bbb"]
    BB30["Block 30\n0x68a1af\n0x68a1b3"]
    BB31["Block 31\n0x689bc1\n0x689bce"]
    BB32["Block 32\n0x689bd5\n0x689bdd"]
    BB33["Block 33\n0x689c3b\n0x689c40"]
    BB34["Block 34\n0x689cd5\n0x689d1d"]
    BB35["Block 35\n0x689d23\n0x689d2b"]
    BB36["Block 36\n0x689c46\n0x689c55"]
    BB37["Block 37\n0x689c57\n0x689c67"]
    BB38["Block 38\n0x689c73\n0x689c7b"]
    BB39["Block 39\n0x689c69\n0x689c7d"]
    BB40["Block 40\n0x689c80\n0x689c9d"]
    BB41["Block 41\n0x689ca3\n0x689ca8"]
    BB42["Block 42\n0x689caf\n0x689caf"]
    BB43["Block 43\n0x689caa\n0x689cad"]
    BB44["Block 44\n0x689cb2\n0x689cc4"]
    BB45["Block 45\n0x689bdf\n0x689bee"]
    BB46["Block 46\n0x689bf4\n0x689c0d"]
    BB47["Block 47\n0x689c13\n0x689c36"]
    BB48["Block 48\n0x689d8e\n0x689d98"]
    BB49["Block 49\n0x689d9a\n0x689d9f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB22
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB31 -->|"switch case"| BB48
    BB31 -->|"switch case"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB45
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 63 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6899f0 | 0x689a14 | 0 | 2 |
| 1 | 0x689b1a | 0x689b1c | 1 | 2 |
| 2 | 0x689b1e | 0x689b2c | 1 | 2 |
| 3 | 0x689b2e | 0x689b3c | 1 | 2 |
| 4 | 0x689b3e | 0x689b50 | 1 | 1 |
| 5 | 0x689a1a | 0x689a1c | 1 | 2 |
| 6 | 0x689a1e | 0x689a36 | 1 | 2 |
| 7 | 0x689a38 | 0x689a46 | 2 | 2 |
| 8 | 0x689a48 | 0x689a48 | 1 | 1 |
| 9 | 0x689a4b | 0x689a71 | 3 | 2 |
| 10 | 0x689a73 | 0x689a82 | 1 | 1 |
| 11 | 0x689a8d | 0x689a9e | 2 | 2 |
| 12 | 0x689aa4 | 0x689aa9 | 1 | 2 |
| 13 | 0x689aaf | 0x689ab7 | 1 | 2 |
| 14 | 0x689ac3 | 0x689acb | 1 | 1 |
| 15 | 0x689ab9 | 0x689acd | 1 | 1 |
| 16 | 0x689ad0 | 0x689aed | 2 | 2 |
| 17 | 0x689aef | 0x689af4 | 1 | 2 |
| 18 | 0x689afb | 0x689afb | 1 | 1 |
| 19 | 0x689af6 | 0x689af9 | 1 | 1 |
| 20 | 0x689afe | 0x689b10 | 2 | 2 |
| 21 | 0x689b12 | 0x689b18 | 1 | 1 |
| 22 | 0x689b53 | 0x689b58 | 9 | 2 |
| 23 | 0x689b5a | 0x689b68 | 1 | 2 |
| 24 | 0x689b6a | 0x689b77 | 1 | 1 |
| 25 | 0x689b7a | 0x689b8a | 2 | 2 |
| 26 | 0x689b9f | 0x689ba8 | 1 | 1 |
| 27 | 0x689b8c | 0x689b9d | 1 | 1 |
| 28 | 0x689bab | 0x689bb0 | 3 | 2 |
| 29 | 0x689bb6 | 0x689bbb | 1 | 2 |
| 30 | 0x68a1af | 0x68a1b3 | 2 | 0 |
| 31 | 0x689bc1 | 0x689bce | 1 | 7 |
| 32 | 0x689bd5 | 0x689bdd | 1 | 2 |
| 33 | 0x689c3b | 0x689c40 | 1 | 2 |
| 34 | 0x689cd5 | 0x689d1d | 1 | 2 |
| 35 | 0x689d23 | 0x689d2b | 1 | 1 |
| 36 | 0x689c46 | 0x689c55 | 1 | 2 |
| 37 | 0x689c57 | 0x689c67 | 1 | 2 |
| 38 | 0x689c73 | 0x689c7b | 1 | 1 |
| 39 | 0x689c69 | 0x689c7d | 1 | 1 |
| 40 | 0x689c80 | 0x689c9d | 2 | 2 |
| 41 | 0x689ca3 | 0x689ca8 | 1 | 2 |
| 42 | 0x689caf | 0x689caf | 1 | 1 |
| 43 | 0x689caa | 0x689cad | 1 | 1 |
| 44 | 0x689cb2 | 0x689cc4 | 2 | 2 |
| 45 | 0x689bdf | 0x689bee | 1 | 2 |
| 46 | 0x689bf4 | 0x689c0d | 1 | 2 |
| 47 | 0x689c13 | 0x689c36 | 1 | 1 |
| 48 | 0x689d8e | 0x689d98 | 1 | 2 |
| 49 | 0x689d9a | 0x689d9f | 1 | 2 |
| 50 | 0x689da1 | 0x689daf | 2 | 2 |
| 51 | 0x689db5 | 0x689dc6 | 2 | 2 |
| 52 | 0x689e09 | 0x689e17 | 1 | 2 |
| 53 | 0x689e1d | 0x689e2b | 1 | 2 |
| 54 | 0x689e31 | 0x689e3f | 1 | 2 |
| 55 | 0x689e54 | 0x689e6a | 1 | 1 |
| 56 | 0x689e41 | 0x689e4f | 1 | 1 |
| 57 | 0x689dc8 | 0x689de2 | 1 | 2 |
| 58 | 0x689de4 | 0x689de9 | 1 | 2 |
| 59 | 0x689dfa | 0x689e04 | 2 | 1 |
| 60 | 0x689deb | 0x689df5 | 1 | 1 |
| 61 | 0x689e6f | 0x689e77 | 1 | 2 |
| 62 | 0x689e7d | 0x689e91 | 1 | 2 |
| 63 | 0x689f20 | 0x689f35 | 2 | 2 |
| 64 | 0x689f37 | 0x689f45 | 1 | 2 |
| 65 | 0x689f47 | 0x689f55 | 1 | 2 |
| 66 | 0x689f57 | 0x689f6c | 3 | 1 |
| 67 | 0x689f6f | 0x689f76 | 2 | 1 |
| 68 | 0x689e97 | 0x689ea8 | 1 | 2 |
| 69 | 0x689eaa | 0x689eb8 | 1 | 2 |
| 70 | 0x689eba | 0x689ec8 | 1 | 2 |
| 71 | 0x689eca | 0x689ede | 3 | 1 |
| 72 | 0x689ee0 | 0x689ef0 | 2 | 2 |
| 73 | 0x689ef2 | 0x689f15 | 1 | 1 |
| 74 | 0x689f18 | 0x689f1b | 2 | 1 |
| 75 | 0x689d30 | 0x689d3a | 1 | 2 |
| 76 | 0x689d3c | 0x689d53 | 1 | 1 |
| 77 | 0x689d58 | 0x689d67 | 1 | 2 |
| 78 | 0x689d6d | 0x689d7d | 1 | 2 |
| 79 | 0x689d83 | 0x689d89 | 1 | 1 |
| 80 | 0x68a009 | 0x68a013 | 1 | 2 |
| 81 | 0x68a015 | 0x68a02c | 1 | 1 |
| 82 | 0x68a031 | 0x68a042 | 1 | 2 |
| 83 | 0x68a048 | 0x68a050 | 1 | 2 |
| 84 | 0x68a074 | 0x68a082 | 1 | 2 |
| 85 | 0x68a088 | 0x68a0a5 | 1 | 1 |
| 86 | 0x68a052 | 0x68a06f | 1 | 1 |
| 87 | 0x689f7b | 0x689f85 | 1 | 2 |
| 88 | 0x689f87 | 0x689f9e | 1 | 1 |
| 89 | 0x689fa3 | 0x689fb4 | 1 | 2 |
| 90 | 0x689fba | 0x689fc3 | 1 | 2 |
| 91 | 0x689fd6 | 0x689fe4 | 1 | 2 |
| 92 | 0x689fea | 0x689ff8 | 1 | 2 |
| 93 | 0x689ffe | 0x68a004 | 1 | 1 |
| 94 | 0x689fc5 | 0x689fd1 | 1 | 1 |
| 95 | 0x689cca | 0x689cd0 | 6 | 1 |
| 96 | 0x68a0aa | 0x68a0ae | 1 | 2 |
| 97 | 0x68a0b4 | 0x68a0cc | 1 | 2 |
| 98 | 0x68a0ce | 0x68a0ce | 1 | 1 |
| 99 | 0x68a0d1 | 0x68a0e4 | 2 | 2 |
| 100 | 0x68a0e6 | 0x68a0e6 | 1 | 1 |
| 101 | 0x68a0e9 | 0x68a101 | 2 | 2 |
| 102 | 0x68a103 | 0x68a103 | 1 | 1 |
| 103 | 0x68a106 | 0x68a11e | 2 | 2 |
| 104 | 0x68a120 | 0x68a120 | 1 | 1 |
| 105 | 0x68a123 | 0x68a136 | 2 | 2 |
| 106 | 0x68a138 | 0x68a138 | 1 | 1 |
| 107 | 0x68a13b | 0x68a14e | 2 | 2 |
| 108 | 0x68a150 | 0x68a150 | 1 | 1 |
| 109 | 0x68a153 | 0x68a166 | 2 | 2 |
| 110 | 0x68a168 | 0x68a168 | 1 | 1 |
| 111 | 0x68a16b | 0x68a16b | 2 | 1 |
| 112 | 0x68a173 | 0x68a173 | 30 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 4 |
| `fVar10` | local | 6 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar1` | local | 6 |
| `iVar6` | local | 37 |
| `iVar9` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 60 |
| `puVar7` | local | 6 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d67e0, 8) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x6eb690, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x4d3a30, 8) |
| call_arg | callee: (ram, 0x4d3940, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x6eb690, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6803a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006899f0["FUN_006899f0"]
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006899f0 -->|"call"| FUN_004d68b0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_006899f0 -->|"call"| FUN_004d4610_callee
    FUN_004d67e0_callee["FUN_004d67e0"]
    FUN_006899f0 -->|"call"| FUN_004d67e0_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_006899f0 -->|"call"| FUN_004aa3f0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006899f0 -->|"call"| FUN_005df8f0_callee
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_006899f0 -->|"call"| FUN_006eb690_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_006899f0 -->|"call"| FUN_004d4610_callee
    FUN_004d3a30_callee["FUN_004d3a30"]
    FUN_006899f0 -->|"call"| FUN_004d3a30_callee
    thunk_FUN_004017fa_callee["thunk_FUN_004017fa"]
    FUN_006899f0 -->|"call"| thunk_FUN_004017fa_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006899f0 -->|"call"| FUN_004087e0_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_006899f0 -->|"call"| FUN_004d3fb0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006899f0 -->|"call"| FUN_004d68b0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_006899f0 -->|"call"| FUN_004d4610_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006899f0 -->|"call"| FUN_004d68b0_callee
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_006899f0 -->|"call"| FUN_006eb690_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_006899f0 -->|"call"| FUN_004d4610_callee
    FUN_006803a0_callee["FUN_006803a0"]
    FUN_006899f0 -->|"call"| FUN_006803a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x689a00` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x689a2a` | No | No |  |
| `FUN_004d67e0` | `—` | `0x4d67e0` | `0x689a56` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x689a73` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x689a97` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x689ae3` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x689b4b` | No | No |  |
| `FUN_004d3a30` | `—` | `0x4d3a30` | `0x689b6c` | No | No |  |
| `thunk_FUN_004017fa` | `—` | `0x4d3940` | `0x689b72` | No | Yes | FUN_004017fa |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x689b95` | No | No |  |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x689ba0` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x689be4` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x689c23` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x689c4b` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x689c93` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x689ce5` | No | No |  |
| `FUN_006803a0` | `—` | `0x6803a0` | `0x689d0e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x689d26` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x689d48` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x689d5d` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x689dba` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x689dd4` | No | No |  |
| `FUN_0060a820` | `—` | `0x60a820` | `0x689e81` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x689e9c` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x689ed6` | No | No |  |
| `FUN_004ceb70` | `—` | `0x4ceb70` | `0x689ef6` | No | No |  |
| `FUN_0060a820` | `—` | `0x60a820` | `0x689eff` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x689f0d` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x689f29` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x689f67` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x689f93` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x689fa8` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x689fbc` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x68a021` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x68a036` | No | No |  |
| `FUN_0060a820` | `—` | `0x60a820` | `0x68a056` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x68a064` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x68a09a` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x68a0bd` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x68a0da` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x68a0f2` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x68a10f` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x68a12c` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x68a144` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x68a15c` | No | No |  |
| `FUN_00401def` | `—` | `0x401def` | `0x68a173` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68b4a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
