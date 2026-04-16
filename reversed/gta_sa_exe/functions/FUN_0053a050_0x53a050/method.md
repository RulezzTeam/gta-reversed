# Function: `FUN_0053a050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53a050` |
| **Signature** | `undefined FUN_0053a050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x53a050\n0x53a05f"]
    BB1["Block 1\n0x53a062\n0x53a062"]
    BB2["Block 2\n0x53a07d\n0x53a07f"]
    BB3["Block 3\n0x53a0b7\n0x53a0b9"]
    BB4["Block 4\n0x53a0bb\n0x53a0c3"]
    BB5["Block 5\n0x53a0c5\n0x53a0c9"]
    BB6["Block 6\n0x53a081\n0x53a089"]
    BB7["Block 7\n0x53a0c5\n0x53a0c9"]
    BB8["Block 8\n0x53a08b\n0x53a093"]
    BB9["Block 9\n0x53a095\n0x53a0a5"]
    BB10["Block 10\n0x53a0c5\n0x53a0c9"]
    BB11["Block 11\n0x53a0a7\n0x53a0ae"]
    BB12["Block 12\n0x53a0b0\n0x53a0b4"]
    BB13["Block 13\n0x53a0cc\n0x53a0ce"]
    BB14["Block 14\n0x53a0d0\n0x53a0d3"]
    BB15["Block 15\n0x53a0d5\n0x53a0dc"]
    BB16["Block 16\n0x53a0de\n0x53a0e4"]
    BB17["Block 17\n0x53a0e7\n0x53a0ef"]
    BB18["Block 18\n0x53a266\n0x53a26a"]
    BB19["Block 19\n0x53a0f5\n0x53a0fc"]
    BB20["Block 20\n0x53a139\n0x53a13b"]
    BB21["Block 21\n0x53a15b\n0x53a15d"]
    BB22["Block 22\n0x53a15f\n0x53a15f"]
    BB23["Block 23\n0x53a13d\n0x53a149"]
    BB24["Block 24\n0x53a14b\n0x53a159"]
    BB25["Block 25\n0x53a0fe\n0x53a114"]
    BB26["Block 26\n0x53a116\n0x53a11f"]
    BB27["Block 27\n0x53a12d\n0x53a137"]
    BB28["Block 28\n0x53a121\n0x53a12b"]
    BB29["Block 29\n0x53a165\n0x53a16a"]
    BB30["Block 30\n0x53a171\n0x53a171"]
    BB31["Block 31\n0x53a16c\n0x53a16f"]
    BB32["Block 32\n0x53a174\n0x53a1a1"]
    BB33["Block 33\n0x53a1a3\n0x53a1ac"]
    BB34["Block 34\n0x53a1bf\n0x53a1cd"]
    BB35["Block 35\n0x53a1e9\n0x53a1ff"]
    BB36["Block 36\n0x53a1cf\n0x53a1e7"]
    BB37["Block 37\n0x53a1ae\n0x53a1bd"]
    BB38["Block 38\n0x53a202\n0x53a20b"]
    BB39["Block 39\n0x53a20d\n0x53a20e"]
    BB40["Block 40\n0x53a213\n0x53a225"]
    BB41["Block 41\n0x53a227\n0x53a228"]
    BB42["Block 42\n0x53a22d\n0x53a235"]
    BB43["Block 43\n0x53a237\n0x53a238"]
    BB44["Block 44\n0x53a23d\n0x53a252"]
    BB45["Block 45\n0x53a254\n0x53a254"]
    BB46["Block 46\n0x53a256\n0x53a26a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB14
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB29
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53a050 | 0x53a05f | 0 | 2 |
| 1 | 0x53a062 | 0x53a062 | 1 | 0 |
| 2 | 0x53a07d | 0x53a07f | 1 | 2 |
| 3 | 0x53a0b7 | 0x53a0b9 | 1 | 2 |
| 4 | 0x53a0bb | 0x53a0c3 | 1 | 2 |
| 5 | 0x53a0c5 | 0x53a0c9 | 1 | 0 |
| 6 | 0x53a081 | 0x53a089 | 1 | 2 |
| 7 | 0x53a0c5 | 0x53a0c9 | 1 | 0 |
| 8 | 0x53a08b | 0x53a093 | 1 | 2 |
| 9 | 0x53a095 | 0x53a0a5 | 1 | 2 |
| 10 | 0x53a0c5 | 0x53a0c9 | 1 | 0 |
| 11 | 0x53a0a7 | 0x53a0ae | 2 | 2 |
| 12 | 0x53a0b0 | 0x53a0b4 | 1 | 0 |
| 13 | 0x53a0cc | 0x53a0ce | 3 | 1 |
| 14 | 0x53a0d0 | 0x53a0d3 | 2 | 2 |
| 15 | 0x53a0d5 | 0x53a0dc | 1 | 2 |
| 16 | 0x53a0de | 0x53a0e4 | 1 | 0 |
| 17 | 0x53a0e7 | 0x53a0ef | 1 | 2 |
| 18 | 0x53a266 | 0x53a26a | 1 | 0 |
| 19 | 0x53a0f5 | 0x53a0fc | 1 | 2 |
| 20 | 0x53a139 | 0x53a13b | 1 | 2 |
| 21 | 0x53a15b | 0x53a15d | 1 | 2 |
| 22 | 0x53a15f | 0x53a15f | 1 | 1 |
| 23 | 0x53a13d | 0x53a149 | 1 | 2 |
| 24 | 0x53a14b | 0x53a159 | 1 | 1 |
| 25 | 0x53a0fe | 0x53a114 | 1 | 2 |
| 26 | 0x53a116 | 0x53a11f | 1 | 2 |
| 27 | 0x53a12d | 0x53a137 | 1 | 1 |
| 28 | 0x53a121 | 0x53a12b | 1 | 1 |
| 29 | 0x53a165 | 0x53a16a | 7 | 2 |
| 30 | 0x53a171 | 0x53a171 | 1 | 1 |
| 31 | 0x53a16c | 0x53a16f | 1 | 1 |
| 32 | 0x53a174 | 0x53a1a1 | 2 | 2 |
| 33 | 0x53a1a3 | 0x53a1ac | 1 | 2 |
| 34 | 0x53a1bf | 0x53a1cd | 2 | 2 |
| 35 | 0x53a1e9 | 0x53a1ff | 1 | 1 |
| 36 | 0x53a1cf | 0x53a1e7 | 1 | 1 |
| 37 | 0x53a1ae | 0x53a1bd | 1 | 1 |
| 38 | 0x53a202 | 0x53a20b | 3 | 2 |
| 39 | 0x53a20d | 0x53a20e | 1 | 1 |
| 40 | 0x53a213 | 0x53a225 | 2 | 2 |
| 41 | 0x53a227 | 0x53a228 | 1 | 1 |
| 42 | 0x53a22d | 0x53a235 | 2 | 2 |
| 43 | 0x53a237 | 0x53a238 | 1 | 1 |
| 44 | 0x53a23d | 0x53a252 | 2 | 2 |
| 45 | 0x53a254 | 0x53a254 | 1 | 1 |
| 46 | 0x53a256 | 0x53a26a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 2 |
| `cVar6` | local | 1 |
| `iVar9` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 3 |
| `pbVar1` | local | 2 |
| `pbVar7` | local | 5 |
| `puVar10` | local | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_6 | byte |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409bc8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6c22c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x532010, 8) |
| call_arg | callee: (ram, 0x532010, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x532010, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x1000014b, 4) |
| global_write | addr: (unique, 0x1000014f, 4) |
| global_write | addr: (unique, 0x10000153, 4) |
| global_write | addr: (unique, 0x100000ff, 4) |
| global_write | addr: (unique, 0x10000103, 4) |
| global_write | addr: (unique, 0x10000107, 4) |
| global_write | addr: (unique, 0x1000010b, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x10000167, 4) |
| call_arg | callee: (ram, 0x407180, 8) |
| global_write | addr: (unique, 0x10000163, 4) |
| call_arg | callee: (ram, 0x407180, 8) |
| global_write | addr: (unique, 0x1000015f, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0053a050["FUN_0053a050"]
    FUN_006b3bb0_caller["FUN_006b3bb0"]
    FUN_006b3bb0_caller --> FUN_0053a050
    FUN_0053a570_caller["FUN_0053a570"]
    FUN_0053a570_caller --> FUN_0053a050
    FUN_00739e60_caller["FUN_00739e60"]
    FUN_00739e60_caller --> FUN_0053a050
    FUN_00565610_caller["FUN_00565610"]
    FUN_00565610_caller --> FUN_0053a050
    FUN_005659f0_caller["FUN_005659f0"]
    FUN_005659f0_caller --> FUN_0053a050
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_0053a050
    FUN_006c6d30_caller["FUN_006c6d30"]
    FUN_006c6d30_caller --> FUN_0053a050
    FUN_006cccf0_caller["FUN_006cccf0"]
    FUN_006cccf0_caller --> FUN_0053a050
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> FUN_0053a050
    FUN_00409bc8_callee["FUN_00409bc8"]
    FUN_0053a050 -->|"call"| FUN_00409bc8_callee
    FUN_006c22c0_callee["FUN_006c22c0"]
    FUN_0053a050 -->|"call"| FUN_006c22c0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0053a050 -->|"call"| FUN_0056e210_callee
    FUN_00532010_callee["FUN_00532010"]
    FUN_0053a050 -->|"call"| FUN_00532010_callee
    FUN_00532010_callee["FUN_00532010"]
    FUN_0053a050 -->|"call"| FUN_00532010_callee
    FUN_00532010_callee["FUN_00532010"]
    FUN_0053a050 -->|"call"| FUN_00532010_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0053a050 -->|"call"| FUN_005df8f0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_0053a050 -->|"call"| FUN_00407180_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_0053a050 -->|"call"| FUN_00407180_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0053a050 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0053a050 -->|"call"| FUN_00571b70_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0053a050 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0053a050 -->|"call"| FUN_00571b70_callee
    FUN_00539360_callee["FUN_00539360"]
    FUN_0053a050 -->|"call"| FUN_00539360_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b3bb0` | `—` | `0x6b3bb0` |
| `FUN_0053a570` | `—` | `0x53a570` |
| `FUN_00739e60` | `—` | `0x739e60` |
| `FUN_00565610` | `—` | `0x565610` |
| `FUN_005659f0` | `—` | `0x5659f0` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_006c6d30` | `—` | `0x6c6d30` |
| `FUN_006cccf0` | `—` | `0x6cccf0` |
| `FUN_007360d0` | `—` | `0x7360d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409bc8` | `—` | `0x409bc8` | `0x53a062` | No | No |  |
| `FUN_006c22c0` | `—` | `0x6c22c0` | `0x53a09b` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x53a106` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x53a123` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x53a12f` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x53a151` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x53a1a5` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x53a1cf` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x53a1e9` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x53a20e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x53a218` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x53a228` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x53a238` | No | No |  |
| `FUN_00539360` | `—` | `0x539360` | `0x53a261` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4621d3` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4624a9` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a8c0` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a9b7` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a9f8` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3e08` | FUN_006b3bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6fcc` | FUN_006c6d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd011` | FUN_006cccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a063` | FUN_00739e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x565b5a` | FUN_005659f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b39df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7364a5` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5657de` | FUN_00565610 | — | UNCONDITIONAL_CALL | Yes | Yes |
