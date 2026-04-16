# Function: `FUN_0067ef20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67ef20` |
| **Signature** | `undefined FUN_0067ef20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x67ef20\n0x67ef4b"]
    BB1["Block 1\n0x67f103\n0x67f10e"]
    BB2["Block 2\n0x67f110\n0x67f110"]
    BB3["Block 3\n0x67f116\n0x67f1bc"]
    BB4["Block 4\n0x67f1c2\n0x67f230"]
    BB5["Block 5\n0x67f232\n0x67f238"]
    BB6["Block 6\n0x67f23c\n0x67f249"]
    BB7["Block 7\n0x67f24b\n0x67f24b"]
    BB8["Block 8\n0x67f24e\n0x67f268"]
    BB9["Block 9\n0x67f2b1\n0x67f2b1"]
    BB10["Block 10\n0x67f26a\n0x67f272"]
    BB11["Block 11\n0x67f274\n0x67f274"]
    BB12["Block 12\n0x67f277\n0x67f2a5"]
    BB13["Block 13\n0x67f2a7\n0x67f2af"]
    BB14["Block 14\n0x67f2b5\n0x67f36a"]
    BB15["Block 15\n0x67f36f\n0x67f37d"]
    BB16["Block 16\n0x67f383\n0x67f433"]
    BB17["Block 17\n0x67ef51\n0x67f01b"]
    BB18["Block 18\n0x67f01d\n0x67f01d"]
    BB19["Block 19\n0x67f023\n0x67f030"]
    BB20["Block 20\n0x67f032\n0x67f062"]
    BB21["Block 21\n0x67f067\n0x67f0fe"]
    BB22["Block 22\n0x67f436\n0x67f438"]
    BB23["Block 23\n0x67f43d\n0x67f4c7"]
    BB24["Block 24\n0x67f4c9\n0x67f4d3"]
    BB25["Block 25\n0x67f4d5\n0x67f4d7"]
    BB26["Block 26\n0x67f4dd\n0x67f51c"]
    BB27["Block 27\n0x67f528\n0x67f53b"]
    BB28["Block 28\n0x67f53d\n0x67f540"]
    BB29["Block 29\n0x67f51e\n0x67f526"]
    BB30["Block 30\n0x67f544\n0x67f567"]
    BB31["Block 31\n0x67f569\n0x67f573"]
    BB32["Block 32\n0x67f575\n0x67f577"]
    BB33["Block 33\n0x67f57d\n0x67f5bc"]
    BB34["Block 34\n0x67f5c8\n0x67f5db"]
    BB35["Block 35\n0x67f5dd\n0x67f5e0"]
    BB36["Block 36\n0x67f5be\n0x67f5c6"]
    BB37["Block 37\n0x67f5e4\n0x67f663"]
    BB38["Block 38\n0x67f665\n0x67f688"]
    BB39["Block 39\n0x67f68d\n0x67f694"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB23
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67ef20 | 0x67ef4b | 0 | 2 |
| 1 | 0x67f103 | 0x67f10e | 1 | 2 |
| 2 | 0x67f110 | 0x67f110 | 1 | 1 |
| 3 | 0x67f116 | 0x67f1bc | 2 | 2 |
| 4 | 0x67f1c2 | 0x67f230 | 1 | 2 |
| 5 | 0x67f232 | 0x67f238 | 1 | 1 |
| 6 | 0x67f23c | 0x67f249 | 2 | 2 |
| 7 | 0x67f24b | 0x67f24b | 1 | 1 |
| 8 | 0x67f24e | 0x67f268 | 2 | 2 |
| 9 | 0x67f2b1 | 0x67f2b1 | 1 | 1 |
| 10 | 0x67f26a | 0x67f272 | 1 | 2 |
| 11 | 0x67f274 | 0x67f274 | 1 | 1 |
| 12 | 0x67f277 | 0x67f2a5 | 2 | 2 |
| 13 | 0x67f2a7 | 0x67f2af | 1 | 1 |
| 14 | 0x67f2b5 | 0x67f36a | 3 | 1 |
| 15 | 0x67f36f | 0x67f37d | 2 | 2 |
| 16 | 0x67f383 | 0x67f433 | 1 | 1 |
| 17 | 0x67ef51 | 0x67f01b | 1 | 2 |
| 18 | 0x67f01d | 0x67f01d | 1 | 1 |
| 19 | 0x67f023 | 0x67f030 | 2 | 2 |
| 20 | 0x67f032 | 0x67f062 | 1 | 1 |
| 21 | 0x67f067 | 0x67f0fe | 1 | 1 |
| 22 | 0x67f436 | 0x67f438 | 2 | 1 |
| 23 | 0x67f43d | 0x67f4c7 | 3 | 2 |
| 24 | 0x67f4c9 | 0x67f4d3 | 1 | 2 |
| 25 | 0x67f4d5 | 0x67f4d7 | 2 | 1 |
| 26 | 0x67f4dd | 0x67f51c | 2 | 2 |
| 27 | 0x67f528 | 0x67f53b | 1 | 2 |
| 28 | 0x67f53d | 0x67f540 | 1 | 1 |
| 29 | 0x67f51e | 0x67f526 | 1 | 1 |
| 30 | 0x67f544 | 0x67f567 | 3 | 2 |
| 31 | 0x67f569 | 0x67f573 | 1 | 2 |
| 32 | 0x67f575 | 0x67f577 | 2 | 1 |
| 33 | 0x67f57d | 0x67f5bc | 2 | 2 |
| 34 | 0x67f5c8 | 0x67f5db | 1 | 2 |
| 35 | 0x67f5dd | 0x67f5e0 | 1 | 1 |
| 36 | 0x67f5be | 0x67f5c6 | 1 | 1 |
| 37 | 0x67f5e4 | 0x67f663 | 3 | 2 |
| 38 | 0x67f665 | 0x67f688 | 1 | 1 |
| 39 | 0x67f68d | 0x67f694 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_28` | local | 3 |
| `fVar10` | local | 1 |
| `fVar11` | local | 3 |
| `fVar12` | local | 8 |
| `fVar13` | local | 14 |
| `fVar14` | local | 4 |
| `fVar15` | local | 4 |
| `fVar16` | local | 11 |
| `fVar2` | local | 3 |
| `fVar3` | local | 3 |
| `fVar4` | local | 3 |
| `fVar5` | local | 6 |
| `fVar7` | local | 1 |
| `iVar8` | local | 3 |
| `iVar9` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar6` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5429f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x514b80, 8) |
| call_arg | callee: (ram, 0x514b80, 8) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0067ef20["FUN_0067ef20"]
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_0067ef20 -->|"call"| FUN_005429f0_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_0067ef20 -->|"call"| FUN_005429f0_callee
    None_callee[""]
    FUN_0067ef20 -->|"call"| None_callee
    None_callee[""]
    FUN_0067ef20 -->|"call"| None_callee
    FUN_00514b80_callee["FUN_00514b80"]
    FUN_0067ef20 -->|"call"| FUN_00514b80_callee
    FUN_00514b80_callee["FUN_00514b80"]
    FUN_0067ef20 -->|"call"| FUN_00514b80_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_0067ef20 -->|"call"| FUN_005429f0_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_0067ef20 -->|"call"| FUN_005429f0_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_0067ef20 -->|"call"| FUN_00822130_callee
    None_callee[""]
    FUN_0067ef20 -->|"call"| None_callee
    None_callee[""]
    FUN_0067ef20 -->|"call"| None_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_0067ef20 -->|"call"| FUN_00822130_callee
    FUN_004e28a0_callee["FUN_004e28a0"]
    FUN_0067ef20 -->|"call"| FUN_004e28a0_callee
    FUN_004e0ee0_callee["FUN_004e0ee0"]
    FUN_0067ef20 -->|"call"| FUN_004e0ee0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x67efd5` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x67f1b2` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x67f1c8` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x67f1e4` | No | No |  |
| `FUN_00514b80` | `—` | `0x514b80` | `0x67f255` | No | No |  |
| `FUN_00514b80` | `—` | `0x514b80` | `0x67f27e` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x67f36a` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x67f438` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x67f49a` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x67f4ec` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x67f58c` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x67f624` | No | No |  |
| `FUN_004e28a0` | `—` | `0x4e28a0` | `0x67f66d` | No | No |  |
| `FUN_004e0ee0` | `—` | `0x4e0ee0` | `0x67f688` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68036a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
