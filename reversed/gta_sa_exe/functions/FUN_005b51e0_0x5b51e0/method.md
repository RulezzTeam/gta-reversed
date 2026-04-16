# Function: `FUN_005b51e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b51e0` |
| **Signature** | `undefined FUN_005b51e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x5b51e0\n0x5b51ee"]
    BB1["Block 1\n0x5b51f0\n0x5b51fd"]
    BB2["Block 2\n0x5b520e\n0x5b520e"]
    BB3["Block 3\n0x5b51ff\n0x5b520c"]
    BB4["Block 4\n0x5b5211\n0x5b5214"]
    BB5["Block 5\n0x5b5216\n0x5b521f"]
    BB6["Block 6\n0x5b5227\n0x5b5233"]
    BB7["Block 7\n0x5b523f\n0x5b5241"]
    BB8["Block 8\n0x5b5243\n0x5b5255"]
    BB9["Block 9\n0x5b5235\n0x5b5237"]
    BB10["Block 10\n0x5b5258\n0x5b5264"]
    BB11["Block 11\n0x5b5266\n0x5b5285"]
    BB12["Block 12\n0x5b5287\n0x5b5289"]
    BB13["Block 13\n0x5b528e\n0x5b5293"]
    BB14["Block 14\n0x5b5295\n0x5b52b1"]
    BB15["Block 15\n0x5b52e4\n0x5b52e8"]
    BB16["Block 16\n0x5b52f3\n0x5b52f8"]
    BB17["Block 17\n0x5b52ea\n0x5b52f1"]
    BB18["Block 18\n0x5b52b3\n0x5b52bd"]
    BB19["Block 19\n0x5b52bf\n0x5b52bf"]
    BB20["Block 20\n0x5b52c2\n0x5b52c8"]
    BB21["Block 21\n0x5b52ca\n0x5b52cc"]
    BB22["Block 22\n0x5b52ce\n0x5b52e2"]
    BB23["Block 23\n0x5b52ff\n0x5b530d"]
    BB24["Block 24\n0x5b531b\n0x5b5332"]
    BB25["Block 25\n0x5b5340\n0x5b5358"]
    BB26["Block 26\n0x5b535a\n0x5b535c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB23
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB23
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB6
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b51e0 | 0x5b51ee | 0 | 2 |
| 1 | 0x5b51f0 | 0x5b51fd | 2 | 2 |
| 2 | 0x5b520e | 0x5b520e | 1 | 1 |
| 3 | 0x5b51ff | 0x5b520c | 1 | 1 |
| 4 | 0x5b5211 | 0x5b5214 | 2 | 2 |
| 5 | 0x5b5216 | 0x5b521f | 2 | 2 |
| 6 | 0x5b5227 | 0x5b5233 | 2 | 2 |
| 7 | 0x5b523f | 0x5b5241 | 1 | 2 |
| 8 | 0x5b5243 | 0x5b5255 | 1 | 1 |
| 9 | 0x5b5235 | 0x5b5237 | 1 | 2 |
| 10 | 0x5b5258 | 0x5b5264 | 3 | 2 |
| 11 | 0x5b5266 | 0x5b5285 | 1 | 2 |
| 12 | 0x5b5287 | 0x5b5289 | 2 | 1 |
| 13 | 0x5b528e | 0x5b5293 | 2 | 2 |
| 14 | 0x5b5295 | 0x5b52b1 | 1 | 2 |
| 15 | 0x5b52e4 | 0x5b52e8 | 1 | 2 |
| 16 | 0x5b52f3 | 0x5b52f8 | 1 | 1 |
| 17 | 0x5b52ea | 0x5b52f1 | 1 | 1 |
| 18 | 0x5b52b3 | 0x5b52bd | 1 | 2 |
| 19 | 0x5b52bf | 0x5b52bf | 1 | 1 |
| 20 | 0x5b52c2 | 0x5b52c8 | 2 | 2 |
| 21 | 0x5b52ca | 0x5b52cc | 1 | 2 |
| 22 | 0x5b52ce | 0x5b52e2 | 1 | 1 |
| 23 | 0x5b52ff | 0x5b530d | 7 | 2 |
| 24 | 0x5b531b | 0x5b5332 | 2 | 2 |
| 25 | 0x5b5340 | 0x5b5358 | 2 | 2 |
| 26 | 0x5b535a | 0x5b535c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `iVar2` | local | 2 |
| `iVar3` | local | 2 |
| `iVar5` | local | 4 |
| `iVar7` | local | 8 |
| `param_1` | param | 1 |
| `pcVar1` | local | 1 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5b2ac0, 8) |
| call_arg | callee: (ram, 0x5b3040, 8) |
| call_arg | callee: (ram, 0x533150, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c4c40, 8) |
| call_arg | callee: (ram, 0x4c4bc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5b2f10, 8) |
| call_arg | callee: (ram, 0x563220, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b51e0["FUN_005b51e0"]
    FUN_005b8700_caller["FUN_005b8700"]
    FUN_005b8700_caller --> FUN_005b51e0
    thunk_FUN_0040220f_callee["thunk_FUN_0040220f"]
    FUN_005b51e0 -->|"call"| thunk_FUN_0040220f_callee
    FUN_005b3040_callee["FUN_005b3040"]
    FUN_005b51e0 -->|"call"| FUN_005b3040_callee
    FUN_00533150_callee["FUN_00533150"]
    FUN_005b51e0 -->|"call"| FUN_00533150_callee
    FUN_004c4c40_callee["FUN_004c4c40"]
    FUN_005b51e0 -->|"call"| FUN_004c4c40_callee
    FUN_004c4bc0_callee["FUN_004c4bc0"]
    FUN_005b51e0 -->|"call"| FUN_004c4bc0_callee
    FUN_005b2f10_callee["FUN_005b2f10"]
    FUN_005b51e0 -->|"call"| FUN_005b2f10_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_005b51e0 -->|"call"| FUN_00563220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8700` | `—` | `0x5b8700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0040220f` | `—` | `0x5b2ac0` | `0x5b5227` | No | Yes | FUN_0040220f |
| `FUN_005b3040` | `—` | `0x5b3040` | `0x5b5250` | No | No |  |
| `FUN_00533150` | `—` | `0x533150` | `0x5b5289` | No | No |  |
| `FUN_004c4c40` | `—` | `0x4c4c40` | `0x5b52d0` | No | No |  |
| `FUN_004c4bc0` | `—` | `0x4c4bc0` | `0x5b52dd` | No | No |  |
| `FUN_005b2f10` | `—` | `0x5b2f10` | `0x5b5321` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x5b5348` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b8a7f` | FUN_005b8700 | — | UNCONDITIONAL_CALL | Yes | Yes |
