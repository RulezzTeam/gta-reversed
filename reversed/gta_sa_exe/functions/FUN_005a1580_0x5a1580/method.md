# Function: `FUN_005a1580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a1580` |
| **Signature** | `undefined FUN_005a1580(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x5a1580\n0x5a1593"]
    BB1["Block 1\n0x5a1595\n0x5a159e"]
    BB2["Block 2\n0x5a15a4\n0x5a15c3"]
    BB3["Block 3\n0x5a15c5\n0x5a15c5"]
    BB4["Block 4\n0x5a15cb\n0x5a15d1"]
    BB5["Block 5\n0x5a15d7\n0x5a15de"]
    BB6["Block 6\n0x5a15e0\n0x5a15f0"]
    BB7["Block 7\n0x5a15f2\n0x5a15ff"]
    BB8["Block 8\n0x5a1605\n0x5a1612"]
    BB9["Block 9\n0x5a1614\n0x5a1638"]
    BB10["Block 10\n0x5a163e\n0x5a164f"]
    BB11["Block 11\n0x5a1655\n0x5a1663"]
    BB12["Block 12\n0x5a1729\n0x5a172f"]
    BB13["Block 13\n0x5a1731\n0x5a1745"]
    BB14["Block 14\n0x5a174c\n0x5a174c"]
    BB15["Block 15\n0x5a1747\n0x5a174a"]
    BB16["Block 16\n0x5a174f\n0x5a1799"]
    BB17["Block 17\n0x5a1669\n0x5a166e"]
    BB18["Block 18\n0x5a1670\n0x5a1673"]
    BB19["Block 19\n0x5a1679\n0x5a1686"]
    BB20["Block 20\n0x5a1688\n0x5a168e"]
    BB21["Block 21\n0x5a1693\n0x5a16d4"]
    BB22["Block 22\n0x5a16d6\n0x5a16db"]
    BB23["Block 23\n0x5a16dd\n0x5a16df"]
    BB24["Block 24\n0x5a16e4\n0x5a1726"]
    BB25["Block 25\n0x5a179e\n0x5a17a2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB25
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB25
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB25
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB25
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a1580 | 0x5a1593 | 0 | 2 |
| 1 | 0x5a1595 | 0x5a159e | 1 | 2 |
| 2 | 0x5a15a4 | 0x5a15c3 | 2 | 2 |
| 3 | 0x5a15c5 | 0x5a15c5 | 1 | 1 |
| 4 | 0x5a15cb | 0x5a15d1 | 2 | 2 |
| 5 | 0x5a15d7 | 0x5a15de | 1 | 2 |
| 6 | 0x5a15e0 | 0x5a15f0 | 1 | 2 |
| 7 | 0x5a15f2 | 0x5a15ff | 1 | 2 |
| 8 | 0x5a1605 | 0x5a1612 | 3 | 2 |
| 9 | 0x5a1614 | 0x5a1638 | 1 | 1 |
| 10 | 0x5a163e | 0x5a164f | 2 | 2 |
| 11 | 0x5a1655 | 0x5a1663 | 1 | 2 |
| 12 | 0x5a1729 | 0x5a172f | 1 | 2 |
| 13 | 0x5a1731 | 0x5a1745 | 1 | 2 |
| 14 | 0x5a174c | 0x5a174c | 1 | 1 |
| 15 | 0x5a1747 | 0x5a174a | 1 | 1 |
| 16 | 0x5a174f | 0x5a1799 | 2 | 1 |
| 17 | 0x5a1669 | 0x5a166e | 1 | 2 |
| 18 | 0x5a1670 | 0x5a1673 | 1 | 2 |
| 19 | 0x5a1679 | 0x5a1686 | 2 | 2 |
| 20 | 0x5a1688 | 0x5a168e | 1 | 1 |
| 21 | 0x5a1693 | 0x5a16d4 | 2 | 2 |
| 22 | 0x5a16d6 | 0x5a16db | 1 | 2 |
| 23 | 0x5a16dd | 0x5a16df | 1 | 1 |
| 24 | 0x5a16e4 | 0x5a1726 | 3 | 0 |
| 25 | 0x5a179e | 0x5a17a2 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fVar1` | local | 1 |
| `iStack_4` | local | 7 |
| `iStack_8` | local | 7 |
| `iStack_c` | local | 7 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar5` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x506ed0, 8) |
| call_arg | callee: (ram, 0x59e9b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x542860, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x706f60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a1580["FUN_005a1580"]
    FUN_0053a570_caller["FUN_0053a570"]
    FUN_0053a570_caller --> FUN_005a1580
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005a1580 -->|"call"| FUN_0056e210_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_005a1580 -->|"call"| FUN_0056e0d0_callee
    FUN_00506ed0_callee["FUN_00506ed0"]
    FUN_005a1580 -->|"call"| FUN_00506ed0_callee
    FUN_0059e9b0_callee["FUN_0059e9b0"]
    FUN_005a1580 -->|"call"| FUN_0059e9b0_callee
    FUN_00542860_callee["FUN_00542860"]
    FUN_005a1580 -->|"call"| FUN_00542860_callee
    None_callee[""]
    FUN_005a1580 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005a1580 --->|"indirect"| None_callee
    FUN_00706f60_callee["FUN_00706f60"]
    FUN_005a1580 -->|"call"| FUN_00706f60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053a570` | `—` | `0x53a570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5a15e2` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5a15f5` | No | No |  |
| `FUN_00506ed0` | `—` | `0x506ed0` | `0x5a168e` | No | No |  |
| `FUN_0059e9b0` | `—` | `0x59e9b0` | `0x5a16bf` | No | No |  |
| `FUN_00542860` | `—` | `0x542860` | `0x5a16df` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a171d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a173d` | Yes | No |  |
| `FUN_00706f60` | `—` | `0x706f60` | `0x5a1794` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53aaa2` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
