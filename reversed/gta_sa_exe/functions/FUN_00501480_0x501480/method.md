# Function: `FUN_00501480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x501480` |
| **Signature** | `undefined FUN_00501480(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x501480\n0x50148b"]
    BB1["Block 1\n0x50148d\n0x5014aa"]
    BB2["Block 2\n0x50162e\n0x50162f"]
    BB3["Block 3\n0x5014b0\n0x5014d0"]
    BB4["Block 4\n0x5014d2\n0x5014e0"]
    BB5["Block 5\n0x5014e2\n0x5014e6"]
    BB6["Block 6\n0x5014e8\n0x5014ff"]
    BB7["Block 7\n0x501505\n0x501526"]
    BB8["Block 8\n0x50162e\n0x50162f"]
    BB9["Block 9\n0x501529\n0x501537"]
    BB10["Block 10\n0x50153d\n0x501542"]
    BB11["Block 11\n0x501544\n0x501559"]
    BB12["Block 12\n0x50155b\n0x50156c"]
    BB13["Block 13\n0x501570\n0x501570"]
    BB14["Block 14\n0x5015aa\n0x5015b7"]
    BB15["Block 15\n0x5015b9\n0x5015c3"]
    BB16["Block 16\n0x501578\n0x501582"]
    BB17["Block 17\n0x501584\n0x501584"]
    BB18["Block 18\n0x50158c\n0x5015a3"]
    BB19["Block 19\n0x50160a\n0x501614"]
    BB20["Block 20\n0x5015cb\n0x5015cf"]
    BB21["Block 21\n0x5015d5\n0x5015da"]
    BB22["Block 22\n0x5015dc\n0x5015f0"]
    BB23["Block 23\n0x5015f3\n0x501607"]
    BB24["Block 24\n0x501616\n0x501616"]
    BB25["Block 25\n0x50161e\n0x50162f"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB24
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"switch case"| BB20
    BB18 -->|"switch case"| BB19
    BB18 -->|"switch case"| BB25
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x501480 | 0x50148b | 0 | 2 |
| 1 | 0x50148d | 0x5014aa | 1 | 2 |
| 2 | 0x50162e | 0x50162f | 1 | 0 |
| 3 | 0x5014b0 | 0x5014d0 | 2 | 2 |
| 4 | 0x5014d2 | 0x5014e0 | 1 | 2 |
| 5 | 0x5014e2 | 0x5014e6 | 1 | 2 |
| 6 | 0x5014e8 | 0x5014ff | 1 | 2 |
| 7 | 0x501505 | 0x501526 | 3 | 0 |
| 8 | 0x50162e | 0x50162f | 1 | 0 |
| 9 | 0x501529 | 0x501537 | 1 | 2 |
| 10 | 0x50153d | 0x501542 | 1 | 2 |
| 11 | 0x501544 | 0x501559 | 1 | 2 |
| 12 | 0x50155b | 0x50156c | 1 | 2 |
| 13 | 0x501570 | 0x501570 | 2 | 1 |
| 14 | 0x5015aa | 0x5015b7 | 2 | 2 |
| 15 | 0x5015b9 | 0x5015c3 | 1 | 1 |
| 16 | 0x501578 | 0x501582 | 3 | 2 |
| 17 | 0x501584 | 0x501584 | 1 | 1 |
| 18 | 0x50158c | 0x5015a3 | 2 | 3 |
| 19 | 0x50160a | 0x501614 | 1 | 1 |
| 20 | 0x5015cb | 0x5015cf | 1 | 1 |
| 21 | 0x5015d5 | 0x5015da | 2 | 2 |
| 22 | 0x5015dc | 0x5015f0 | 1 | 0 |
| 23 | 0x5015f3 | 0x501607 | 1 | 0 |
| 24 | 0x501616 | 0x501616 | 1 | 1 |
| 25 | 0x50161e | 0x50162f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 3 |
| `cVar1` | local | 1 |
| `fVar5` | local | 8 |
| `in_ECX` | local | 1 |
| `sVar2` | local | 2 |
| `uVar3` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4fca10, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4fca10, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4fca10, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00501480["FUN_00501480"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_00501480
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_00501480 -->|"call"| FUN_004f4d10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_00501480 -->|"call"| FUN_004d88c0_callee
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_00501480 -->|"call"| FUN_004f4d10_callee
    FUN_004fca10_callee["FUN_004fca10"]
    FUN_00501480 -->|"call"| FUN_004fca10_callee
    FUN_004fca10_callee["FUN_004fca10"]
    FUN_00501480 -->|"call"| FUN_004fca10_callee
    FUN_004fca10_callee["FUN_004fca10"]
    FUN_00501480 -->|"call"| FUN_004fca10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x501497` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x5014c9` | No | No |  |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x50150f` | No | No |  |
| `FUN_004fca10` | `—` | `0x4fca10` | `0x5015ea` | No | No |  |
| `FUN_004fca10` | `—` | `0x4fca10` | `0x501601` | No | No |  |
| `FUN_004fca10` | `—` | `0x4fca10` | `0x501629` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501fe4` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5021d0` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
