# Function: `FUN_014c254a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c254a` |
| **Signature** | `undefined FUN_014c254a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x14c254a\n0x14c2567"]
    BB1["Block 1\n0x14c2683\n0x14c2685"]
    BB2["Block 2\n0x14c268a\n0x14c268d"]
    BB3["Block 3\n0x14c268f\n0x14c2692"]
    BB4["Block 4\n0x14c26a8\n0x14c26ab"]
    BB5["Block 5\n0x14c26ad\n0x14c26b0"]
    BB6["Block 6\n0x14c26b2\n0x14c26be"]
    BB7["Block 7\n0x14c26c0\n0x14c26c0"]
    BB8["Block 8\n0x14c2694\n0x14c269d"]
    BB9["Block 9\n0x14c26a0\n0x14c26a6"]
    BB10["Block 10\n0x14c26c7\n0x14c26ca"]
    BB11["Block 11\n0x14c256d\n0x14c256f"]
    BB12["Block 12\n0x14c2574\n0x14c257e"]
    BB13["Block 13\n0x14c2580\n0x14c258c"]
    BB14["Block 14\n0x14c258e\n0x14c2590"]
    BB15["Block 15\n0x14c2593\n0x14c259b"]
    BB16["Block 16\n0x14c259d\n0x14c25ae"]
    BB17["Block 17\n0x14c25b1\n0x14c25b1"]
    BB18["Block 18\n0x14c25b1\n0x14c25b1"]
    BB19["Block 19\n0x14c25b3\n0x14c25b5"]
    BB20["Block 20\n0x14c25b8\n0x14c25b8"]
    BB21["Block 21\n0x14c25b8\n0x14c25b8"]
    BB22["Block 22\n0x14c25ba\n0x14c25c1"]
    BB23["Block 23\n0x14c25c5\n0x14c263a"]
    BB24["Block 24\n0x14c2640\n0x14c2646"]
    BB25["Block 25\n0x14c265e\n0x14c2661"]
    BB26["Block 26\n0x14c2663\n0x14c2671"]
    BB27["Block 27\n0x14c2673\n0x14c2673"]
    BB28["Block 28\n0x14c2648\n0x14c264f"]
    BB29["Block 29\n0x14c2656\n0x14c265c"]
    BB30["Block 30\n0x14c267a\n0x14c267f"]
    BB31["Block 31\n0x14c26cc\n0x14c26ce"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB31
    BB10 -->|"branch true"| BB2
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB18
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB15
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c254a | 0x14c2567 | 0 | 2 |
| 1 | 0x14c2683 | 0x14c2685 | 1 | 1 |
| 2 | 0x14c268a | 0x14c268d | 2 | 2 |
| 3 | 0x14c268f | 0x14c2692 | 1 | 2 |
| 4 | 0x14c26a8 | 0x14c26ab | 2 | 2 |
| 5 | 0x14c26ad | 0x14c26b0 | 1 | 2 |
| 6 | 0x14c26b2 | 0x14c26be | 1 | 1 |
| 7 | 0x14c26c0 | 0x14c26c0 | 2 | 1 |
| 8 | 0x14c2694 | 0x14c269d | 1 | 1 |
| 9 | 0x14c26a0 | 0x14c26a6 | 2 | 1 |
| 10 | 0x14c26c7 | 0x14c26ca | 2 | 2 |
| 11 | 0x14c256d | 0x14c256f | 1 | 1 |
| 12 | 0x14c2574 | 0x14c257e | 2 | 2 |
| 13 | 0x14c2580 | 0x14c258c | 1 | 2 |
| 14 | 0x14c258e | 0x14c2590 | 1 | 1 |
| 15 | 0x14c2593 | 0x14c259b | 2 | 2 |
| 16 | 0x14c259d | 0x14c25ae | 1 | 1 |
| 17 | 0x14c25b1 | 0x14c25b1 | 2 | 2 |
| 18 | 0x14c25b1 | 0x14c25b1 | 1 | 1 |
| 19 | 0x14c25b3 | 0x14c25b5 | 1 | 1 |
| 20 | 0x14c25b8 | 0x14c25b8 | 2 | 2 |
| 21 | 0x14c25b8 | 0x14c25b8 | 1 | 1 |
| 22 | 0x14c25ba | 0x14c25c1 | 2 | 2 |
| 23 | 0x14c25c5 | 0x14c263a | 2 | 1 |
| 24 | 0x14c2640 | 0x14c2646 | 2 | 2 |
| 25 | 0x14c265e | 0x14c2661 | 1 | 2 |
| 26 | 0x14c2663 | 0x14c2671 | 1 | 1 |
| 27 | 0x14c2673 | 0x14c2673 | 1 | 1 |
| 28 | 0x14c2648 | 0x14c264f | 1 | 1 |
| 29 | 0x14c2656 | 0x14c265c | 2 | 1 |
| 30 | 0x14c267a | 0x14c267f | 2 | 2 |
| 31 | 0x14c26cc | 0x14c26ce | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_118` | local | 4 |
| `bStack_12` | local | 4 |
| `cVar3` | local | 3 |
| `iVar1` | local | 1 |
| `pbVar8` | local | 3 |
| `puVar6` | local | 3 |
| `puVar9` | local | 6 |
| `uVar2` | local | 10 |
| `uVar4` | local | 4 |
| `uVar5` | local | 3 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x100060a8, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000017c, 4) |
| call_arg | callee: (ram, 0x14c42a3, 8) |
| call_arg | callee: (ram, 0x14c4054, 8) |
| call_arg | callee: (ram, 0x14c4054, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c254a["FUN_014c254a"]
    FUN_014c22f7_caller["FUN_014c22f7"]
    FUN_014c22f7_caller --> FUN_014c254a
    None_callee[""]
    FUN_014c254a --->|"indirect"| None_callee
    FUN_014c42a3_callee["FUN_014c42a3"]
    FUN_014c254a -->|"call"| FUN_014c42a3_callee
    FUN_014c4054_callee["FUN_014c4054"]
    FUN_014c254a -->|"call"| FUN_014c4054_callee
    FUN_014c4054_callee["FUN_014c4054"]
    FUN_014c254a -->|"call"| FUN_014c4054_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c22f7` | `—` | `0x14c22f7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100060a8, 4)` | `—` | `(ram, 0x100060a8, 4)` | `0x14c255e` | Yes | No |  |
| `FUN_014c42a3` | `—` | `0x14c42a3` | `0x14c25e4` | No | No |  |
| `FUN_014c4054` | `—` | `0x14c4054` | `0x14c2608` | No | No |  |
| `FUN_014c4054` | `—` | `0x14c4054` | `0x14c2630` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c2488` | FUN_014c22f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
