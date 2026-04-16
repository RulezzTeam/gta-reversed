# Function: `FUN_00830380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x830380` |
| **Signature** | `undefined FUN_00830380(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x830380\n0x83039d"]
    BB1["Block 1\n0x83051d\n0x830542"]
    BB2["Block 2\n0x8303a3\n0x8303ab"]
    BB3["Block 3\n0x8303ad\n0x8303ca"]
    BB4["Block 4\n0x8303d0\n0x8303ff"]
    BB5["Block 5\n0x830405\n0x830407"]
    BB6["Block 6\n0x83040d\n0x83040f"]
    BB7["Block 7\n0x830415\n0x830417"]
    BB8["Block 8\n0x830419\n0x830425"]
    BB9["Block 9\n0x830427\n0x830439"]
    BB10["Block 10\n0x83043f\n0x830443"]
    BB11["Block 11\n0x830449\n0x830455"]
    BB12["Block 12\n0x830457\n0x83045a"]
    BB13["Block 13\n0x83045c\n0x83045c"]
    BB14["Block 14\n0x83045f\n0x830463"]
    BB15["Block 15\n0x830465\n0x83046c"]
    BB16["Block 16\n0x830478\n0x83047a"]
    BB17["Block 17\n0x83046e\n0x830477"]
    BB18["Block 18\n0x83047c\n0x830481"]
    BB19["Block 19\n0x830483\n0x83049e"]
    BB20["Block 20\n0x8304a0\n0x8304aa"]
    BB21["Block 21\n0x8304ac\n0x8304af"]
    BB22["Block 22\n0x8304b1\n0x8304b1"]
    BB23["Block 23\n0x8304b4\n0x8304b8"]
    BB24["Block 24\n0x8304ba\n0x8304c3"]
    BB25["Block 25\n0x8304c5\n0x8304c5"]
    BB26["Block 26\n0x8304c9\n0x8304d6"]
    BB27["Block 27\n0x8304db\n0x8304e0"]
    BB28["Block 28\n0x8304e2\n0x8304f9"]
    BB29["Block 29\n0x830508\n0x83050b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB29
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB29
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB29
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB29
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB29
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB29
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB16
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB14
    BB19 -->|"branch false"| BB29
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x830380 | 0x83039d | 0 | 2 |
| 1 | 0x83051d | 0x830542 | 1 | 0 |
| 2 | 0x8303a3 | 0x8303ab | 1 | 2 |
| 3 | 0x8303ad | 0x8303ca | 1 | 2 |
| 4 | 0x8303d0 | 0x8303ff | 2 | 2 |
| 5 | 0x830405 | 0x830407 | 1 | 2 |
| 6 | 0x83040d | 0x83040f | 1 | 2 |
| 7 | 0x830415 | 0x830417 | 1 | 1 |
| 8 | 0x830419 | 0x830425 | 2 | 2 |
| 9 | 0x830427 | 0x830439 | 1 | 2 |
| 10 | 0x83043f | 0x830443 | 1 | 2 |
| 11 | 0x830449 | 0x830455 | 1 | 2 |
| 12 | 0x830457 | 0x83045a | 1 | 2 |
| 13 | 0x83045c | 0x83045c | 1 | 1 |
| 14 | 0x83045f | 0x830463 | 2 | 2 |
| 15 | 0x830465 | 0x83046c | 1 | 1 |
| 16 | 0x830478 | 0x83047a | 2 | 2 |
| 17 | 0x83046e | 0x830477 | 1 | 1 |
| 18 | 0x83047c | 0x830481 | 1 | 2 |
| 19 | 0x830483 | 0x83049e | 4 | 2 |
| 20 | 0x8304a0 | 0x8304aa | 1 | 2 |
| 21 | 0x8304ac | 0x8304af | 1 | 2 |
| 22 | 0x8304b1 | 0x8304b1 | 1 | 1 |
| 23 | 0x8304b4 | 0x8304b8 | 2 | 2 |
| 24 | 0x8304ba | 0x8304c3 | 1 | 2 |
| 25 | 0x8304c5 | 0x8304c5 | 1 | 1 |
| 26 | 0x8304c9 | 0x8304d6 | 2 | 2 |
| 27 | 0x8304db | 0x8304e0 | 2 | 2 |
| 28 | 0x8304e2 | 0x8304f9 | 4 | 0 |
| 29 | 0x830508 | 0x83050b | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar7` | local | 1 |
| `_Stack_28` | local | 7 |
| `bVar3` | local | 3 |
| `iVar4` | local | 5 |
| `pBVar1` | local | 2 |
| `pBVar8` | local | 6 |
| `puStack_10` | local | 9 |
| `puStack_14` | local | 10 |
| `puVar10` | local | 3 |
| `puVar2` | local | 1 |
| `puVar5` | local | 1 |
| `puVar6` | local | 6 |
| `pvStack_c` | local | 12 |
| `uStack_8` | local | 11 |
| `uVar9` | local | 6 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x858058, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x830fb8, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x8, 4) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00830380["FUN_00830380"]
    FUN_00835996_callee["FUN_00835996"]
    FUN_00830380 -->|"call"| FUN_00835996_callee
    _malloc_callee["_malloc"]
    FUN_00830380 -->|"call"| _malloc_callee
    _malloc_callee["_malloc"]
    FUN_00830380 -->|"call"| _malloc_callee
    _malloc_callee["_malloc"]
    FUN_00830380 -->|"call"| _malloc_callee
    None_callee[""]
    FUN_00830380 -->|"call"| None_callee
    FUN_00830fb8_callee["FUN_00830fb8"]
    FUN_00830380 -->|"call"| FUN_00830fb8_callee
    _free_callee["_free"]
    FUN_00830380 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00830380 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00835996` | `—` | `0x835996` | `0x8303c0` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x8303d2` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x8303e3` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x8303f4` | No | No |  |
| `0x858058` | `—` | `0x858058` | `0x830431` | No | No |  |
| `FUN_00830fb8` | `—` | `0x830fb8` | `0x830494` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x8304f9` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x83050b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8e3070` | — | — | DATA | No | Yes |
