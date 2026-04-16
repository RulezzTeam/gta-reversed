# Function: `FUN_004d80b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d80b0` |
| **Signature** | `undefined FUN_004d80b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x4d80b0\n0x4d80e7"]
    BB1["Block 1\n0x4d80ed\n0x4d8104"]
    BB2["Block 2\n0x4d810a\n0x4d810d"]
    BB3["Block 3\n0x4d810f\n0x4d8112"]
    BB4["Block 4\n0x4d819e\n0x4d81aa"]
    BB5["Block 5\n0x4d81b4\n0x4d81bf"]
    BB6["Block 6\n0x4d81c1\n0x4d81c1"]
    BB7["Block 7\n0x4d81c6\n0x4d81cb"]
    BB8["Block 8\n0x4d81d2\n0x4d81d2"]
    BB9["Block 9\n0x4d81cd\n0x4d81d0"]
    BB10["Block 10\n0x4d81d5\n0x4d81fb"]
    BB11["Block 11\n0x4d81fd\n0x4d820e"]
    BB12["Block 12\n0x4d8210\n0x4d8212"]
    BB13["Block 13\n0x4d821a\n0x4d8229"]
    BB14["Block 14\n0x4d8235\n0x4d8240"]
    BB15["Block 15\n0x4d8248\n0x4d824e"]
    BB16["Block 16\n0x4d822b\n0x4d8233"]
    BB17["Block 17\n0x4d8254\n0x4d8289"]
    BB18["Block 18\n0x4d8290\n0x4d8290"]
    BB19["Block 19\n0x4d828b\n0x4d828e"]
    BB20["Block 20\n0x4d8295\n0x4d82cb"]
    BB21["Block 21\n0x4d8118\n0x4d8153"]
    BB22["Block 22\n0x4d815a\n0x4d815a"]
    BB23["Block 23\n0x4d8155\n0x4d8158"]
    BB24["Block 24\n0x4d815f\n0x4d8199"]
    BB25["Block 25\n0x4d82cf\n0x4d8319"]
    BB26["Block 26\n0x4d831b\n0x4d833b"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d80b0 | 0x4d80e7 | 0 | 2 |
| 1 | 0x4d80ed | 0x4d8104 | 1 | 2 |
| 2 | 0x4d810a | 0x4d810d | 1 | 2 |
| 3 | 0x4d810f | 0x4d8112 | 1 | 2 |
| 4 | 0x4d819e | 0x4d81aa | 2 | 2 |
| 5 | 0x4d81b4 | 0x4d81bf | 1 | 2 |
| 6 | 0x4d81c1 | 0x4d81c1 | 1 | 1 |
| 7 | 0x4d81c6 | 0x4d81cb | 2 | 2 |
| 8 | 0x4d81d2 | 0x4d81d2 | 1 | 1 |
| 9 | 0x4d81cd | 0x4d81d0 | 1 | 1 |
| 10 | 0x4d81d5 | 0x4d81fb | 2 | 1 |
| 11 | 0x4d81fd | 0x4d820e | 2 | 2 |
| 12 | 0x4d8210 | 0x4d8212 | 1 | 1 |
| 13 | 0x4d821a | 0x4d8229 | 2 | 2 |
| 14 | 0x4d8235 | 0x4d8240 | 1 | 2 |
| 15 | 0x4d8248 | 0x4d824e | 1 | 1 |
| 16 | 0x4d822b | 0x4d8233 | 1 | 1 |
| 17 | 0x4d8254 | 0x4d8289 | 3 | 2 |
| 18 | 0x4d8290 | 0x4d8290 | 1 | 1 |
| 19 | 0x4d828b | 0x4d828e | 1 | 1 |
| 20 | 0x4d8295 | 0x4d82cb | 2 | 1 |
| 21 | 0x4d8118 | 0x4d8153 | 2 | 2 |
| 22 | 0x4d815a | 0x4d815a | 1 | 1 |
| 23 | 0x4d8155 | 0x4d8158 | 1 | 1 |
| 24 | 0x4d815f | 0x4d8199 | 2 | 1 |
| 25 | 0x4d82cf | 0x4d8319 | 2 | 1 |
| 26 | 0x4d831b | 0x4d833b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_2c` | local | 1 |
| `fStack_30` | local | 1 |
| `fStack_34` | local | 1 |
| `fStack_3c` | local | 1 |
| `fStack_40` | local | 1 |
| `fStack_44` | local | 1 |
| `fStack_4c` | local | 1 |
| `fStack_50` | local | 1 |
| `fStack_54` | local | 1 |
| `fVar2` | local | 10 |
| `fVar3` | local | 4 |
| `fVar4` | local | 3 |
| `fVar5` | local | 3 |
| `fVar6` | local | 1 |
| `iVar8` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 8 |
| `pfVar10` | local | 6 |
| `pfVar7` | local | 4 |
| `pfVar9` | local | 3 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 7 |
| `sVar1` | local | 1 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d80b0["FUN_004d80b0"]
    FUN_004d6e60_caller["FUN_004d6e60"]
    FUN_004d6e60_caller --> FUN_004d80b0
    FUN_004ea010_caller["FUN_004ea010"]
    FUN_004ea010_caller --> FUN_004d80b0
    FUN_004dcbe7_caller["FUN_004dcbe7"]
    FUN_004dcbe7_caller --> FUN_004d80b0
    FUN_004d8340_caller["FUN_004d8340"]
    FUN_004d8340_caller --> FUN_004d80b0
    FUN_004efa10_caller["FUN_004efa10"]
    FUN_004efa10_caller --> FUN_004d80b0
    FUN_004f0000_caller["FUN_004f0000"]
    FUN_004f0000_caller --> FUN_004d80b0
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_004d80b0 -->|"call"| FUN_0059bbc0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004d80b0 -->|"call"| FUN_0056e210_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_004d80b0 -->|"call"| FUN_0059bbc0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_004d80b0 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d6e60` | `—` | `0x4d6e60` |
| `FUN_004ea010` | `—` | `0x4ea010` |
| `FUN_004dcbe7` | `—` | `0x4dcbe7` |
| `FUN_004d8340` | `—` | `0x4d8340` |
| `FUN_004efa10` | `—` | `0x4efa10` |
| `FUN_004f0000` | `—` | `0x4f0000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x4d8121` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4d81a0` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x4d825d` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4d8327` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f0828` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0a6d` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4efa39` | FUN_004efa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea0ea` | FUN_004ea010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7028` | FUN_004d6e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6fc7` | FUN_004d6e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcdab` | FUN_004dcbe7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8352` | FUN_004d8340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d835e` | FUN_004d8340 | — | UNCONDITIONAL_CALL | Yes | Yes |
