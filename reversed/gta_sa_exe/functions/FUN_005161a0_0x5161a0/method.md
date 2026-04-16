# Function: `FUN_005161a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5161a0` |
| **Signature** | `undefined FUN_005161a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x5161a0\n0x5161e5"]
    BB1["Block 1\n0x5161f0\n0x516200"]
    BB2["Block 2\n0x516202\n0x516207"]
    BB3["Block 3\n0x51620d\n0x516212"]
    BB4["Block 4\n0x516214\n0x516222"]
    BB5["Block 5\n0x516227\n0x516238"]
    BB6["Block 6\n0x51623e\n0x51624f"]
    BB7["Block 7\n0x516255\n0x51625a"]
    BB8["Block 8\n0x516261\n0x516261"]
    BB9["Block 9\n0x51625c\n0x51625f"]
    BB10["Block 10\n0x516264\n0x51628d"]
    BB11["Block 11\n0x516293\n0x5162a8"]
    BB12["Block 12\n0x5162ae\n0x5162d3"]
    BB13["Block 13\n0x5162d5\n0x5162e3"]
    BB14["Block 14\n0x5162e8\n0x516395"]
    BB15["Block 15\n0x516397\n0x5163c5"]
    BB16["Block 16\n0x5163c8\n0x5163ce"]
    BB17["Block 17\n0x5163d4\n0x5163dc"]
    BB18["Block 18\n0x5163de\n0x5163e8"]
    BB19["Block 19\n0x5163eb\n0x5163f5"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB1
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5161a0 | 0x5161e5 | 0 | 2 |
| 1 | 0x5161f0 | 0x516200 | 2 | 2 |
| 2 | 0x516202 | 0x516207 | 1 | 2 |
| 3 | 0x51620d | 0x516212 | 2 | 2 |
| 4 | 0x516214 | 0x516222 | 1 | 1 |
| 5 | 0x516227 | 0x516238 | 2 | 2 |
| 6 | 0x51623e | 0x51624f | 1 | 2 |
| 7 | 0x516255 | 0x51625a | 1 | 2 |
| 8 | 0x516261 | 0x516261 | 1 | 1 |
| 9 | 0x51625c | 0x51625f | 1 | 1 |
| 10 | 0x516264 | 0x51628d | 2 | 2 |
| 11 | 0x516293 | 0x5162a8 | 1 | 2 |
| 12 | 0x5162ae | 0x5162d3 | 1 | 2 |
| 13 | 0x5162d5 | 0x5162e3 | 1 | 1 |
| 14 | 0x5162e8 | 0x516395 | 2 | 2 |
| 15 | 0x516397 | 0x5163c5 | 1 | 1 |
| 16 | 0x5163c8 | 0x5163ce | 7 | 2 |
| 17 | 0x5163d4 | 0x5163dc | 1 | 2 |
| 18 | 0x5163de | 0x5163e8 | 1 | 0 |
| 19 | 0x5163eb | 0x5163f5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `asStack_80` | local | 15 |
| `cVar4` | local | 2 |
| `fStack_50` | local | 16 |
| `fStack_54` | local | 16 |
| `fStack_58` | local | 16 |
| `fStack_5c` | local | 17 |
| `fStack_60` | local | 17 |
| `fStack_64` | local | 17 |
| `fStack_68` | local | 17 |
| `fStack_6c` | local | 17 |
| `fStack_70` | local | 17 |
| `fStack_78` | local | 15 |
| `fStack_7c` | local | 17 |
| `fVar3` | local | 1 |
| `iStack_74` | local | 17 |
| `iVar2` | local | 3 |
| `iVar6` | local | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar5` | local | 4 |
| `piVar1` | local | 1 |
| `sVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x564a20, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x509a30, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005161a0["FUN_005161a0"]
    FUN_00518500_caller["FUN_00518500"]
    FUN_00518500_caller --> FUN_005161a0
    FUN_00564a20_callee["FUN_00564a20"]
    FUN_005161a0 -->|"call"| FUN_00564a20_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_005161a0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_005161a0 -->|"call"| FUN_0054f1b0_callee
    thunk_FUN_004058ee_callee["thunk_FUN_004058ee"]
    FUN_005161a0 -->|"call"| thunk_FUN_004058ee_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_005161a0 -->|"call"| FUN_00535300_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_005161a0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_005161a0 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_005161a0 -->|"call"| FUN_0059c890_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005161a0 -->|"call"| FUN_0059c910_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_005161a0 -->|"call"| FUN_0056a490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00518500` | `—` | `0x518500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00564a20` | `—` | `0x564a20` | `0x5161d0` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x516216` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x516222` | No | No |  |
| `thunk_FUN_004058ee` | `—` | `0x509a30` | `0x516245` | No | Yes | FUN_004058ee |
| `FUN_00535300` | `—` | `0x535300` | `0x5162b0` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5162d7` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5162e3` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x5162f6` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51634e` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51638b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x518a52` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
