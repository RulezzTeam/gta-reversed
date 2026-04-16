# Function: `FUN_004fe420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fe420` |
| **Signature** | `undefined FUN_004fe420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x4fe420\n0x4fe47c"]
    BB1["Block 1\n0x4fe47e\n0x4fe491"]
    BB2["Block 2\n0x4fe493\n0x4fe936"]
    BB3["Block 3\n0x4fe4ac\n0x4fe4d7"]
    BB4["Block 4\n0x4fe4f4\n0x4fe4f4"]
    BB5["Block 5\n0x4fe4d9\n0x4fe4e8"]
    BB6["Block 6\n0x4fe4ea\n0x4fe4f2"]
    BB7["Block 7\n0x4fe4fc\n0x4fe545"]
    BB8["Block 8\n0x4fe547\n0x4fe547"]
    BB9["Block 9\n0x4fe54c\n0x4fe554"]
    BB10["Block 10\n0x4fe55b\n0x4fe55b"]
    BB11["Block 11\n0x4fe556\n0x4fe559"]
    BB12["Block 12\n0x4fe55e\n0x4fe5f8"]
    BB13["Block 13\n0x4fe5fa\n0x4fe5fa"]
    BB14["Block 14\n0x4fe602\n0x4fe607"]
    BB15["Block 15\n0x4fe609\n0x4fe609"]
    BB16["Block 16\n0x4fe611\n0x4fe616"]
    BB17["Block 17\n0x4fe618\n0x4fe622"]
    BB18["Block 18\n0x4fe626\n0x4fe6df"]
    BB19["Block 19\n0x4fe6e1\n0x4fe70a"]
    BB20["Block 20\n0x4fe70e\n0x4fe71f"]
    BB21["Block 21\n0x4fe721\n0x4fe725"]
    BB22["Block 22\n0x4fe72b\n0x4fe746"]
    BB23["Block 23\n0x4fe791\n0x4fe794"]
    BB24["Block 24\n0x4fe7bb\n0x4fe7d2"]
    BB25["Block 25\n0x4fe796\n0x4fe7ad"]
    BB26["Block 26\n0x4fe748\n0x4fe74b"]
    BB27["Block 27\n0x4fe772\n0x4fe789"]
    BB28["Block 28\n0x4fe7da\n0x4fe7da"]
    BB29["Block 29\n0x4fe74d\n0x4fe764"]
    BB30["Block 30\n0x4fe766\n0x4fe768"]
    BB31["Block 31\n0x4fe76c\n0x4fe770"]
    BB32["Block 32\n0x4fe7dc\n0x4fe7f0"]
    BB33["Block 33\n0x4fe7f2\n0x4fe7f2"]
    BB34["Block 34\n0x4fe7f7\n0x4fe7ff"]
    BB35["Block 35\n0x4fe806\n0x4fe806"]
    BB36["Block 36\n0x4fe801\n0x4fe804"]
    BB37["Block 37\n0x4fe809\n0x4fe840"]
    BB38["Block 38\n0x4fe89a\n0x4fe8a6"]
    BB39["Block 39\n0x4fe842\n0x4fe851"]
    BB40["Block 40\n0x4fe85d\n0x4fe898"]
    BB41["Block 41\n0x4fe8a9\n0x4fe8af"]
    BB42["Block 42\n0x4fe853\n0x4fe85b"]
    BB43["Block 43\n0x4fe8b3\n0x4fe936"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB31
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB42
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fe420 | 0x4fe47c | 0 | 2 |
| 1 | 0x4fe47e | 0x4fe491 | 1 | 2 |
| 2 | 0x4fe493 | 0x4fe936 | 2 | 0 |
| 3 | 0x4fe4ac | 0x4fe4d7 | 1 | 2 |
| 4 | 0x4fe4f4 | 0x4fe4f4 | 1 | 1 |
| 5 | 0x4fe4d9 | 0x4fe4e8 | 1 | 2 |
| 6 | 0x4fe4ea | 0x4fe4f2 | 1 | 1 |
| 7 | 0x4fe4fc | 0x4fe545 | 3 | 2 |
| 8 | 0x4fe547 | 0x4fe547 | 1 | 1 |
| 9 | 0x4fe54c | 0x4fe554 | 2 | 2 |
| 10 | 0x4fe55b | 0x4fe55b | 1 | 1 |
| 11 | 0x4fe556 | 0x4fe559 | 1 | 1 |
| 12 | 0x4fe55e | 0x4fe5f8 | 2 | 2 |
| 13 | 0x4fe5fa | 0x4fe5fa | 1 | 1 |
| 14 | 0x4fe602 | 0x4fe607 | 2 | 2 |
| 15 | 0x4fe609 | 0x4fe609 | 1 | 1 |
| 16 | 0x4fe611 | 0x4fe616 | 2 | 2 |
| 17 | 0x4fe618 | 0x4fe622 | 1 | 1 |
| 18 | 0x4fe626 | 0x4fe6df | 2 | 2 |
| 19 | 0x4fe6e1 | 0x4fe70a | 1 | 1 |
| 20 | 0x4fe70e | 0x4fe71f | 2 | 2 |
| 21 | 0x4fe721 | 0x4fe725 | 1 | 1 |
| 22 | 0x4fe72b | 0x4fe746 | 2 | 2 |
| 23 | 0x4fe791 | 0x4fe794 | 1 | 2 |
| 24 | 0x4fe7bb | 0x4fe7d2 | 1 | 2 |
| 25 | 0x4fe796 | 0x4fe7ad | 1 | 2 |
| 26 | 0x4fe748 | 0x4fe74b | 1 | 2 |
| 27 | 0x4fe772 | 0x4fe789 | 1 | 2 |
| 28 | 0x4fe7da | 0x4fe7da | 2 | 1 |
| 29 | 0x4fe74d | 0x4fe764 | 1 | 2 |
| 30 | 0x4fe766 | 0x4fe768 | 1 | 1 |
| 31 | 0x4fe76c | 0x4fe770 | 3 | 1 |
| 32 | 0x4fe7dc | 0x4fe7f0 | 5 | 2 |
| 33 | 0x4fe7f2 | 0x4fe7f2 | 1 | 1 |
| 34 | 0x4fe7f7 | 0x4fe7ff | 2 | 2 |
| 35 | 0x4fe806 | 0x4fe806 | 1 | 1 |
| 36 | 0x4fe801 | 0x4fe804 | 1 | 1 |
| 37 | 0x4fe809 | 0x4fe840 | 2 | 2 |
| 38 | 0x4fe89a | 0x4fe8a6 | 1 | 1 |
| 39 | 0x4fe842 | 0x4fe851 | 1 | 2 |
| 40 | 0x4fe85d | 0x4fe898 | 1 | 1 |
| 41 | 0x4fe8a9 | 0x4fe8af | 2 | 1 |
| 42 | 0x4fe853 | 0x4fe85b | 1 | 1 |
| 43 | 0x4fe8b3 | 0x4fe936 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar14` | local | 2 |
| `fStack_8c` | local | 3 |
| `fStack_94` | local | 9 |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar13` | local | 1 |
| `fVar17` | local | 8 |
| `fVar18` | local | 1 |
| `fVar19` | local | 1 |
| `fVar2` | local | 7 |
| `fVar20` | local | 1 |
| `fVar21` | local | 1 |
| `fVar22` | local | 15 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iStack_4` | local | 25 |
| `iVar11` | local | 2 |
| `iVar12` | local | 2 |
| `in_ECX` | local | 1 |
| `pfVar15` | local | 6 |
| `pfVar16` | local | 6 |
| `puStack_8` | local | 25 |
| `pvStack_c` | local | 26 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x4d9d90, 8) |
| call_arg | callee: (ram, 0x4d9d90, 8) |
| call_arg | callee: (ram, 0x4f5080, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9c50, 8) |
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
    FUN_004fe420["FUN_004fe420"]
    FUN_00501c5a_caller["FUN_00501c5a"]
    FUN_00501c5a_caller --> FUN_004fe420
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004fe420 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004fe420 -->|"call"| FUN_004d88c0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_004fe420 -->|"call"| FUN_0059acd0_callee
    FUN_004d9d90_callee["FUN_004d9d90"]
    FUN_004fe420 -->|"call"| FUN_004d9d90_callee
    FUN_004d9d90_callee["FUN_004d9d90"]
    FUN_004fe420 -->|"call"| FUN_004d9d90_callee
    FUN_004f5080_callee["FUN_004f5080"]
    FUN_004fe420 -->|"call"| FUN_004f5080_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_004fe420 -->|"call"| FUN_0059bbc0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_004fe420 -->|"call"| FUN_0059c910_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fe420 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fe420 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fe420 -->|"call"| FUN_004d9e50_callee
    FUN_004d9c50_callee["FUN_004d9c50"]
    FUN_004fe420 -->|"call"| FUN_004d9c50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fe420 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fe420 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fe420 -->|"call"| FUN_004d9e50_callee
    FUN_004f93c0_callee["FUN_004f93c0"]
    FUN_004fe420 -->|"call"| FUN_004f93c0_callee
    FUN_004f93c0_callee["FUN_004f93c0"]
    FUN_004fe420 -->|"call"| FUN_004f93c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501c5a` | `—` | `0x501c5a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4fe475` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4fe48a` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4fe4a2` | No | No |  |
| `FUN_004d9d90` | `—` | `0x4d9d90` | `0x4fe508` | No | No |  |
| `FUN_004d9d90` | `—` | `0x4d9d90` | `0x4fe519` | No | No |  |
| `FUN_004f5080` | `—` | `0x4f5080` | `0x4fe528` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x4fe536` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4fe596` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fe643` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fe675` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fe68f` | No | No |  |
| `FUN_004d9c50` | `—` | `0x4d9c50` | `0x4fe6f8` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fe876` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fe886` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fe89b` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4fe8c5` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4fe8d8` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4fe8ef` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4fe906` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4fe91a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501d7a` | FUN_00501c5a | — | UNCONDITIONAL_CALL | Yes | Yes |
