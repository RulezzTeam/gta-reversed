# Function: `FUN_006af426`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6af426` |
| **Signature** | `undefined FUN_006af426(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x6af426\n0x6af463"]
    BB1["Block 1\n0x6af465\n0x6af465"]
    BB2["Block 2\n0x6af468\n0x6af47b"]
    BB3["Block 3\n0x6af47d\n0x6af47d"]
    BB4["Block 4\n0x6af480\n0x6af494"]
    BB5["Block 5\n0x6af496\n0x6af496"]
    BB6["Block 6\n0x6af499\n0x6af4ac"]
    BB7["Block 7\n0x6af4ae\n0x6af4ae"]
    BB8["Block 8\n0x6af4b1\n0x6af4c2"]
    BB9["Block 9\n0x6af4c9\n0x6af4c9"]
    BB10["Block 10\n0x6af4c4\n0x6af4c7"]
    BB11["Block 11\n0x6af4cc\n0x6af50b"]
    BB12["Block 12\n0x6af50d\n0x6af545"]
    BB13["Block 13\n0x6af548\n0x6af57d"]
    BB14["Block 14\n0x6af5e1\n0x6af5e3"]
    BB15["Block 15\n0x6af57f\n0x6af581"]
    BB16["Block 16\n0x6af583\n0x6af5a2"]
    BB17["Block 17\n0x6af5a4\n0x6af5df"]
    BB18["Block 18\n0x6af5e5\n0x6af5f2"]
    BB19["Block 19\n0x6af5f8\n0x6af5fd"]
    BB20["Block 20\n0x6af604\n0x6af604"]
    BB21["Block 21\n0x6af5ff\n0x6af602"]
    BB22["Block 22\n0x6af607\n0x6af645"]
    BB23["Block 23\n0x6af647\n0x6af681"]
    BB24["Block 24\n0x6af684\n0x6af6b9"]
    BB25["Block 25\n0x6af71d\n0x6af71f"]
    BB26["Block 26\n0x6af6bb\n0x6af6bd"]
    BB27["Block 27\n0x6af6bf\n0x6af6e0"]
    BB28["Block 28\n0x6af6e4\n0x6af71b"]
    BB29["Block 29\n0x6af725\n0x6af72e"]
    BB30["Block 30\n0x6af734\n0x6af8be"]
    BB31["Block 31\n0x6af8d5\n0x6af8df"]
    BB32["Block 32\n0x6af8c0\n0x6af8d3"]
    BB33["Block 33\n0x6af8e2\n0x6af8e9"]
    BB34["Block 34\n0x6af8eb\n0x6af901"]
    BB35["Block 35\n0x6af904\n0x6af90b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB30
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6af426 | 0x6af463 | 0 | 2 |
| 1 | 0x6af465 | 0x6af465 | 1 | 1 |
| 2 | 0x6af468 | 0x6af47b | 2 | 2 |
| 3 | 0x6af47d | 0x6af47d | 1 | 1 |
| 4 | 0x6af480 | 0x6af494 | 2 | 2 |
| 5 | 0x6af496 | 0x6af496 | 1 | 1 |
| 6 | 0x6af499 | 0x6af4ac | 2 | 2 |
| 7 | 0x6af4ae | 0x6af4ae | 1 | 1 |
| 8 | 0x6af4b1 | 0x6af4c2 | 2 | 2 |
| 9 | 0x6af4c9 | 0x6af4c9 | 1 | 1 |
| 10 | 0x6af4c4 | 0x6af4c7 | 1 | 1 |
| 11 | 0x6af4cc | 0x6af50b | 2 | 2 |
| 12 | 0x6af50d | 0x6af545 | 1 | 1 |
| 13 | 0x6af548 | 0x6af57d | 2 | 2 |
| 14 | 0x6af5e1 | 0x6af5e3 | 1 | 2 |
| 15 | 0x6af57f | 0x6af581 | 1 | 2 |
| 16 | 0x6af583 | 0x6af5a2 | 1 | 2 |
| 17 | 0x6af5a4 | 0x6af5df | 2 | 1 |
| 18 | 0x6af5e5 | 0x6af5f2 | 3 | 1 |
| 19 | 0x6af5f8 | 0x6af5fd | 2 | 2 |
| 20 | 0x6af604 | 0x6af604 | 1 | 1 |
| 21 | 0x6af5ff | 0x6af602 | 1 | 1 |
| 22 | 0x6af607 | 0x6af645 | 2 | 2 |
| 23 | 0x6af647 | 0x6af681 | 1 | 1 |
| 24 | 0x6af684 | 0x6af6b9 | 2 | 2 |
| 25 | 0x6af71d | 0x6af71f | 1 | 2 |
| 26 | 0x6af6bb | 0x6af6bd | 1 | 2 |
| 27 | 0x6af6bf | 0x6af6e0 | 1 | 2 |
| 28 | 0x6af6e4 | 0x6af71b | 2 | 1 |
| 29 | 0x6af725 | 0x6af72e | 3 | 1 |
| 30 | 0x6af734 | 0x6af8be | 2 | 2 |
| 31 | 0x6af8d5 | 0x6af8df | 1 | 1 |
| 32 | 0x6af8c0 | 0x6af8d3 | 1 | 1 |
| 33 | 0x6af8e2 | 0x6af8e9 | 2 | 2 |
| 34 | 0x6af8eb | 0x6af901 | 1 | 1 |
| 35 | 0x6af904 | 0x6af90b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar12` | local | 2 |
| `cVar6` | local | 4 |
| `fVar13` | local | 2 |
| `fVar4` | local | 1 |
| `fVar5` | local | 2 |
| `iVar1` | local | 1 |
| `iVar7` | local | 2 |
| `in_ECX` | local | 1 |
| `in_stack_00000070` | local | 1 |
| `in_stack_00000080` | local | 11 |
| `param_10` | param | 12 |
| `param_11` | param | 12 |
| `param_12` | param | 12 |
| `param_14` | param | 11 |
| `param_15` | param | 11 |
| `param_16` | param | 11 |
| `param_17` | param | 11 |
| `param_18` | param | 11 |
| `param_2` | param | 10 |
| `param_21` | param | 10 |
| `param_3` | param | 11 |
| `param_4` | param | 11 |
| `param_5` | param | 11 |
| `param_6` | param | 14 |
| `param_7` | param | 11 |
| `param_8` | param | 11 |
| `param_9` | param | 14 |
| `pfVar10` | local | 6 |
| `piVar8` | local | 12 |
| `puVar9` | local | 1 |
| `uVar11` | local | 4 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `unaff_retaddr` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_21 | float |
| parameter | param_18 | float |
| parameter | param_17 | float |
| parameter | param_16 | float |
| parameter | param_15 | float |
| parameter | param_14 | float |
| parameter | param_12 | float |
| parameter | param_11 | float |
| parameter | param_10 | float |
| parameter | param_9 | float |
| parameter | param_8 | float |
| parameter | param_7 | float |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006af426["FUN_006af426"]
    FUN_00401c57_caller["FUN_00401c57"]
    FUN_00401c57_caller --> FUN_006af426
    FUN_00535300_callee["FUN_00535300"]
    FUN_006af426 -->|"call"| FUN_00535300_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_006af426 -->|"call"| FUN_005674e0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_006af426 -->|"call"| FUN_005674e0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_006af426 -->|"call"| FUN_005674e0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_006af426 -->|"call"| FUN_005674e0_callee
    None_callee[""]
    FUN_006af426 --->|"indirect"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006af426 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006af426 -->|"call"| FUN_0059c730_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_006af426 -->|"call"| FUN_0053cc70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401c57` | `—` | `0x401c57` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x6af429` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x6af501` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x6af573` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x6af63b` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x6af6af` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6af738` | Yes | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6af7b7` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6af7ea` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x6af8f6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401c5d` | FUN_00401c57 | — | UNCONDITIONAL_CALL | Yes | Yes |
