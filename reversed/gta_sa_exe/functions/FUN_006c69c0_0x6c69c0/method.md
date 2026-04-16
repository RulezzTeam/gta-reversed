# Function: `FUN_006c69c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c69c0` |
| **Signature** | `undefined FUN_006c69c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x6c69c0\n0x6c69ec"]
    BB1["Block 1\n0x6c69f3\n0x6c69f3"]
    BB2["Block 2\n0x6c69ee\n0x6c69f1"]
    BB3["Block 3\n0x6c69f6\n0x6c6a12"]
    BB4["Block 4\n0x6c6a18\n0x6c6a1e"]
    BB5["Block 5\n0x6c6a24\n0x6c6a2b"]
    BB6["Block 6\n0x6c6a31\n0x6c6a38"]
    BB7["Block 7\n0x6c6a3e\n0x6c6a46"]
    BB8["Block 8\n0x6c6a48\n0x6c6a48"]
    BB9["Block 9\n0x6c6a4b\n0x6c6a82"]
    BB10["Block 10\n0x6c6a88\n0x6c6a9b"]
    BB11["Block 11\n0x6c6aa1\n0x6c6af7"]
    BB12["Block 12\n0x6c6afe\n0x6c6afe"]
    BB13["Block 13\n0x6c6af9\n0x6c6afc"]
    BB14["Block 14\n0x6c6b01\n0x6c6b3d"]
    BB15["Block 15\n0x6c6b3f\n0x6c6b3f"]
    BB16["Block 16\n0x6c6b41\n0x6c6b4c"]
    BB17["Block 17\n0x6c6b52\n0x6c6b74"]
    BB18["Block 18\n0x6c6b76\n0x6c6b83"]
    BB19["Block 19\n0x6c6b89\n0x6c6bc7"]
    BB20["Block 20\n0x6c6bcd\n0x6c6bf7"]
    BB21["Block 21\n0x6c6c04\n0x6c6c04"]
    BB22["Block 22\n0x6c6bf9\n0x6c6c02"]
    BB23["Block 23\n0x6c6c06\n0x6c6c26"]
    BB24["Block 24\n0x6c6c3e\n0x6c6c3e"]
    BB25["Block 25\n0x6c6c28\n0x6c6c3c"]
    BB26["Block 26\n0x6c6c40\n0x6c6c6a"]
    BB27["Block 27\n0x6c6c84\n0x6c6c84"]
    BB28["Block 28\n0x6c6c6c\n0x6c6c82"]
    BB29["Block 29\n0x6c6c86\n0x6c6d24"]
    BB30["Block 30\n0x6c6cf6\n0x6c6d05"]
    BB31["Block 31\n0x6c6d0a\n0x6c6d24"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB31
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB31
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB31
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB31
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB31
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB31
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB30
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB30
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB30
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c69c0 | 0x6c69ec | 0 | 2 |
| 1 | 0x6c69f3 | 0x6c69f3 | 1 | 1 |
| 2 | 0x6c69ee | 0x6c69f1 | 1 | 1 |
| 3 | 0x6c69f6 | 0x6c6a12 | 2 | 2 |
| 4 | 0x6c6a18 | 0x6c6a1e | 1 | 2 |
| 5 | 0x6c6a24 | 0x6c6a2b | 1 | 2 |
| 6 | 0x6c6a31 | 0x6c6a38 | 1 | 2 |
| 7 | 0x6c6a3e | 0x6c6a46 | 1 | 2 |
| 8 | 0x6c6a48 | 0x6c6a48 | 1 | 1 |
| 9 | 0x6c6a4b | 0x6c6a82 | 2 | 2 |
| 10 | 0x6c6a88 | 0x6c6a9b | 1 | 2 |
| 11 | 0x6c6aa1 | 0x6c6af7 | 1 | 2 |
| 12 | 0x6c6afe | 0x6c6afe | 1 | 1 |
| 13 | 0x6c6af9 | 0x6c6afc | 1 | 1 |
| 14 | 0x6c6b01 | 0x6c6b3d | 2 | 2 |
| 15 | 0x6c6b3f | 0x6c6b3f | 1 | 1 |
| 16 | 0x6c6b41 | 0x6c6b4c | 2 | 2 |
| 17 | 0x6c6b52 | 0x6c6b74 | 1 | 2 |
| 18 | 0x6c6b76 | 0x6c6b83 | 1 | 2 |
| 19 | 0x6c6b89 | 0x6c6bc7 | 2 | 2 |
| 20 | 0x6c6bcd | 0x6c6bf7 | 1 | 2 |
| 21 | 0x6c6c04 | 0x6c6c04 | 1 | 1 |
| 22 | 0x6c6bf9 | 0x6c6c02 | 1 | 1 |
| 23 | 0x6c6c06 | 0x6c6c26 | 2 | 2 |
| 24 | 0x6c6c3e | 0x6c6c3e | 1 | 1 |
| 25 | 0x6c6c28 | 0x6c6c3c | 1 | 1 |
| 26 | 0x6c6c40 | 0x6c6c6a | 2 | 2 |
| 27 | 0x6c6c84 | 0x6c6c84 | 1 | 1 |
| 28 | 0x6c6c6c | 0x6c6c82 | 1 | 1 |
| 29 | 0x6c6c86 | 0x6c6d24 | 2 | 0 |
| 30 | 0x6c6cf6 | 0x6c6d05 | 3 | 1 |
| 31 | 0x6c6d0a | 0x6c6d24 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `cVar2` | local | 1 |
| `fStack_70` | local | 28 |
| `fStack_74` | local | 28 |
| `fStack_78` | local | 28 |
| `fStack_88` | local | 9 |
| `fVar1` | local | 3 |
| `fVar11` | local | 2 |
| `iStack_4` | local | 21 |
| `iVar8` | local | 7 |
| `iVar9` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar4` | local | 6 |
| `puStack_8` | local | 28 |
| `puVar7` | local | 1 |
| `pvStack_c` | local | 29 |
| `uStack_7c` | local | 23 |
| `uStack_80` | local | 23 |
| `uStack_84` | local | 23 |
| `uVar10` | local | 7 |
| `uVar5` | local | 1 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x59bcf0, 8) |
| call_arg | callee: (ram, 0x6c4760, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (ram, 0x5696c0, 8) |
| call_arg | callee: (ram, 0x6e8580, 8) |
| call_arg | callee: (ram, 0x556b40, 8) |
| call_arg | callee: (ram, 0x612710, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x659470, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x460c80, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006c69c0["FUN_006c69c0"]
    _rand_callee["_rand"]
    FUN_006c69c0 -->|"call"| _rand_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_006c69c0 -->|"call"| FUN_004082c0_callee
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_006c69c0 -->|"call"| FUN_0059bcf0_callee
    FUN_006c4760_callee["FUN_006c4760"]
    FUN_006c69c0 -->|"call"| FUN_006c4760_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006c69c0 -->|"call"| FUN_0059c790_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_006c69c0 -->|"call"| FUN_00411a00_callee
    FUN_005696c0_callee["FUN_005696c0"]
    FUN_006c69c0 -->|"call"| FUN_005696c0_callee
    FUN_006e8580_callee["FUN_006e8580"]
    FUN_006c69c0 -->|"call"| FUN_006e8580_callee
    FUN_00556b40_callee["FUN_00556b40"]
    FUN_006c69c0 -->|"call"| FUN_00556b40_callee
    thunk_FUN_004018c3_callee["thunk_FUN_004018c3"]
    FUN_006c69c0 -->|"call"| thunk_FUN_004018c3_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006c69c0 -->|"call"| FUN_0061a5a0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_006c69c0 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006c69c0 -->|"call"| FUN_0061a5a0_callee
    FUN_00659470_callee["FUN_00659470"]
    FUN_006c69c0 -->|"call"| FUN_00659470_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_006c69c0 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006c69c0 -->|"call"| FUN_0061a5a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_006c69c0 -->|"call"| FUN_00407180_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6c6a31` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x6c6a8b` | No | No |  |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x6c6aa6` | No | No |  |
| `FUN_006c4760` | `—` | `0x6c4760` | `0x6c6ac6` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6c6ad6` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x6c6b06` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x6c6b1e` | No | No |  |
| `FUN_006e8580` | `—` | `0x6e8580` | `0x6c6b6a` | No | No |  |
| `FUN_00556b40` | `—` | `0x556b40` | `0x6c6bbd` | No | No |  |
| `thunk_FUN_004018c3` | `—` | `0x612710` | `0x6c6bd8` | No | Yes | FUN_004018c3 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6c6be1` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x6c6bfb` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6c6c10` | No | No |  |
| `FUN_00659470` | `—` | `0x659470` | `0x6c6c37` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x6c6c4b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6c6c52` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x6c6c70` | No | No |  |
| `FUN_00460c80` | `—` | `0x460c80` | `0x6c6c7d` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x6c6c91` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x6c6ca4` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x6c6cd6` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6c6ced` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6c6d05` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c7801` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
