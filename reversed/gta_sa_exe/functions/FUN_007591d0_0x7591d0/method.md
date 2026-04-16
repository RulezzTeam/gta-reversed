# Function: `FUN_007591d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7591d0` |
| **Signature** | `undefined FUN_007591d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x7591d0\n0x759206"]
    BB1["Block 1\n0x75920c\n0x759211"]
    BB2["Block 2\n0x759213\n0x759213"]
    BB3["Block 3\n0x759215\n0x759227"]
    BB4["Block 4\n0x759229\n0x75924a"]
    BB5["Block 5\n0x75924c\n0x759256"]
    BB6["Block 6\n0x759258\n0x759261"]
    BB7["Block 7\n0x759263\n0x759265"]
    BB8["Block 8\n0x759266\n0x759269"]
    BB9["Block 9\n0x75926b\n0x7592d0"]
    BB10["Block 10\n0x7592d2\n0x7592dd"]
    BB11["Block 11\n0x7592ee\n0x7592f9"]
    BB12["Block 12\n0x7592fb\n0x75931a"]
    BB13["Block 13\n0x759320\n0x759336"]
    BB14["Block 14\n0x75933c\n0x75938a"]
    BB15["Block 15\n0x75938a\n0x75938a"]
    BB16["Block 16\n0x759396\n0x7593bd"]
    BB17["Block 17\n0x7593c1\n0x7593cf"]
    BB18["Block 18\n0x7593d1\n0x7593d1"]
    BB19["Block 19\n0x7593d1\n0x7593d1"]
    BB20["Block 20\n0x7593d3\n0x7593e4"]
    BB21["Block 21\n0x7593e6\n0x759412"]
    BB22["Block 22\n0x759418\n0x759449"]
    BB23["Block 23\n0x75944b\n0x75945d"]
    BB24["Block 24\n0x75945f\n0x75947c"]
    BB25["Block 25\n0x759484\n0x759484"]
    BB26["Block 26\n0x759486\n0x7594c2"]
    BB27["Block 27\n0x7594c4\n0x7594df"]
    BB28["Block 28\n0x7594e5\n0x759526"]
    BB29["Block 29\n0x759528\n0x75953b"]
    BB30["Block 30\n0x75953d\n0x75958c"]
    BB31["Block 31\n0x759594\n0x7595be"]
    BB32["Block 32\n0x7595c1\n0x7595c1"]
    BB33["Block 33\n0x7595c1\n0x7595c1"]
    BB34["Block 34\n0x7595c3\n0x7595c5"]
    BB35["Block 35\n0x7595c8\n0x7595c8"]
    BB36["Block 36\n0x7595c8\n0x7595c8"]
    BB37["Block 37\n0x7595ca\n0x7595f9"]
    BB38["Block 38\n0x7595ff\n0x759637"]
    BB39["Block 39\n0x759638\n0x75963d"]
    BB0 -->|"branch false"| BB39
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB28
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB17
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB22
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB25
    BB27 -->|"fallthrough"| BB15
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB33
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB36
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB31
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7591d0 | 0x759206 | 0 | 2 |
| 1 | 0x75920c | 0x759211 | 1 | 2 |
| 2 | 0x759213 | 0x759213 | 1 | 1 |
| 3 | 0x759215 | 0x759227 | 2 | 2 |
| 4 | 0x759229 | 0x75924a | 2 | 2 |
| 5 | 0x75924c | 0x759256 | 1 | 2 |
| 6 | 0x759258 | 0x759261 | 2 | 2 |
| 7 | 0x759263 | 0x759265 | 1 | 1 |
| 8 | 0x759266 | 0x759269 | 2 | 2 |
| 9 | 0x75926b | 0x7592d0 | 3 | 2 |
| 10 | 0x7592d2 | 0x7592dd | 1 | 2 |
| 11 | 0x7592ee | 0x7592f9 | 2 | 2 |
| 12 | 0x7592fb | 0x75931a | 1 | 1 |
| 13 | 0x759320 | 0x759336 | 2 | 2 |
| 14 | 0x75933c | 0x75938a | 3 | 1 |
| 15 | 0x75938a | 0x75938a | 2 | 2 |
| 16 | 0x759396 | 0x7593bd | 1 | 2 |
| 17 | 0x7593c1 | 0x7593cf | 2 | 1 |
| 18 | 0x7593d1 | 0x7593d1 | 2 | 2 |
| 19 | 0x7593d1 | 0x7593d1 | 1 | 1 |
| 20 | 0x7593d3 | 0x7593e4 | 1 | 2 |
| 21 | 0x7593e6 | 0x759412 | 2 | 2 |
| 22 | 0x759418 | 0x759449 | 2 | 2 |
| 23 | 0x75944b | 0x75945d | 2 | 2 |
| 24 | 0x75945f | 0x75947c | 2 | 2 |
| 25 | 0x759484 | 0x759484 | 2 | 2 |
| 26 | 0x759486 | 0x7594c2 | 1 | 1 |
| 27 | 0x7594c4 | 0x7594df | 2 | 1 |
| 28 | 0x7594e5 | 0x759526 | 1 | 2 |
| 29 | 0x759528 | 0x75953b | 2 | 2 |
| 30 | 0x75953d | 0x75958c | 2 | 2 |
| 31 | 0x759594 | 0x7595be | 2 | 1 |
| 32 | 0x7595c1 | 0x7595c1 | 2 | 2 |
| 33 | 0x7595c1 | 0x7595c1 | 1 | 1 |
| 34 | 0x7595c3 | 0x7595c5 | 1 | 1 |
| 35 | 0x7595c8 | 0x7595c8 | 2 | 2 |
| 36 | 0x7595c8 | 0x7595c8 | 1 | 1 |
| 37 | 0x7595ca | 0x7595f9 | 1 | 2 |
| 38 | 0x7595ff | 0x759637 | 2 | 1 |
| 39 | 0x759638 | 0x75963d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar12` | local | 19 |
| `iVar14` | local | 9 |
| `iVar16` | local | 7 |
| `iVar2` | local | 1 |
| `param_1` | param | 28 |
| `param_2` | param | 25 |
| `param_3` | param | 26 |
| `piStack_14` | local | 5 |
| `piVar10` | local | 4 |
| `piVar19` | local | 6 |
| `piVar3` | local | 1 |
| `puVar17` | local | 3 |
| `puVar18` | local | 6 |
| `puVar20` | local | 10 |
| `puVar21` | local | 6 |
| `puVar4` | local | 8 |
| `puVar5` | local | 1 |
| `puVar6` | local | 4 |
| `puVar8` | local | 4 |
| `uStack_18` | local | 3 |
| `uVar1` | local | 1 |
| `uVar11` | local | 5 |
| `uVar13` | local | 8 |
| `uVar15` | local | 3 |
| `uVar7` | local | 1 |
| `uVar9` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7900, 4) |
| call_arg | callee: (ram, 0x8247e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x801980, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x759790, 8) |
| call_arg | callee: (ram, 0x75a660, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100001be, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x801b80, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007591d0["FUN_007591d0"]
    FUN_007591b0_caller["FUN_007591b0"]
    FUN_007591b0_caller --> FUN_007591d0
    None_callee[""]
    FUN_007591d0 --->|"indirect"| None_callee
    FUN_008247e0_callee["FUN_008247e0"]
    FUN_007591d0 -->|"call"| FUN_008247e0_callee
    None_callee[""]
    FUN_007591d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007591d0 --->|"indirect"| None_callee
    FUN_00801980_callee["FUN_00801980"]
    FUN_007591d0 -->|"call"| FUN_00801980_callee
    None_callee[""]
    FUN_007591d0 --->|"indirect"| None_callee
    FUN_00759790_callee["FUN_00759790"]
    FUN_007591d0 -->|"call"| FUN_00759790_callee
    FUN_0075a660_callee["FUN_0075a660"]
    FUN_007591d0 -->|"call"| FUN_0075a660_callee
    None_callee[""]
    FUN_007591d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007591d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007591d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007591d0 --->|"indirect"| None_callee
    FUN_00801b80_callee["FUN_00801b80"]
    FUN_007591d0 -->|"call"| FUN_00801b80_callee
    FUN_00758920_callee["FUN_00758920"]
    FUN_007591d0 -->|"call"| FUN_00758920_callee
    None_callee[""]
    FUN_007591d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007591d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007591d0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007591b0` | `—` | `0x7591b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7591f3` | Yes | No |  |
| `FUN_008247e0` | `—` | `0x8247e0` | `0x759237` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75927e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75929a` | Yes | No |  |
| `FUN_00801980` | `—` | `0x801980` | `0x759364` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7593ab` | Yes | No |  |
| `FUN_00759790` | `—` | `0x759790` | `0x7593f5` | No | No |  |
| `FUN_0075a660` | `—` | `0x75a660` | `0x759404` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75942b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x759496` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7594b3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7594ca` | Yes | No |  |
| `FUN_00801b80` | `—` | `0x801b80` | `0x7594f6` | No | No |  |
| `FUN_00758920` | `—` | `0x758920` | `0x75953e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7595e2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x759609` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75961a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75962b` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7591b9` | FUN_007591b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
