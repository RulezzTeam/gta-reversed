# Function: `FUN_005b11c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b11c0` |
| **Signature** | `undefined FUN_005b11c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x5b11c0\n0x5b11ce"]
    BB1["Block 1\n0x5b11d0\n0x5b11dc"]
    BB2["Block 2\n0x5b11de\n0x5b11e3"]
    BB3["Block 3\n0x5b11e5\n0x5b11f0"]
    BB4["Block 4\n0x5b13dd\n0x5b13e1"]
    BB5["Block 5\n0x5b11f6\n0x5b11f9"]
    BB6["Block 6\n0x5b11fb\n0x5b120c"]
    BB7["Block 7\n0x5b120e\n0x5b1217"]
    BB8["Block 8\n0x5b1220\n0x5b1228"]
    BB9["Block 9\n0x5b122a\n0x5b123a"]
    BB10["Block 10\n0x5b123c\n0x5b123f"]
    BB11["Block 11\n0x5b1241\n0x5b1248"]
    BB12["Block 12\n0x5b124b\n0x5b1256"]
    BB13["Block 13\n0x5b1258\n0x5b1267"]
    BB14["Block 14\n0x5b126d\n0x5b126d"]
    BB15["Block 15\n0x5b1272\n0x5b12bb"]
    BB16["Block 16\n0x5b12c1\n0x5b12ca"]
    BB17["Block 17\n0x5b12cc\n0x5b12e1"]
    BB18["Block 18\n0x5b12e3\n0x5b12f6"]
    BB19["Block 19\n0x5b1326\n0x5b1335"]
    BB20["Block 20\n0x5b1337\n0x5b1340"]
    BB21["Block 21\n0x5b12f8\n0x5b1324"]
    BB22["Block 22\n0x5b1342\n0x5b136f"]
    BB23["Block 23\n0x5b1375\n0x5b137e"]
    BB24["Block 24\n0x5b1380\n0x5b1385"]
    BB25["Block 25\n0x5b1390\n0x5b13d8"]
    BB26["Block 26\n0x5b13dd\n0x5b13e1"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB26
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB8
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB15
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b11c0 | 0x5b11ce | 0 | 2 |
| 1 | 0x5b11d0 | 0x5b11dc | 2 | 2 |
| 2 | 0x5b11de | 0x5b11e3 | 1 | 2 |
| 3 | 0x5b11e5 | 0x5b11f0 | 1 | 2 |
| 4 | 0x5b13dd | 0x5b13e1 | 1 | 0 |
| 5 | 0x5b11f6 | 0x5b11f9 | 3 | 2 |
| 6 | 0x5b11fb | 0x5b120c | 2 | 2 |
| 7 | 0x5b120e | 0x5b1217 | 1 | 1 |
| 8 | 0x5b1220 | 0x5b1228 | 2 | 2 |
| 9 | 0x5b122a | 0x5b123a | 1 | 1 |
| 10 | 0x5b123c | 0x5b123f | 2 | 2 |
| 11 | 0x5b1241 | 0x5b1248 | 1 | 1 |
| 12 | 0x5b124b | 0x5b1256 | 2 | 2 |
| 13 | 0x5b1258 | 0x5b1267 | 2 | 2 |
| 14 | 0x5b126d | 0x5b126d | 1 | 1 |
| 15 | 0x5b1272 | 0x5b12bb | 2 | 2 |
| 16 | 0x5b12c1 | 0x5b12ca | 1 | 2 |
| 17 | 0x5b12cc | 0x5b12e1 | 1 | 2 |
| 18 | 0x5b12e3 | 0x5b12f6 | 1 | 2 |
| 19 | 0x5b1326 | 0x5b1335 | 2 | 2 |
| 20 | 0x5b1337 | 0x5b1340 | 1 | 1 |
| 21 | 0x5b12f8 | 0x5b1324 | 1 | 1 |
| 22 | 0x5b1342 | 0x5b136f | 5 | 2 |
| 23 | 0x5b1375 | 0x5b137e | 2 | 2 |
| 24 | 0x5b1380 | 0x5b1385 | 1 | 1 |
| 25 | 0x5b1390 | 0x5b13d8 | 2 | 2 |
| 26 | 0x5b13dd | 0x5b13e1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_5c` | local | 7 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar5` | local | 15 |
| `iVar9` | local | 7 |
| `lVar3` | local | 1 |
| `pcVar8` | local | 3 |
| `piVar7` | local | 3 |
| `puVar6` | local | 3 |
| `uStack_44` | local | 25 |
| `uStack_48` | local | 25 |
| `uStack_4c` | local | 25 |
| `uStack_50` | local | 25 |
| `uStack_54` | local | 25 |
| `uStack_58` | local | 25 |
| `uVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5afbc0, 8) |
| call_arg | callee: (ram, 0x5b02a0, 8) |
| call_arg | callee: (ram, 0x5b0390, 8) |
| call_arg | callee: (ram, 0x49e950, 8) |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x7c7550, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x4c5400, 8) |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (ram, 0x4a9bb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b11c0["FUN_005b11c0"]
    FUN_005b1720_caller["FUN_005b1720"]
    FUN_005b1720_caller --> FUN_005b11c0
    FUN_005afbc0_callee["FUN_005afbc0"]
    FUN_005b11c0 -->|"call"| FUN_005afbc0_callee
    FUN_005b02a0_callee["FUN_005b02a0"]
    FUN_005b11c0 -->|"call"| FUN_005b02a0_callee
    FUN_005b0390_callee["FUN_005b0390"]
    FUN_005b11c0 -->|"call"| FUN_005b0390_callee
    FUN_0049e950_callee["FUN_0049e950"]
    FUN_005b11c0 -->|"call"| FUN_0049e950_callee
    FUN_00734820_callee["FUN_00734820"]
    FUN_005b11c0 -->|"call"| FUN_00734820_callee
    FUN_007c7550_callee["FUN_007c7550"]
    FUN_005b11c0 -->|"call"| FUN_007c7550_callee
    _atol_callee["_atol"]
    FUN_005b11c0 -->|"call"| _atol_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_005b11c0 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_005b11c0 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_005b11c0 -->|"call"| FUN_007c5120_callee
    FUN_004c5400_callee["FUN_004c5400"]
    FUN_005b11c0 -->|"call"| FUN_004c5400_callee
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_005b11c0 -->|"call"| FUN_007f0990_callee
    FUN_004a9bb0_callee["FUN_004a9bb0"]
    FUN_005b11c0 -->|"call"| FUN_004a9bb0_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_005b11c0 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_005b11c0 -->|"call"| FUN_007c51a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b1720` | `—` | `0x5b1720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005afbc0` | `—` | `0x5afbc0` | `0x5b11fe` | No | No |  |
| `FUN_005b02a0` | `—` | `0x5b02a0` | `0x5b1232` | No | No |  |
| `FUN_005b0390` | `—` | `0x5b0390` | `0x5b1243` | No | No |  |
| `FUN_0049e950` | `—` | `0x49e950` | `0x5b12b1` | No | No |  |
| `FUN_00734820` | `—` | `0x734820` | `0x5b12d7` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x5b12e7` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5b12fc` | No | Yes | _atol |
| `FUN_00734a40` | `—` | `0x734a40` | `0x5b1304` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5b130d` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5b1315` | No | No |  |
| `FUN_004c5400` | `—` | `0x4c5400` | `0x5b132b` | No | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x5b1338` | No | No |  |
| `FUN_004a9bb0` | `—` | `0x4a9bb0` | `0x5b1353` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x5b13ae` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5b13b9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b173c` | FUN_005b1720 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbc3fe8` | — | FUN_005b11c0 | — | READ | Yes | Yes |
