# Function: `FUN_006b0a97`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b0a97` |
| **Signature** | `undefined FUN_006b0a97(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 80 | **Edges:** 117

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0a97\n0x6b0aeb"]
    BB1["Block 1\n0x6b0af0\n0x6b0af0"]
    BB2["Block 2\n0x6b0af2\n0x6b0afd"]
    BB3["Block 3\n0x6b0b00\n0x6b0b09"]
    BB4["Block 4\n0x6b0b0b\n0x6b0b13"]
    BB5["Block 5\n0x6b0b18\n0x6b0b18"]
    BB6["Block 6\n0x6b0b1a\n0x6b0b56"]
    BB7["Block 7\n0x6b0b5d\n0x6b0b5d"]
    BB8["Block 8\n0x6b0b58\n0x6b0b5b"]
    BB9["Block 9\n0x6b0b60\n0x6b0b86"]
    BB10["Block 10\n0x6b0b8b\n0x6b0b8b"]
    BB11["Block 11\n0x6b0b8d\n0x6b0bc2"]
    BB12["Block 12\n0x6b0bc4\n0x6b0bcb"]
    BB13["Block 13\n0x6b0bcd\n0x6b0bd7"]
    BB14["Block 14\n0x6b0bdc\n0x6b0c50"]
    BB15["Block 15\n0x6b0c52\n0x6b0c55"]
    BB16["Block 16\n0x6b0c5b\n0x6b0c65"]
    BB17["Block 17\n0x6b0c67\n0x6b0c67"]
    BB18["Block 18\n0x6b0c6e\n0x6b0c75"]
    BB19["Block 19\n0x6b0c77\n0x6b0c77"]
    BB20["Block 20\n0x6b0c7e\n0x6b0c85"]
    BB21["Block 21\n0x6b0c87\n0x6b0c87"]
    BB22["Block 22\n0x6b0c8d\n0x6b0cbc"]
    BB23["Block 23\n0x6b0cd0\n0x6b0cd6"]
    BB24["Block 24\n0x6b0cbe\n0x6b0cce"]
    BB25["Block 25\n0x6b0cdc\n0x6b0cf6"]
    BB26["Block 26\n0x6b0d50\n0x6b0d64"]
    BB27["Block 27\n0x6b0d8a\n0x6b0d9d"]
    BB28["Block 28\n0x6b0d66\n0x6b0d88"]
    BB29["Block 29\n0x6b0da4\n0x6b0daa"]
    BB30["Block 30\n0x6b0cf8\n0x6b0d4e"]
    BB31["Block 31\n0x6b0db1\n0x6b0dca"]
    BB32["Block 32\n0x6b0de1\n0x6b0deb"]
    BB33["Block 33\n0x6b0dcc\n0x6b0ddf"]
    BB34["Block 34\n0x6b0df4\n0x6b0e02"]
    BB35["Block 35\n0x6b0e15\n0x6b0e17"]
    BB36["Block 36\n0x6b0e2e\n0x6b0e38"]
    BB37["Block 37\n0x6b0e19\n0x6b0e2c"]
    BB38["Block 38\n0x6b0e04\n0x6b0e13"]
    BB39["Block 39\n0x6b0e3f\n0x6b0e5a"]
    BB40["Block 40\n0x6b0e5c\n0x6b0e89"]
    BB41["Block 41\n0x6b0e8e\n0x6b0e99"]
    BB42["Block 42\n0x6b0ea0\n0x6b0ee0"]
    BB43["Block 43\n0x6b0ee2\n0x6b0eea"]
    BB44["Block 44\n0x6b0eec\n0x6b0ef2"]
    BB45["Block 45\n0x6b0f0f\n0x6b0f13"]
    BB46["Block 46\n0x6b0f15\n0x6b0f1b"]
    BB47["Block 47\n0x6b0f1d\n0x6b0f2b"]
    BB48["Block 48\n0x6b0f2d\n0x6b0f34"]
    BB49["Block 49\n0x6b0ef4\n0x6b0f02"]
    BB1 -->|"branch false"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB30
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB49
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB48
    MORE["... 30 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b0a97 | 0x6b0aeb | 0 | 1 |
| 1 | 0x6b0af0 | 0x6b0af0 | 2 | 2 |
| 2 | 0x6b0af2 | 0x6b0afd | 1 | 1 |
| 3 | 0x6b0b00 | 0x6b0b09 | 2 | 2 |
| 4 | 0x6b0b0b | 0x6b0b13 | 1 | 1 |
| 5 | 0x6b0b18 | 0x6b0b18 | 2 | 2 |
| 6 | 0x6b0b1a | 0x6b0b56 | 1 | 2 |
| 7 | 0x6b0b5d | 0x6b0b5d | 1 | 1 |
| 8 | 0x6b0b58 | 0x6b0b5b | 1 | 1 |
| 9 | 0x6b0b60 | 0x6b0b86 | 2 | 1 |
| 10 | 0x6b0b8b | 0x6b0b8b | 2 | 2 |
| 11 | 0x6b0b8d | 0x6b0bc2 | 1 | 2 |
| 12 | 0x6b0bc4 | 0x6b0bcb | 1 | 2 |
| 13 | 0x6b0bcd | 0x6b0bd7 | 1 | 1 |
| 14 | 0x6b0bdc | 0x6b0c50 | 3 | 2 |
| 15 | 0x6b0c52 | 0x6b0c55 | 1 | 1 |
| 16 | 0x6b0c5b | 0x6b0c65 | 2 | 2 |
| 17 | 0x6b0c67 | 0x6b0c67 | 1 | 1 |
| 18 | 0x6b0c6e | 0x6b0c75 | 2 | 2 |
| 19 | 0x6b0c77 | 0x6b0c77 | 1 | 1 |
| 20 | 0x6b0c7e | 0x6b0c85 | 2 | 2 |
| 21 | 0x6b0c87 | 0x6b0c87 | 1 | 1 |
| 22 | 0x6b0c8d | 0x6b0cbc | 2 | 2 |
| 23 | 0x6b0cd0 | 0x6b0cd6 | 1 | 1 |
| 24 | 0x6b0cbe | 0x6b0cce | 1 | 1 |
| 25 | 0x6b0cdc | 0x6b0cf6 | 2 | 2 |
| 26 | 0x6b0d50 | 0x6b0d64 | 1 | 2 |
| 27 | 0x6b0d8a | 0x6b0d9d | 1 | 1 |
| 28 | 0x6b0d66 | 0x6b0d88 | 1 | 1 |
| 29 | 0x6b0da4 | 0x6b0daa | 2 | 1 |
| 30 | 0x6b0cf8 | 0x6b0d4e | 1 | 1 |
| 31 | 0x6b0db1 | 0x6b0dca | 2 | 2 |
| 32 | 0x6b0de1 | 0x6b0deb | 1 | 1 |
| 33 | 0x6b0dcc | 0x6b0ddf | 1 | 1 |
| 34 | 0x6b0df4 | 0x6b0e02 | 2 | 2 |
| 35 | 0x6b0e15 | 0x6b0e17 | 1 | 2 |
| 36 | 0x6b0e2e | 0x6b0e38 | 1 | 1 |
| 37 | 0x6b0e19 | 0x6b0e2c | 1 | 1 |
| 38 | 0x6b0e04 | 0x6b0e13 | 1 | 1 |
| 39 | 0x6b0e3f | 0x6b0e5a | 3 | 2 |
| 40 | 0x6b0e5c | 0x6b0e89 | 1 | 1 |
| 41 | 0x6b0e8e | 0x6b0e99 | 2 | 1 |
| 42 | 0x6b0ea0 | 0x6b0ee0 | 2 | 2 |
| 43 | 0x6b0ee2 | 0x6b0eea | 1 | 2 |
| 44 | 0x6b0eec | 0x6b0ef2 | 1 | 2 |
| 45 | 0x6b0f0f | 0x6b0f13 | 2 | 2 |
| 46 | 0x6b0f15 | 0x6b0f1b | 1 | 2 |
| 47 | 0x6b0f1d | 0x6b0f2b | 1 | 2 |
| 48 | 0x6b0f2d | 0x6b0f34 | 1 | 1 |
| 49 | 0x6b0ef4 | 0x6b0f02 | 1 | 2 |
| 50 | 0x6b0f04 | 0x6b0f0d | 1 | 1 |
| 51 | 0x6b0f36 | 0x6b0f36 | 2 | 1 |
| 52 | 0x6b0f3b | 0x6b0f45 | 5 | 2 |
| 53 | 0x6b0fa8 | 0x6b0fae | 1 | 2 |
| 54 | 0x6b0fb0 | 0x6b0fd4 | 1 | 1 |
| 55 | 0x6b0f47 | 0x6b0f5c | 1 | 2 |
| 56 | 0x6b0f5e | 0x6b0f62 | 1 | 2 |
| 57 | 0x6b0f74 | 0x6b0f76 | 2 | 1 |
| 58 | 0x6b0f64 | 0x6b0f68 | 1 | 2 |
| 59 | 0x6b0f6a | 0x6b0f72 | 1 | 1 |
| 60 | 0x6b0f7c | 0x6b0fa6 | 3 | 1 |
| 61 | 0x6b0fdb | 0x6b1091 | 3 | 2 |
| 62 | 0x6b10aa | 0x6b10ad | 1 | 1 |
| 63 | 0x6b1093 | 0x6b10a8 | 1 | 1 |
| 64 | 0x6b10b3 | 0x6b1111 | 2 | 1 |
| 65 | 0x6b1117 | 0x6b1166 | 2 | 2 |
| 66 | 0x6b1168 | 0x6b119a | 1 | 2 |
| 67 | 0x6b119c | 0x6b119e | 1 | 1 |
| 68 | 0x6b11a3 | 0x6b11be | 2 | 2 |
| 69 | 0x6b11c0 | 0x6b11c9 | 1 | 2 |
| 70 | 0x6b11cb | 0x6b11cb | 1 | 1 |
| 71 | 0x6b11d5 | 0x6b120f | 3 | 2 |
| 72 | 0x6b12d6 | 0x6b12da | 1 | 2 |
| 73 | 0x6b12dc | 0x6b12dc | 1 | 1 |
| 74 | 0x6b1215 | 0x6b122c | 1 | 2 |
| 75 | 0x6b1232 | 0x6b12d4 | 1 | 1 |
| 76 | 0x6b12e3 | 0x6b1320 | 4 | 0 |
| 77 | 0x6b0b8b | 0x6b0b8b | 1 | 1 |
| 78 | 0x6b0b18 | 0x6b0b18 | 1 | 1 |
| 79 | 0x6b0af0 | 0x6b0af0 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 5 |
| `cVar3` | local | 1 |
| `fStack_64` | local | 1 |
| `fVar2` | local | 4 |
| `iVar6` | local | 1 |
| `iVar9` | local | 24 |
| `in_ECX` | local | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar11` | local | 3 |
| `puVar10` | local | 3 |
| `puVar7` | local | 15 |
| `pvStack_4` | local | 35 |
| `sVar1` | local | 2 |
| `uStack_5c` | local | 1 |
| `uVar12` | local | 3 |
| `uVar4` | local | 2 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | undefined4 |
| parameter | param_5 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d5f10, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x6c20e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000518, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000052c, 4) |
| global_write | addr: (unique, 0x10000530, 4) |
| call_arg | callee: (ram, 0x6d6a40, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x4c5440, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x6e3290, 8) |
| call_arg | callee: (ram, 0x6f52d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4c8500, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006b0a97["FUN_006b0a97"]
    FUN_00407ded_caller["FUN_00407ded"]
    FUN_00407ded_caller --> FUN_006b0a97
    FUN_006d5f10_callee["FUN_006d5f10"]
    FUN_006b0a97 -->|"call"| FUN_006d5f10_callee
    FUN_006c20e0_callee["FUN_006c20e0"]
    FUN_006b0a97 -->|"call"| FUN_006c20e0_callee
    FUN_006d6a40_callee["FUN_006d6a40"]
    FUN_006b0a97 -->|"call"| FUN_006d6a40_callee
    FUN_004c5440_callee["FUN_004c5440"]
    FUN_006b0a97 -->|"call"| FUN_004c5440_callee
    _rand_callee["_rand"]
    FUN_006b0a97 -->|"call"| _rand_callee
    FUN_006e3290_callee["FUN_006e3290"]
    FUN_006b0a97 -->|"call"| FUN_006e3290_callee
    FUN_006f52d0_callee["FUN_006f52d0"]
    FUN_006b0a97 -->|"call"| FUN_006f52d0_callee
    FUN_004c8500_callee["FUN_004c8500"]
    FUN_006b0a97 -->|"call"| FUN_004c8500_callee
    FUN_007348c0_callee["FUN_007348c0"]
    FUN_006b0a97 -->|"call"| FUN_007348c0_callee
    FUN_007348c0_callee["FUN_007348c0"]
    FUN_006b0a97 -->|"call"| FUN_007348c0_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006b0a97 -->|"call"| FUN_006c21c0_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006b0a97 -->|"call"| FUN_006c21c0_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006b0a97 -->|"call"| FUN_006c21c0_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006b0a97 -->|"call"| FUN_006c21c0_callee
    _rand_callee["_rand"]
    FUN_006b0a97 -->|"call"| _rand_callee
    FUN_006f4920_callee["FUN_006f4920"]
    FUN_006b0a97 -->|"call"| FUN_006f4920_callee
    FUN_006a65d0_callee["FUN_006a65d0"]
    FUN_006b0a97 -->|"call"| FUN_006a65d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407ded` | `—` | `0x407ded` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d5f10` | `—` | `0x6d5f10` | `0x6b0abc` | No | No |  |
| `FUN_006c20e0` | `—` | `0x6c20e0` | `0x6b0ad8` | No | No |  |
| `FUN_006d6a40` | `—` | `0x6d6a40` | `0x6b0b77` | No | No |  |
| `FUN_004c5440` | `—` | `0x4c5440` | `0x6b0b92` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6b0bc4` | No | No |  |
| `FUN_006e3290` | `—` | `0x6e3290` | `0x6b0bd7` | No | No |  |
| `FUN_006f52d0` | `—` | `0x6f52d0` | `0x6b0be6` | No | No |  |
| `FUN_004c8500` | `—` | `0x4c8500` | `0x6b0c2e` | No | No |  |
| `FUN_007348c0` | `—` | `0x7348c0` | `0x6b0d34` | No | No |  |
| `FUN_007348c0` | `—` | `0x7348c0` | `0x6b0d43` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6b0e68` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6b0e73` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6b0e7e` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6b0e89` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6b0eb6` | No | No |  |
| `FUN_006f4920` | `—` | `0x6f4920` | `0x6b0f36` | No | No |  |
| `FUN_006a65d0` | `—` | `0x6a65d0` | `0x6b119e` | No | No |  |
| `FUN_006d2370` | `—` | `0x6d2370` | `0x6b11c2` | No | No |  |
| `FUN_007348c0` | `—` | `0x7348c0` | `0x6b121c` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6b1257` | No | No |  |
| `FUN_0059c050` | `—` | `0x59c050` | `0x6b126b` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x6b12a5` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6b12ae` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6b12bf` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6b12cf` | No | No |  |
| `FUN_004f7670` | `—` | `0x4f7670` | `0x6b12f6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407dff` | FUN_00407ded | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006b0a97 | — | READ | Yes | Yes |
