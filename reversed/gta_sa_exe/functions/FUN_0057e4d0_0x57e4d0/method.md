# Function: `FUN_0057e4d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57e4d0` |
| **Signature** | `undefined FUN_0057e4d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x57e4d0\n0x57e4df"]
    BB1["Block 1\n0x57e4e5\n0x57e4eb"]
    BB2["Block 2\n0x57e4f8\n0x57e52e"]
    BB3["Block 3\n0x57e530\n0x57e536"]
    BB4["Block 4\n0x57e547\n0x57e557"]
    BB5["Block 5\n0x57e559\n0x57e55f"]
    BB6["Block 6\n0x57e56c\n0x57e57c"]
    BB7["Block 7\n0x57e57e\n0x57e584"]
    BB8["Block 8\n0x57e592\n0x57e5a4"]
    BB9["Block 9\n0x57e5b2\n0x57e5c4"]
    BB10["Block 10\n0x57e5d2\n0x57e5e4"]
    BB11["Block 11\n0x57e5f2\n0x57e604"]
    BB12["Block 12\n0x57e606\n0x57e606"]
    BB13["Block 13\n0x57e5e6\n0x57e5f0"]
    BB14["Block 14\n0x57e5c6\n0x57e5d0"]
    BB15["Block 15\n0x57e5a6\n0x57e5b0"]
    BB16["Block 16\n0x57e586\n0x57e590"]
    BB17["Block 17\n0x57e561\n0x57e567"]
    BB18["Block 18\n0x57e538\n0x57e542"]
    BB19["Block 19\n0x57e610\n0x57e622"]
    BB20["Block 20\n0x57e624\n0x57e624"]
    BB21["Block 21\n0x57e628\n0x57e630"]
    BB22["Block 22\n0x57e632\n0x57e632"]
    BB23["Block 23\n0x57e637\n0x57e645"]
    BB24["Block 24\n0x57e647\n0x57e647"]
    BB25["Block 25\n0x57e649\n0x57e64f"]
    BB26["Block 26\n0x57e6a1\n0x57e6b4"]
    BB27["Block 27\n0x57e651\n0x57e657"]
    BB28["Block 28\n0x57e680\n0x57e686"]
    BB29["Block 29\n0x57e688\n0x57e68a"]
    BB30["Block 30\n0x57e68c\n0x57e68e"]
    BB31["Block 31\n0x57e690\n0x57e693"]
    BB32["Block 32\n0x57e698\n0x57e69f"]
    BB33["Block 33\n0x57e659\n0x57e67e"]
    BB34["Block 34\n0x57e4ed\n0x57e4f3"]
    BB35["Block 35\n0x57e6bb\n0x57e6c1"]
    BB36["Block 36\n0x57e6c3\n0x57e6c9"]
    BB37["Block 37\n0x57e6cb\n0x57e6d0"]
    BB38["Block 38\n0x57e6d1\n0x57e6d6"]
    BB0 -->|"branch false"| BB35
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB34
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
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
    BB26 -->|"fallthrough"| BB35
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57e4d0 | 0x57e4df | 0 | 2 |
| 1 | 0x57e4e5 | 0x57e4eb | 1 | 2 |
| 2 | 0x57e4f8 | 0x57e52e | 1 | 2 |
| 3 | 0x57e530 | 0x57e536 | 1 | 2 |
| 4 | 0x57e547 | 0x57e557 | 2 | 2 |
| 5 | 0x57e559 | 0x57e55f | 1 | 2 |
| 6 | 0x57e56c | 0x57e57c | 2 | 2 |
| 7 | 0x57e57e | 0x57e584 | 1 | 2 |
| 8 | 0x57e592 | 0x57e5a4 | 2 | 2 |
| 9 | 0x57e5b2 | 0x57e5c4 | 1 | 2 |
| 10 | 0x57e5d2 | 0x57e5e4 | 1 | 2 |
| 11 | 0x57e5f2 | 0x57e604 | 1 | 2 |
| 12 | 0x57e606 | 0x57e606 | 1 | 1 |
| 13 | 0x57e5e6 | 0x57e5f0 | 1 | 1 |
| 14 | 0x57e5c6 | 0x57e5d0 | 1 | 1 |
| 15 | 0x57e5a6 | 0x57e5b0 | 1 | 1 |
| 16 | 0x57e586 | 0x57e590 | 1 | 1 |
| 17 | 0x57e561 | 0x57e567 | 1 | 1 |
| 18 | 0x57e538 | 0x57e542 | 1 | 1 |
| 19 | 0x57e610 | 0x57e622 | 8 | 2 |
| 20 | 0x57e624 | 0x57e624 | 1 | 1 |
| 21 | 0x57e628 | 0x57e630 | 2 | 2 |
| 22 | 0x57e632 | 0x57e632 | 1 | 1 |
| 23 | 0x57e637 | 0x57e645 | 2 | 2 |
| 24 | 0x57e647 | 0x57e647 | 1 | 1 |
| 25 | 0x57e649 | 0x57e64f | 2 | 2 |
| 26 | 0x57e6a1 | 0x57e6b4 | 1 | 1 |
| 27 | 0x57e651 | 0x57e657 | 1 | 2 |
| 28 | 0x57e680 | 0x57e686 | 1 | 2 |
| 29 | 0x57e688 | 0x57e68a | 1 | 2 |
| 30 | 0x57e68c | 0x57e68e | 1 | 2 |
| 31 | 0x57e690 | 0x57e693 | 3 | 1 |
| 32 | 0x57e698 | 0x57e69f | 2 | 1 |
| 33 | 0x57e659 | 0x57e67e | 1 | 1 |
| 34 | 0x57e4ed | 0x57e4f3 | 1 | 1 |
| 35 | 0x57e6bb | 0x57e6c1 | 5 | 2 |
| 36 | 0x57e6c3 | 0x57e6c9 | 1 | 2 |
| 37 | 0x57e6cb | 0x57e6d0 | 1 | 0 |
| 38 | 0x57e6d1 | 0x57e6d6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 4 |
| `iVar3` | local | 1 |
| `iVar4` | local | 7 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x541490, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x57c400, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x57c420, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x57c440, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x57c460, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x52d1e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x57db20, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0057e4d0["FUN_0057e4d0"]
    FUN_0057b480_caller["FUN_0057b480"]
    FUN_0057b480_caller --> FUN_0057e4d0
    FUN_00541490_callee["FUN_00541490"]
    FUN_0057e4d0 -->|"call"| FUN_00541490_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057e4d0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057e4d0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057e4d0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057e4d0 -->|"call"| FUN_0053fb70_callee
    FUN_0057c400_callee["FUN_0057c400"]
    FUN_0057e4d0 -->|"call"| FUN_0057c400_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057e4d0 -->|"call"| FUN_0053fb70_callee
    FUN_0057c420_callee["FUN_0057c420"]
    FUN_0057e4d0 -->|"call"| FUN_0057c420_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057e4d0 -->|"call"| FUN_0053fb70_callee
    FUN_0057c440_callee["FUN_0057c440"]
    FUN_0057e4d0 -->|"call"| FUN_0057c440_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057e4d0 -->|"call"| FUN_0053fb70_callee
    FUN_0057c460_callee["FUN_0057c460"]
    FUN_0057e4d0 -->|"call"| FUN_0057c460_callee
    FUN_0052d1e0_callee["FUN_0052d1e0"]
    FUN_0057e4d0 -->|"call"| FUN_0052d1e0_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_0057e4d0 -->|"call"| FUN_00506ea0_callee
    FUN_0057db20_callee["FUN_0057db20"]
    FUN_0057e4d0 -->|"call"| FUN_0057db20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057b480` | `—` | `0x57b480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00541490` | `—` | `0x541490` | `0x57e502` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57e51a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57e548` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57e56d` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57e593` | No | No |  |
| `FUN_0057c400` | `—` | `0x57c400` | `0x57e59d` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57e5b3` | No | No |  |
| `FUN_0057c420` | `—` | `0x57c420` | `0x57e5bd` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57e5d3` | No | No |  |
| `FUN_0057c440` | `—` | `0x57c440` | `0x57e5dd` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57e5f3` | No | No |  |
| `FUN_0057c460` | `—` | `0x57c460` | `0x57e5fd` | No | No |  |
| `FUN_0052d1e0` | `—` | `0x52d1e0` | `0x57e615` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x57e666` | No | No |  |
| `FUN_0057db20` | `—` | `0x57db20` | `0x57e693` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57b490` | FUN_0057b480 | — | UNCONDITIONAL_CALL | Yes | Yes |
