# Function: `FUN_0058a330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58a330` |
| **Signature** | `undefined FUN_0058a330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x58a330\n0x58a33b"]
    BB1["Block 1\n0x58a341\n0x58a344"]
    BB2["Block 2\n0x58a34a\n0x58a351"]
    BB3["Block 3\n0x58a357\n0x58a35f"]
    BB4["Block 4\n0x58a361\n0x58a368"]
    BB5["Block 5\n0x58aa32\n0x58aa35"]
    BB6["Block 6\n0x58a36e\n0x58a396"]
    BB7["Block 7\n0x58a39c\n0x58a3aa"]
    BB8["Block 8\n0x58a3b0\n0x58a3c5"]
    BB9["Block 9\n0x58a3cb\n0x58a3dd"]
    BB10["Block 10\n0x58a3e3\n0x58a4a9"]
    BB11["Block 11\n0x58a4b0\n0x58a4fc"]
    BB12["Block 12\n0x58a4fe\n0x58a551"]
    BB13["Block 13\n0x58a556\n0x58a564"]
    BB14["Block 14\n0x58a566\n0x58a57b"]
    BB15["Block 15\n0x58a57d\n0x58a592"]
    BB16["Block 16\n0x58a594\n0x58a5a6"]
    BB17["Block 17\n0x58a5a8\n0x58a5c6"]
    BB18["Block 18\n0x58a5cc\n0x58a65c"]
    BB19["Block 19\n0x58a676\n0x58a685"]
    BB20["Block 20\n0x58a687\n0x58a68a"]
    BB21["Block 21\n0x58a65e\n0x58a66f"]
    BB22["Block 22\n0x58a68c\n0x58a68c"]
    BB23["Block 23\n0x58a671\n0x58a674"]
    BB24["Block 24\n0x58a68f\n0x58a6b1"]
    BB25["Block 25\n0x58a6bb\n0x58a6bb"]
    BB26["Block 26\n0x58a6b3\n0x58a6b9"]
    BB27["Block 27\n0x58a6c1\n0x58a77f"]
    BB28["Block 28\n0x58a782\n0x58aa25"]
    BB29["Block 29\n0x58aa2a\n0x58aa2d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB29
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB28
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58a330 | 0x58a33b | 0 | 2 |
| 1 | 0x58a341 | 0x58a344 | 1 | 2 |
| 2 | 0x58a34a | 0x58a351 | 1 | 2 |
| 3 | 0x58a357 | 0x58a35f | 1 | 2 |
| 4 | 0x58a361 | 0x58a368 | 1 | 2 |
| 5 | 0x58aa32 | 0x58aa35 | 4 | 0 |
| 6 | 0x58a36e | 0x58a396 | 2 | 2 |
| 7 | 0x58a39c | 0x58a3aa | 1 | 2 |
| 8 | 0x58a3b0 | 0x58a3c5 | 1 | 2 |
| 9 | 0x58a3cb | 0x58a3dd | 1 | 2 |
| 10 | 0x58a3e3 | 0x58a4a9 | 1 | 1 |
| 11 | 0x58a4b0 | 0x58a4fc | 2 | 2 |
| 12 | 0x58a4fe | 0x58a551 | 1 | 1 |
| 13 | 0x58a556 | 0x58a564 | 4 | 2 |
| 14 | 0x58a566 | 0x58a57b | 1 | 2 |
| 15 | 0x58a57d | 0x58a592 | 1 | 2 |
| 16 | 0x58a594 | 0x58a5a6 | 2 | 2 |
| 17 | 0x58a5a8 | 0x58a5c6 | 3 | 2 |
| 18 | 0x58a5cc | 0x58a65c | 2 | 2 |
| 19 | 0x58a676 | 0x58a685 | 1 | 2 |
| 20 | 0x58a687 | 0x58a68a | 1 | 1 |
| 21 | 0x58a65e | 0x58a66f | 1 | 2 |
| 22 | 0x58a68c | 0x58a68c | 2 | 1 |
| 23 | 0x58a671 | 0x58a674 | 1 | 1 |
| 24 | 0x58a68f | 0x58a6b1 | 3 | 2 |
| 25 | 0x58a6bb | 0x58a6bb | 1 | 1 |
| 26 | 0x58a6b3 | 0x58a6b9 | 1 | 1 |
| 27 | 0x58a6c1 | 0x58a77f | 2 | 1 |
| 28 | 0x58a782 | 0x58aa25 | 2 | 1 |
| 29 | 0x58aa2a | 0x58aa2d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_28` | local | 43 |
| `fStack_2c` | local | 47 |
| `fStack_30` | local | 46 |
| `fVar1` | local | 6 |
| `fVar10` | local | 3 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar2` | local | 3 |
| `fVar3` | local | 3 |
| `fVar4` | local | 1 |
| `fVar8` | local | 2 |
| `fVar9` | local | 1 |
| `iStack_34` | local | 3 |
| `iVar5` | local | 18 |
| `iVar6` | local | 1 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x586b00, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x403d60, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x728520, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x404330, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0058a330["FUN_0058a330"]
    FUN_0058fae0_caller["FUN_0058fae0"]
    FUN_0058fae0_caller --> FUN_0058a330
    None_callee[""]
    FUN_0058a330 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0058a330 --->|"indirect"| None_callee
    FUN_00586b00_callee["FUN_00586b00"]
    FUN_0058a330 -->|"call"| FUN_00586b00_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0058a330 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0058a330 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0058a330 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0058a330 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0058a330 -->|"call"| FUN_0056e0d0_callee
    FUN_00403d60_callee["FUN_00403d60"]
    FUN_0058a330 -->|"call"| FUN_00403d60_callee
    None_callee[""]
    FUN_0058a330 -->|"call"| None_callee
    None_callee[""]
    FUN_0058a330 -->|"call"| None_callee
    None_callee[""]
    FUN_0058a330 -->|"call"| None_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058a330 -->|"call"| FUN_007170c0_callee
    FUN_00728520_callee["FUN_00728520"]
    FUN_0058a330 -->|"call"| FUN_00728520_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0058a330 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0058a330 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0058a330 -->|"call"| FUN_0056e0d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058fae0` | `—` | `0x58fae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58a377` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58a384` | Yes | No |  |
| `FUN_00586b00` | `—` | `0x586b00` | `0x58a38a` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x58a3a0` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x58a3b4` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x58a3cf` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x58a3e8` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x58a3f4` | No | No |  |
| `FUN_00403d60` | `—` | `0x403d60` | `0x58a41d` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x58a42c` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x58a4c6` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x58a4ca` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58a51e` | No | No |  |
| `FUN_00728520` | `—` | `0x728520` | `0x58a551` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x58a55a` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x58a56a` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x58a581` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x58a598` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x58a5aa` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58a63e` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x58a649` | No | Yes | FUN_00409737 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x58a652` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x58a662` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x58a678` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58a6d0` | Yes | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x58a72f` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58a76f` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x58a77a` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58a813` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x58a823` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58a8bd` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x58a8cd` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58a967` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x58a977` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58aa15` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x58aa25` | No | No |  |
| `FUN_00588050` | `—` | `0x588050` | `0x58aa2d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58fc53` | FUN_0058fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x96a7cc` | — | FUN_0058a330 | — | READ | Yes | Yes |
