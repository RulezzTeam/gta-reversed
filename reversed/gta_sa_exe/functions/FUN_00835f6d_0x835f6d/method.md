# Function: `FUN_00835f6d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x835f6d` |
| **Signature** | `undefined FUN_00835f6d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x835f6d\n0x835fd2"]
    BB1["Block 1\n0x835fda\n0x835fda"]
    BB2["Block 2\n0x835fd4\n0x835fd8"]
    BB3["Block 3\n0x835fde\n0x835fe4"]
    BB4["Block 4\n0x835fe6\n0x835fe8"]
    BB5["Block 5\n0x835fea\n0x835fed"]
    BB6["Block 6\n0x835ff3\n0x835ff6"]
    BB7["Block 7\n0x835ff8\n0x836004"]
    BB8["Block 8\n0x836006\n0x83600a"]
    BB9["Block 9\n0x83600c\n0x836012"]
    BB10["Block 10\n0x83601b\n0x83601e"]
    BB11["Block 11\n0x836020\n0x836026"]
    BB12["Block 12\n0x836035\n0x836037"]
    BB13["Block 13\n0x836039\n0x83603d"]
    BB14["Block 14\n0x83603f\n0x83603f"]
    BB15["Block 15\n0x836028\n0x83602c"]
    BB16["Block 16\n0x83605c\n0x83605c"]
    BB17["Block 17\n0x83602e\n0x836033"]
    BB18["Block 18\n0x836044\n0x83604d"]
    BB19["Block 19\n0x836014\n0x836019"]
    BB20["Block 20\n0x836061\n0x83606e"]
    BB21["Block 21\n0x836051\n0x8361da"]
    BB22["Block 22\n0x836070\n0x8360bf"]
    BB23["Block 23\n0x8360c1\n0x8360d0"]
    BB24["Block 24\n0x8360d1\n0x8360db"]
    BB25["Block 25\n0x8360dd\n0x8360e4"]
    BB26["Block 26\n0x8360ef\n0x8360f2"]
    BB27["Block 27\n0x8360f4\n0x8360f6"]
    BB28["Block 28\n0x8360f7\n0x836106"]
    BB29["Block 29\n0x83610d\n0x83611a"]
    BB30["Block 30\n0x83611c\n0x83611e"]
    BB31["Block 31\n0x836120\n0x836128"]
    BB32["Block 32\n0x836128\n0x836128"]
    BB33["Block 33\n0x83612a\n0x836135"]
    BB34["Block 34\n0x836137\n0x836142"]
    BB35["Block 35\n0x836147\n0x83618f"]
    BB36["Block 36\n0x836194\n0x83619e"]
    BB37["Block 37\n0x8361e1\n0x8361e3"]
    BB38["Block 38\n0x8361db\n0x8361de"]
    BB39["Block 39\n0x8361e0\n0x8361e0"]
    BB40["Block 40\n0x8361e5\n0x8361e7"]
    BB41["Block 41\n0x8361e9\n0x8361e9"]
    BB42["Block 42\n0x8361ab\n0x8361ad"]
    BB43["Block 43\n0x8361a2\n0x8361a5"]
    BB44["Block 44\n0x8361a7\n0x8361aa"]
    BB45["Block 45\n0x8361af\n0x8361b1"]
    BB46["Block 46\n0x8361b3\n0x8361b4"]
    BB47["Block 47\n0x8361b7\n0x8361b7"]
    BB48["Block 48\n0x8361b9\n0x8361c3"]
    BB49["Block 49\n0x8360e6\n0x8360ea"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB49
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB49
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB32
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB37
    BB40 -->|"branch false"| BB48
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB42
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x835f6d | 0x835fd2 | 0 | 2 |
| 1 | 0x835fda | 0x835fda | 1 | 1 |
| 2 | 0x835fd4 | 0x835fd8 | 1 | 1 |
| 3 | 0x835fde | 0x835fe4 | 2 | 2 |
| 4 | 0x835fe6 | 0x835fe8 | 1 | 2 |
| 5 | 0x835fea | 0x835fed | 1 | 2 |
| 6 | 0x835ff3 | 0x835ff6 | 3 | 2 |
| 7 | 0x835ff8 | 0x836004 | 1 | 2 |
| 8 | 0x836006 | 0x83600a | 1 | 2 |
| 9 | 0x83600c | 0x836012 | 2 | 2 |
| 10 | 0x83601b | 0x83601e | 2 | 2 |
| 11 | 0x836020 | 0x836026 | 1 | 2 |
| 12 | 0x836035 | 0x836037 | 2 | 2 |
| 13 | 0x836039 | 0x83603d | 1 | 2 |
| 14 | 0x83603f | 0x83603f | 1 | 1 |
| 15 | 0x836028 | 0x83602c | 1 | 2 |
| 16 | 0x83605c | 0x83605c | 3 | 1 |
| 17 | 0x83602e | 0x836033 | 1 | 1 |
| 18 | 0x836044 | 0x83604d | 2 | 1 |
| 19 | 0x836014 | 0x836019 | 1 | 1 |
| 20 | 0x836061 | 0x83606e | 2 | 1 |
| 21 | 0x836051 | 0x8361da | 2 | 0 |
| 22 | 0x836070 | 0x8360bf | 1 | 2 |
| 23 | 0x8360c1 | 0x8360d0 | 1 | 1 |
| 24 | 0x8360d1 | 0x8360db | 2 | 2 |
| 25 | 0x8360dd | 0x8360e4 | 1 | 2 |
| 26 | 0x8360ef | 0x8360f2 | 2 | 2 |
| 27 | 0x8360f4 | 0x8360f6 | 1 | 1 |
| 28 | 0x8360f7 | 0x836106 | 2 | 1 |
| 29 | 0x83610d | 0x83611a | 2 | 2 |
| 30 | 0x83611c | 0x83611e | 1 | 2 |
| 31 | 0x836120 | 0x836128 | 1 | 1 |
| 32 | 0x836128 | 0x836128 | 2 | 2 |
| 33 | 0x83612a | 0x836135 | 1 | 1 |
| 34 | 0x836137 | 0x836142 | 2 | 2 |
| 35 | 0x836147 | 0x83618f | 2 | 2 |
| 36 | 0x836194 | 0x83619e | 2 | 2 |
| 37 | 0x8361e1 | 0x8361e3 | 2 | 2 |
| 38 | 0x8361db | 0x8361de | 1 | 2 |
| 39 | 0x8361e0 | 0x8361e0 | 1 | 1 |
| 40 | 0x8361e5 | 0x8361e7 | 2 | 2 |
| 41 | 0x8361e9 | 0x8361e9 | 1 | 1 |
| 42 | 0x8361ab | 0x8361ad | 2 | 2 |
| 43 | 0x8361a2 | 0x8361a5 | 1 | 2 |
| 44 | 0x8361a7 | 0x8361aa | 1 | 1 |
| 45 | 0x8361af | 0x8361b1 | 2 | 2 |
| 46 | 0x8361b3 | 0x8361b4 | 1 | 1 |
| 47 | 0x8361b7 | 0x8361b7 | 2 | 1 |
| 48 | 0x8361b9 | 0x8361c3 | 2 | 1 |
| 49 | 0x8360e6 | 0x8360ea | 2 | 1 |
| 50 | 0x8361ec | 0x8361ff | 2 | 1 |
| 51 | 0x8361cb | 0x8361da | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_11` | local | 16 |
| `cVar2` | local | 2 |
| `iStack_10` | local | 7 |
| `iVar7` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 7 |
| `param_4` | param | 5 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pcVar8` | local | 6 |
| `psVar1` | local | 1 |
| `psVar4` | local | 3 |
| `psVar5` | local | 8 |
| `sVar6` | local | 3 |
| `uStack_12` | local | 15 |
| `uStack_14` | local | 14 |
| `uStack_16` | local | 14 |
| `uStack_18` | local | 14 |
| `uStack_1a` | local | 14 |
| `uStack_1c` | local | 14 |
| `uStack_1d` | local | 16 |
| `uStack_1e` | local | 16 |
| `uStack_1f` | local | 16 |
| `uStack_20` | local | 16 |
| `uStack_21` | local | 16 |
| `uStack_22` | local | 16 |
| `uStack_23` | local | 16 |
| `uStack_24` | local | 16 |
| `uStack_25` | local | 16 |
| `uStack_26` | local | 16 |
| `uStack_27` | local | 16 |
| `uStack_28` | local | 16 |
| `uStack_2c` | local | 5 |
| `uStack_30` | local | 5 |
| `uStack_34` | local | 5 |
| `uStack_8` | local | 16 |
| `uStack_c` | local | 19 |
| `uVar3` | local | 4 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | short * |
| parameter | param_4 | int |
| parameter | param_5 | byte |
| parameter | param_6 | short * |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000212, 4) |
| global_write | addr: (unique, 0x1000020e, 4) |
| global_write | addr: (stack, 0x18, 4) |
| call_arg | callee: (ram, 0x826590, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x826590, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x83660b, 8) |
| call_arg | callee: (ram, 0x8363d3, 8) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x1000027a, 4) |
| call_arg | callee: (ram, 0x835e2e, 8) |
| call_arg | callee: (ram, 0x835e5c, 8) |
| call_arg | callee: (ram, 0x835e2e, 8) |
| call_arg | callee: (ram, 0x835e2e, 8) |
| call_arg | callee: (ram, 0x835dd0, 8) |
| call_arg | callee: (ram, 0x835e2e, 8) |
| global_write | addr: (unique, 0x1000023a, 4) |
| global_write | addr: (unique, 0x10000252, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x10000266, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000024e, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000286, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00835f6d["FUN_00835f6d"]
    FUN_00832e1c_caller["FUN_00832e1c"]
    FUN_00832e1c_caller --> FUN_00835f6d
    FUN_00826590_callee["FUN_00826590"]
    FUN_00835f6d -->|"call"| FUN_00826590_callee
    FUN_00826590_callee["FUN_00826590"]
    FUN_00835f6d -->|"call"| FUN_00826590_callee
    FUN_0083660b_callee["FUN_0083660b"]
    FUN_00835f6d -->|"call"| FUN_0083660b_callee
    FUN_008363d3_callee["FUN_008363d3"]
    FUN_00835f6d -->|"call"| FUN_008363d3_callee
    ___shl_12_callee["___shl_12"]
    FUN_00835f6d -->|"call"| ___shl_12_callee
    ___shr_12_callee["___shr_12"]
    FUN_00835f6d -->|"call"| ___shr_12_callee
    ___shl_12_callee["___shl_12"]
    FUN_00835f6d -->|"call"| ___shl_12_callee
    ___shl_12_callee["___shl_12"]
    FUN_00835f6d -->|"call"| ___shl_12_callee
    ___add_12_callee["___add_12"]
    FUN_00835f6d -->|"call"| ___add_12_callee
    ___shl_12_callee["___shl_12"]
    FUN_00835f6d -->|"call"| ___shl_12_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00832e1c` | `—` | `0x832e1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00826590` | `—` | `0x826590` | `0x836048` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x836065` | No | No |  |
| `FUN_0083660b` | `—` | `0x83660b` | `0x8360b1` | No | No |  |
| `FUN_008363d3` | `—` | `0x8363d3` | `0x8360ca` | No | No |  |
| `___shl_12` | `—` | `0x835e2e` | `0x836111` | No | No |  |
| `___shr_12` | `—` | `0x835e5c` | `0x83612e` | No | No |  |
| `___shl_12` | `—` | `0x835e2e` | `0x836154` | No | No |  |
| `___shl_12` | `—` | `0x835e2e` | `0x83615d` | No | No |  |
| `___add_12` | `—` | `0x835dd0` | `0x83616a` | No | No |  |
| `___shl_12` | `—` | `0x835e2e` | `0x836173` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x832e52` | FUN_00832e1c | — | UNCONDITIONAL_CALL | Yes | Yes |
