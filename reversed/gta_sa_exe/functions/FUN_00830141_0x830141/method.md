# Function: `FUN_00830141`

| Property | Value |
| -------- | ----- |
| **Address** | `0x830141` |
| **Signature** | `undefined FUN_00830141(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x830141\n0x830150"]
    BB1["Block 1\n0x830152\n0x830158"]
    BB2["Block 2\n0x83017b\n0x83018a"]
    BB3["Block 3\n0x8302f9\n0x83037f"]
    BB4["Block 4\n0x830190\n0x83019f"]
    BB5["Block 5\n0x8301a1\n0x8301a2"]
    BB6["Block 6\n0x8301ad\n0x8301b5"]
    BB7["Block 7\n0x830333\n0x83033b"]
    BB8["Block 8\n0x83033d\n0x83033d"]
    BB9["Block 9\n0x83033d\n0x83033d"]
    BB10["Block 10\n0x83033f\n0x83033f"]
    BB11["Block 11\n0x8301bb\n0x8301ca"]
    BB12["Block 12\n0x8301cc\n0x8301cd"]
    BB13["Block 13\n0x8301db\n0x8302e0"]
    BB14["Block 14\n0x8302e2\n0x8302e9"]
    BB15["Block 15\n0x8302fe\n0x830301"]
    BB16["Block 16\n0x830315\n0x830318"]
    BB17["Block 17\n0x830303\n0x830308"]
    BB18["Block 18\n0x83030a\n0x83030d"]
    BB19["Block 19\n0x83031c\n0x83031f"]
    BB20["Block 20\n0x830323\n0x83032f"]
    BB21["Block 21\n0x83030f\n0x830312"]
    BB22["Block 22\n0x830314\n0x830314"]
    BB23["Block 23\n0x830346\n0x830373"]
    BB24["Block 24\n0x83015a\n0x830176"]
    BB25["Block 25\n0x830379\n0x83037f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB24
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB23
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB16
    BB20 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB16
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x830141 | 0x830150 | 0 | 2 |
| 1 | 0x830152 | 0x830158 | 1 | 2 |
| 2 | 0x83017b | 0x83018a | 2 | 2 |
| 3 | 0x8302f9 | 0x83037f | 1 | 0 |
| 4 | 0x830190 | 0x83019f | 1 | 2 |
| 5 | 0x8301a1 | 0x8301a2 | 1 | 0 |
| 6 | 0x8301ad | 0x8301b5 | 1 | 2 |
| 7 | 0x830333 | 0x83033b | 1 | 1 |
| 8 | 0x83033d | 0x83033d | 2 | 2 |
| 9 | 0x83033d | 0x83033d | 1 | 1 |
| 10 | 0x83033f | 0x83033f | 1 | 1 |
| 11 | 0x8301bb | 0x8301ca | 1 | 2 |
| 12 | 0x8301cc | 0x8301cd | 1 | 0 |
| 13 | 0x8301db | 0x8302e0 | 1 | 2 |
| 14 | 0x8302e2 | 0x8302e9 | 1 | 0 |
| 15 | 0x8302fe | 0x830301 | 1 | 1 |
| 16 | 0x830315 | 0x830318 | 3 | 2 |
| 17 | 0x830303 | 0x830308 | 1 | 2 |
| 18 | 0x83030a | 0x83030d | 1 | 2 |
| 19 | 0x83031c | 0x83031f | 2 | 2 |
| 20 | 0x830323 | 0x83032f | 2 | 2 |
| 21 | 0x83030f | 0x830312 | 1 | 1 |
| 22 | 0x830314 | 0x830314 | 2 | 1 |
| 23 | 0x830346 | 0x830373 | 2 | 1 |
| 24 | 0x83015a | 0x830176 | 1 | 1 |
| 25 | 0x830379 | 0x83037f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `cVar2` | local | 1 |
| `iVar10` | local | 1 |
| `iVar11` | local | 1 |
| `iVar12` | local | 1 |
| `iVar13` | local | 1 |
| `iVar14` | local | 1 |
| `iVar15` | local | 1 |
| `iVar16` | local | 1 |
| `iVar17` | local | 1 |
| `iVar18` | local | 1 |
| `iVar19` | local | 1 |
| `iVar5` | local | 4 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `iVar8` | local | 1 |
| `iVar9` | local | 1 |
| `pcVar1` | local | 1 |
| `pcVar20` | local | 3 |
| `pcVar21` | local | 3 |
| `ppuVar22` | local | 3 |
| `puVar23` | local | 3 |
| `puVar4` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x824416, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x830068, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x1c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00830141["FUN_00830141"]
    _calloc_callee["_calloc"]
    FUN_00830141 -->|"call"| _calloc_callee
    _malloc_callee["_malloc"]
    FUN_00830141 -->|"call"| _malloc_callee
    _free_callee["_free"]
    FUN_00830141 -->|"call"| _free_callee
    _malloc_callee["_malloc"]
    FUN_00830141 -->|"call"| _malloc_callee
    _free_callee["_free"]
    FUN_00830141 -->|"call"| _free_callee
    FUN_00835996_callee["FUN_00835996"]
    FUN_00830141 -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    FUN_00830141 -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    FUN_00830141 -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    FUN_00830141 -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    FUN_00830141 -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    FUN_00830141 -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    FUN_00830141 -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    FUN_00830141 -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    FUN_00830141 -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    FUN_00830141 -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    FUN_00830141 -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    FUN_00830141 -->|"call"| FUN_00835996_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_calloc` | `—` | `0x824416` | `0x83017f` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x830192` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x8301a2` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x8301bd` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x8301cd` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x8301ed` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x8301fd` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x83020d` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x83021d` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x830230` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x830240` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x830250` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x830260` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x830273` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x830283` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x830293` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x8302a3` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x8302b6` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x8302c6` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x8302d6` | No | No |  |
| `FUN_00830068` | `—` | `0x830068` | `0x8302e3` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x8302e9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8e307c` | — | — | DATA | No | Yes |
