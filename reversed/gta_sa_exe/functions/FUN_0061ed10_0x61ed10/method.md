# Function: `FUN_0061ed10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61ed10` |
| **Signature** | `undefined FUN_0061ed10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 81 | **Edges:** 125

```mermaid
flowchart TD
    BB0["Block 0\n0x61ed10\n0x61ed31"]
    BB1["Block 1\n0x61ed33\n0x61ed47"]
    BB2["Block 2\n0x61ed4b\n0x61ed59"]
    BB3["Block 3\n0x61ed5b\n0x61ed66"]
    BB4["Block 4\n0x61ed7e\n0x61ed89"]
    BB5["Block 5\n0x61ed8b\n0x61ed8e"]
    BB6["Block 6\n0x61ed93\n0x61eda4"]
    BB7["Block 7\n0x61ed68\n0x61ed7c"]
    BB8["Block 8\n0x61eda7\n0x61edb2"]
    BB9["Block 9\n0x61efa3\n0x61efae"]
    BB10["Block 10\n0x61f2d1\n0x61f2e2"]
    BB11["Block 11\n0x61f2e4\n0x61f2f2"]
    BB12["Block 12\n0x61f30c\n0x61f315"]
    BB13["Block 13\n0x61f336\n0x61f34a"]
    BB14["Block 14\n0x61f317\n0x61f334"]
    BB15["Block 15\n0x61f34b\n0x61f351"]
    BB16["Block 16\n0x61f2f4\n0x61f30a"]
    BB17["Block 17\n0x61efb4\n0x61efbc"]
    BB18["Block 18\n0x61efc2\n0x61efc6"]
    BB19["Block 19\n0x61efcc\n0x61efda"]
    BB20["Block 20\n0x61efe0\n0x61efee"]
    BB21["Block 21\n0x61eff4\n0x61effe"]
    BB22["Block 22\n0x61f000\n0x61f004"]
    BB23["Block 23\n0x61f132\n0x61f137"]
    BB24["Block 24\n0x61f139\n0x61f13e"]
    BB25["Block 25\n0x61f144\n0x61f155"]
    BB26["Block 26\n0x61f15b\n0x61f169"]
    BB27["Block 27\n0x61f205\n0x61f22e"]
    BB28["Block 28\n0x61f230\n0x61f235"]
    BB29["Block 29\n0x61f237\n0x61f264"]
    BB30["Block 30\n0x61f268\n0x61f299"]
    BB31["Block 31\n0x61f29b\n0x61f2a5"]
    BB32["Block 32\n0x61f2a7\n0x61f2b5"]
    BB33["Block 33\n0x61f16f\n0x61f180"]
    BB34["Block 34\n0x61f182\n0x61f1a7"]
    BB35["Block 35\n0x61f1ac\n0x61f1da"]
    BB36["Block 36\n0x61f1e0\n0x61f1ea"]
    BB37["Block 37\n0x61f1f0\n0x61f200"]
    BB38["Block 38\n0x61f2b6\n0x61f2c3"]
    BB39["Block 39\n0x61f2c8\n0x61f2cc"]
    BB40["Block 40\n0x61f00a\n0x61f027"]
    BB41["Block 41\n0x61f02e\n0x61f02e"]
    BB42["Block 42\n0x61f029\n0x61f02c"]
    BB43["Block 43\n0x61f031\n0x61f083"]
    BB44["Block 44\n0x61f085\n0x61f0b3"]
    BB45["Block 45\n0x61f0b7\n0x61f0e9"]
    BB46["Block 46\n0x61f0eb\n0x61f0f5"]
    BB47["Block 47\n0x61f0f7\n0x61f114"]
    BB48["Block 48\n0x61f119\n0x61f12d"]
    BB49["Block 49\n0x61edb8\n0x61edc1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB49
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB40
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB40
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB38
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    MORE["... 31 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61ed10 | 0x61ed31 | 0 | 2 |
| 1 | 0x61ed33 | 0x61ed47 | 1 | 1 |
| 2 | 0x61ed4b | 0x61ed59 | 2 | 2 |
| 3 | 0x61ed5b | 0x61ed66 | 1 | 2 |
| 4 | 0x61ed7e | 0x61ed89 | 2 | 2 |
| 5 | 0x61ed8b | 0x61ed8e | 1 | 1 |
| 6 | 0x61ed93 | 0x61eda4 | 2 | 1 |
| 7 | 0x61ed68 | 0x61ed7c | 1 | 1 |
| 8 | 0x61eda7 | 0x61edb2 | 2 | 2 |
| 9 | 0x61efa3 | 0x61efae | 1 | 2 |
| 10 | 0x61f2d1 | 0x61f2e2 | 1 | 2 |
| 11 | 0x61f2e4 | 0x61f2f2 | 1 | 2 |
| 12 | 0x61f30c | 0x61f315 | 2 | 2 |
| 13 | 0x61f336 | 0x61f34a | 1 | 1 |
| 14 | 0x61f317 | 0x61f334 | 1 | 1 |
| 15 | 0x61f34b | 0x61f351 | 2 | 1 |
| 16 | 0x61f2f4 | 0x61f30a | 1 | 1 |
| 17 | 0x61efb4 | 0x61efbc | 1 | 2 |
| 18 | 0x61efc2 | 0x61efc6 | 1 | 2 |
| 19 | 0x61efcc | 0x61efda | 1 | 2 |
| 20 | 0x61efe0 | 0x61efee | 1 | 2 |
| 21 | 0x61eff4 | 0x61effe | 1 | 2 |
| 22 | 0x61f000 | 0x61f004 | 1 | 2 |
| 23 | 0x61f132 | 0x61f137 | 5 | 2 |
| 24 | 0x61f139 | 0x61f13e | 1 | 2 |
| 25 | 0x61f144 | 0x61f155 | 2 | 2 |
| 26 | 0x61f15b | 0x61f169 | 1 | 2 |
| 27 | 0x61f205 | 0x61f22e | 2 | 2 |
| 28 | 0x61f230 | 0x61f235 | 1 | 2 |
| 29 | 0x61f237 | 0x61f264 | 1 | 1 |
| 30 | 0x61f268 | 0x61f299 | 3 | 2 |
| 31 | 0x61f29b | 0x61f2a5 | 1 | 2 |
| 32 | 0x61f2a7 | 0x61f2b5 | 1 | 1 |
| 33 | 0x61f16f | 0x61f180 | 1 | 2 |
| 34 | 0x61f182 | 0x61f1a7 | 1 | 1 |
| 35 | 0x61f1ac | 0x61f1da | 2 | 2 |
| 36 | 0x61f1e0 | 0x61f1ea | 1 | 2 |
| 37 | 0x61f1f0 | 0x61f200 | 1 | 1 |
| 38 | 0x61f2b6 | 0x61f2c3 | 2 | 1 |
| 39 | 0x61f2c8 | 0x61f2cc | 5 | 1 |
| 40 | 0x61f00a | 0x61f027 | 2 | 2 |
| 41 | 0x61f02e | 0x61f02e | 1 | 1 |
| 42 | 0x61f029 | 0x61f02c | 1 | 1 |
| 43 | 0x61f031 | 0x61f083 | 2 | 2 |
| 44 | 0x61f085 | 0x61f0b3 | 1 | 1 |
| 45 | 0x61f0b7 | 0x61f0e9 | 2 | 2 |
| 46 | 0x61f0eb | 0x61f0f5 | 1 | 2 |
| 47 | 0x61f0f7 | 0x61f114 | 1 | 1 |
| 48 | 0x61f119 | 0x61f12d | 3 | 1 |
| 49 | 0x61edb8 | 0x61edc1 | 1 | 2 |
| 50 | 0x61ee04 | 0x61ee09 | 1 | 2 |
| 51 | 0x61ee10 | 0x61ee10 | 1 | 1 |
| 52 | 0x61ee0b | 0x61ee0e | 1 | 1 |
| 53 | 0x61ee13 | 0x61ee23 | 2 | 1 |
| 54 | 0x61edc3 | 0x61edcd | 1 | 2 |
| 55 | 0x61edf6 | 0x61ee02 | 1 | 1 |
| 56 | 0x61edcf | 0x61edf4 | 1 | 1 |
| 57 | 0x61ee27 | 0x61ee30 | 3 | 2 |
| 58 | 0x61ee32 | 0x61ee46 | 1 | 1 |
| 59 | 0x61ee4b | 0x61ee57 | 2 | 2 |
| 60 | 0x61ef84 | 0x61ef9e | 1 | 1 |
| 61 | 0x61ee5d | 0x61ee62 | 1 | 2 |
| 62 | 0x61ee64 | 0x61ee69 | 1 | 2 |
| 63 | 0x61ee6f | 0x61ee7e | 2 | 2 |
| 64 | 0x61ee80 | 0x61ee89 | 1 | 2 |
| 65 | 0x61ee96 | 0x61ee96 | 1 | 1 |
| 66 | 0x61ee8b | 0x61ee94 | 1 | 1 |
| 67 | 0x61ee9b | 0x61eea0 | 3 | 2 |
| 68 | 0x61eea2 | 0x61eeb3 | 1 | 2 |
| 69 | 0x61eeb5 | 0x61eee1 | 1 | 1 |
| 70 | 0x61eee5 | 0x61eeea | 3 | 2 |
| 71 | 0x61eeec | 0x61ef1c | 1 | 2 |
| 72 | 0x61ef1e | 0x61ef28 | 1 | 2 |
| 73 | 0x61ef2a | 0x61ef49 | 1 | 1 |
| 74 | 0x61ef4e | 0x61ef4e | 3 | 1 |
| 75 | 0x61ef52 | 0x61ef5a | 3 | 2 |
| 76 | 0x61ef70 | 0x61ef7f | 1 | 1 |
| 77 | 0x61ef5c | 0x61ef6b | 1 | 1 |
| 78 | 0x61f356 | 0x61f362 | 8 | 2 |
| 79 | 0x61f393 | 0x61f39a | 1 | 0 |
| 80 | 0x61f369 | 0x61f369 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar3` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar4` | local | 7 |
| `puVar8` | local | 4 |
| `uStack_1c` | local | 47 |
| `uStack_20` | local | 47 |
| `uStack_24` | local | 47 |
| `uStack_28` | local | 3 |
| `uStack_2c` | local | 3 |
| `uVar2` | local | 5 |
| `uVar5` | local | 10 |
| `uVar6` | local | 3 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x61dfa0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5e01c0, 8) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x618b60, 8) |
| call_arg | callee: (ram, 0x618b60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5fdf90, 8) |
| call_arg | callee: (ram, 0x5fdf90, 8) |
| call_arg | callee: (ram, 0x5fde20, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x514970, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x618b60, 8) |
| call_arg | callee: (ram, 0x618b60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5fdf90, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| call_arg | callee: (ram, 0x618b60, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0061ed10["FUN_0061ed10"]
    FUN_0061dfa0_callee["FUN_0061dfa0"]
    FUN_0061ed10 -->|"call"| FUN_0061dfa0_callee
    FUN_005e01c0_callee["FUN_005e01c0"]
    FUN_0061ed10 -->|"call"| FUN_005e01c0_callee
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_0061ed10 -->|"call"| FUN_005e4280_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0061ed10 -->|"call"| FUN_005df8f0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0061ed10 -->|"call"| FUN_005effe0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0061ed10 -->|"call"| FUN_005df8f0_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_0061ed10 -->|"call"| FUN_00618970_callee
    thunk_FUN_00405a03_callee["thunk_FUN_00405a03"]
    FUN_0061ed10 -->|"call"| thunk_FUN_00405a03_callee
    thunk_FUN_00405a03_callee["thunk_FUN_00405a03"]
    FUN_0061ed10 -->|"call"| thunk_FUN_00405a03_callee
    FUN_005fdf90_callee["FUN_005fdf90"]
    FUN_0061ed10 -->|"call"| FUN_005fdf90_callee
    FUN_005fdf90_callee["FUN_005fdf90"]
    FUN_0061ed10 -->|"call"| FUN_005fdf90_callee
    FUN_005fde20_callee["FUN_005fde20"]
    FUN_0061ed10 -->|"call"| FUN_005fde20_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_0061ed10 -->|"call"| FUN_0040fe30_callee
    FUN_00514970_callee["FUN_00514970"]
    FUN_0061ed10 -->|"call"| FUN_00514970_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_0061ed10 -->|"call"| FUN_00618970_callee
    thunk_FUN_00405a03_callee["thunk_FUN_00405a03"]
    FUN_0061ed10 -->|"call"| thunk_FUN_00405a03_callee
    thunk_FUN_00405a03_callee["thunk_FUN_00405a03"]
    FUN_0061ed10 -->|"call"| thunk_FUN_00405a03_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061dfa0` | `—` | `0x61dfa0` | `0x61ed8e` | No | No |  |
| `FUN_005e01c0` | `—` | `0x5e01c0` | `0x61edef` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x61edfd` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x61ee29` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x61ee46` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x61ee82` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x61eedc` | No | No |  |
| `thunk_FUN_00405a03` | `—` | `0x618b60` | `0x61ef0b` | No | Yes | FUN_00405a03 |
| `thunk_FUN_00405a03` | `—` | `0x618b60` | `0x61ef49` | No | Yes | FUN_00405a03 |
| `FUN_005fdf90` | `—` | `0x5fdf90` | `0x61ef66` | No | No |  |
| `FUN_005fdf90` | `—` | `0x5fdf90` | `0x61ef7a` | No | No |  |
| `FUN_005fde20` | `—` | `0x5fde20` | `0x61ef99` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x61f03c` | No | No |  |
| `FUN_00514970` | `—` | `0x514970` | `0x61f06d` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x61f0ae` | No | No |  |
| `thunk_FUN_00405a03` | `—` | `0x618b60` | `0x61f0d8` | No | Yes | FUN_00405a03 |
| `thunk_FUN_00405a03` | `—` | `0x618b60` | `0x61f114` | No | Yes | FUN_00405a03 |
| `FUN_005fdf90` | `—` | `0x5fdf90` | `0x61f128` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x61f1a7` | No | No |  |
| `thunk_FUN_00405a03` | `—` | `0x618b60` | `0x61f1c9` | No | Yes | FUN_00405a03 |
| `FUN_00618970` | `—` | `0x618970` | `0x61f25f` | No | No |  |
| `thunk_FUN_00405a03` | `—` | `0x618b60` | `0x61f288` | No | Yes | FUN_00405a03 |
| `thunk_FUN_00405a03` | `—` | `0x618b60` | `0x61f2c3` | No | Yes | FUN_00405a03 |
| `FUN_005fde20` | `—` | `0x5fde20` | `0x61f305` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x61f30e` | No | No |  |
| `FUN_005fdc00` | `—` | `0x5fdc00` | `0x61f351` | No | No |  |
| `FUN_0040164f` | `—` | `0x40164f` | `0x61f369` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62aef0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
