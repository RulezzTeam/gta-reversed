# Function: `FUN_004ff320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ff320` |
| **Signature** | `undefined FUN_004ff320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff320\n0x4ff37c"]
    BB1["Block 1\n0x4ff37e\n0x4ff391"]
    BB2["Block 2\n0x4ff393\n0x4ff7ba"]
    BB3["Block 3\n0x4ff3ac\n0x4ff3e7"]
    BB4["Block 4\n0x4ff3e9\n0x4ff3e9"]
    BB5["Block 5\n0x4ff3ee\n0x4ff3f6"]
    BB6["Block 6\n0x4ff3fd\n0x4ff3fd"]
    BB7["Block 7\n0x4ff3f8\n0x4ff3fb"]
    BB8["Block 8\n0x4ff400\n0x4ff492"]
    BB9["Block 9\n0x4ff494\n0x4ff49e"]
    BB10["Block 10\n0x4ff4a2\n0x4ff4c1"]
    BB11["Block 11\n0x4ff4f2\n0x4ff501"]
    BB12["Block 12\n0x4ff503\n0x4ff509"]
    BB13["Block 13\n0x4ff4c3\n0x4ff4c3"]
    BB14["Block 14\n0x4ff4cb\n0x4ff4d5"]
    BB15["Block 15\n0x4ff4db\n0x4ff4ea"]
    BB16["Block 16\n0x4ff50b\n0x4ff50b"]
    BB17["Block 17\n0x4ff511\n0x4ff520"]
    BB18["Block 18\n0x4ff522\n0x4ff524"]
    BB19["Block 19\n0x4ff52a\n0x4ff533"]
    BB20["Block 20\n0x4ff535\n0x4ff535"]
    BB21["Block 21\n0x4ff53d\n0x4ff542"]
    BB22["Block 22\n0x4ff544\n0x4ff54e"]
    BB23["Block 23\n0x4ff552\n0x4ff602"]
    BB24["Block 24\n0x4ff604\n0x4ff608"]
    BB25["Block 25\n0x4ff60e\n0x4ff623"]
    BB26["Block 26\n0x4ff63e\n0x4ff64f"]
    BB27["Block 27\n0x4ff625\n0x4ff636"]
    BB28["Block 28\n0x4ff657\n0x4ff657"]
    BB29["Block 29\n0x4ff659\n0x4ff66d"]
    BB30["Block 30\n0x4ff66f\n0x4ff66f"]
    BB31["Block 31\n0x4ff674\n0x4ff67c"]
    BB32["Block 32\n0x4ff683\n0x4ff683"]
    BB33["Block 33\n0x4ff67e\n0x4ff681"]
    BB34["Block 34\n0x4ff686\n0x4ff6bd"]
    BB35["Block 35\n0x4ff71b\n0x4ff72b"]
    BB36["Block 36\n0x4ff6bf\n0x4ff6ce"]
    BB37["Block 37\n0x4ff6da\n0x4ff719"]
    BB38["Block 38\n0x4ff72e\n0x4ff734"]
    BB39["Block 39\n0x4ff6d0\n0x4ff6d8"]
    BB40["Block 40\n0x4ff738\n0x4ff7ba"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ff320 | 0x4ff37c | 0 | 2 |
| 1 | 0x4ff37e | 0x4ff391 | 1 | 2 |
| 2 | 0x4ff393 | 0x4ff7ba | 2 | 0 |
| 3 | 0x4ff3ac | 0x4ff3e7 | 1 | 2 |
| 4 | 0x4ff3e9 | 0x4ff3e9 | 1 | 1 |
| 5 | 0x4ff3ee | 0x4ff3f6 | 2 | 2 |
| 6 | 0x4ff3fd | 0x4ff3fd | 1 | 1 |
| 7 | 0x4ff3f8 | 0x4ff3fb | 1 | 1 |
| 8 | 0x4ff400 | 0x4ff492 | 2 | 2 |
| 9 | 0x4ff494 | 0x4ff49e | 1 | 1 |
| 10 | 0x4ff4a2 | 0x4ff4c1 | 2 | 2 |
| 11 | 0x4ff4f2 | 0x4ff501 | 1 | 2 |
| 12 | 0x4ff503 | 0x4ff509 | 1 | 1 |
| 13 | 0x4ff4c3 | 0x4ff4c3 | 1 | 1 |
| 14 | 0x4ff4cb | 0x4ff4d5 | 2 | 1 |
| 15 | 0x4ff4db | 0x4ff4ea | 2 | 2 |
| 16 | 0x4ff50b | 0x4ff50b | 1 | 1 |
| 17 | 0x4ff511 | 0x4ff520 | 2 | 2 |
| 18 | 0x4ff522 | 0x4ff524 | 1 | 1 |
| 19 | 0x4ff52a | 0x4ff533 | 2 | 2 |
| 20 | 0x4ff535 | 0x4ff535 | 1 | 1 |
| 21 | 0x4ff53d | 0x4ff542 | 2 | 2 |
| 22 | 0x4ff544 | 0x4ff54e | 1 | 1 |
| 23 | 0x4ff552 | 0x4ff602 | 2 | 2 |
| 24 | 0x4ff604 | 0x4ff608 | 1 | 1 |
| 25 | 0x4ff60e | 0x4ff623 | 2 | 2 |
| 26 | 0x4ff63e | 0x4ff64f | 1 | 2 |
| 27 | 0x4ff625 | 0x4ff636 | 1 | 2 |
| 28 | 0x4ff657 | 0x4ff657 | 2 | 1 |
| 29 | 0x4ff659 | 0x4ff66d | 3 | 2 |
| 30 | 0x4ff66f | 0x4ff66f | 1 | 1 |
| 31 | 0x4ff674 | 0x4ff67c | 2 | 2 |
| 32 | 0x4ff683 | 0x4ff683 | 1 | 1 |
| 33 | 0x4ff67e | 0x4ff681 | 1 | 1 |
| 34 | 0x4ff686 | 0x4ff6bd | 2 | 2 |
| 35 | 0x4ff71b | 0x4ff72b | 1 | 1 |
| 36 | 0x4ff6bf | 0x4ff6ce | 1 | 2 |
| 37 | 0x4ff6da | 0x4ff719 | 1 | 1 |
| 38 | 0x4ff72e | 0x4ff734 | 2 | 1 |
| 39 | 0x4ff6d0 | 0x4ff6d8 | 1 | 1 |
| 40 | 0x4ff738 | 0x4ff7ba | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar11` | local | 2 |
| `fStack_88` | local | 3 |
| `fStack_8c` | local | 5 |
| `fVar1` | local | 4 |
| `fVar14` | local | 1 |
| `fVar15` | local | 1 |
| `fVar16` | local | 1 |
| `fVar17` | local | 5 |
| `fVar18` | local | 1 |
| `fVar19` | local | 13 |
| `fVar2` | local | 1 |
| `fVar20` | local | 3 |
| `fVar21` | local | 10 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `iStack_4` | local | 21 |
| `iVar10` | local | 2 |
| `iVar9` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar12` | local | 6 |
| `pfVar13` | local | 7 |
| `puStack_8` | local | 21 |
| `pvStack_c` | local | 22 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x4f5080, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ff320["FUN_004ff320"]
    FUN_00501c5a_caller["FUN_00501c5a"]
    FUN_00501c5a_caller --> FUN_004ff320
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004ff320 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004ff320 -->|"call"| FUN_004d88c0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_004ff320 -->|"call"| FUN_0059acd0_callee
    FUN_004f5080_callee["FUN_004f5080"]
    FUN_004ff320 -->|"call"| FUN_004f5080_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_004ff320 -->|"call"| FUN_0059bbc0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_004ff320 -->|"call"| FUN_0059c910_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004ff320 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004ff320 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004ff320 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004ff320 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004ff320 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004ff320 -->|"call"| FUN_004d9e50_callee
    FUN_004f93c0_callee["FUN_004f93c0"]
    FUN_004ff320 -->|"call"| FUN_004f93c0_callee
    FUN_004f93c0_callee["FUN_004f93c0"]
    FUN_004ff320 -->|"call"| FUN_004f93c0_callee
    FUN_004f93c0_callee["FUN_004f93c0"]
    FUN_004ff320 -->|"call"| FUN_004f93c0_callee
    FUN_004f93c0_callee["FUN_004f93c0"]
    FUN_004ff320 -->|"call"| FUN_004f93c0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_004ff320 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501c5a` | `—` | `0x501c5a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4ff375` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4ff38a` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4ff3a2` | No | No |  |
| `FUN_004f5080` | `—` | `0x4f5080` | `0x4ff3ca` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x4ff3d8` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4ff438` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4ff569` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4ff59b` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4ff5b5` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4ff6f3` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4ff707` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4ff720` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4ff74a` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4ff75d` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4ff774` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4ff78b` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4ff79f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501ccb` | FUN_00501c5a | — | UNCONDITIONAL_CALL | Yes | Yes |
