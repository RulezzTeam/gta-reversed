# Function: `FUN_00532db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532db0` |
| **Signature** | `undefined FUN_00532db0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x532db0\n0x532e9a"]
    BB1["Block 1\n0x532e9c\n0x532eaa"]
    BB2["Block 2\n0x532eaf\n0x532ebd"]
    BB3["Block 3\n0x532ebf\n0x532ecd"]
    BB4["Block 4\n0x532ed2\n0x532ee1"]
    BB5["Block 5\n0x532ee3\n0x532ef1"]
    BB6["Block 6\n0x532ef6\n0x532f05"]
    BB7["Block 7\n0x532f07\n0x532f15"]
    BB8["Block 8\n0x532f1a\n0x532f29"]
    BB9["Block 9\n0x532f2b\n0x532f39"]
    BB10["Block 10\n0x532f3e\n0x532f4d"]
    BB11["Block 11\n0x532f4f\n0x532f5d"]
    BB12["Block 12\n0x532f62\n0x532f71"]
    BB13["Block 13\n0x532f73\n0x532f81"]
    BB14["Block 14\n0x532f86\n0x532f95"]
    BB15["Block 15\n0x532f97\n0x532fa5"]
    BB16["Block 16\n0x532faa\n0x532fb9"]
    BB17["Block 17\n0x532fbb\n0x532fc9"]
    BB18["Block 18\n0x532fce\n0x532fdd"]
    BB19["Block 19\n0x532fdf\n0x532feb"]
    BB20["Block 20\n0x532ff4\n0x532ff7"]
    BB21["Block 21\n0x532fed\n0x532ff2"]
    BB22["Block 22\n0x532ffc\n0x533001"]
    BB23["Block 23\n0x533003\n0x53300c"]
    BB24["Block 24\n0x53300f\n0x533013"]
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
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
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
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x532db0 | 0x532e9a | 0 | 2 |
| 1 | 0x532e9c | 0x532eaa | 1 | 1 |
| 2 | 0x532eaf | 0x532ebd | 2 | 2 |
| 3 | 0x532ebf | 0x532ecd | 1 | 1 |
| 4 | 0x532ed2 | 0x532ee1 | 2 | 2 |
| 5 | 0x532ee3 | 0x532ef1 | 1 | 1 |
| 6 | 0x532ef6 | 0x532f05 | 2 | 2 |
| 7 | 0x532f07 | 0x532f15 | 1 | 1 |
| 8 | 0x532f1a | 0x532f29 | 2 | 2 |
| 9 | 0x532f2b | 0x532f39 | 1 | 1 |
| 10 | 0x532f3e | 0x532f4d | 2 | 2 |
| 11 | 0x532f4f | 0x532f5d | 1 | 1 |
| 12 | 0x532f62 | 0x532f71 | 2 | 2 |
| 13 | 0x532f73 | 0x532f81 | 1 | 1 |
| 14 | 0x532f86 | 0x532f95 | 2 | 2 |
| 15 | 0x532f97 | 0x532fa5 | 1 | 1 |
| 16 | 0x532faa | 0x532fb9 | 2 | 2 |
| 17 | 0x532fbb | 0x532fc9 | 1 | 1 |
| 18 | 0x532fce | 0x532fdd | 2 | 2 |
| 19 | 0x532fdf | 0x532feb | 1 | 2 |
| 20 | 0x532ff4 | 0x532ff7 | 1 | 1 |
| 21 | 0x532fed | 0x532ff2 | 1 | 1 |
| 22 | 0x532ffc | 0x533001 | 3 | 2 |
| 23 | 0x533003 | 0x53300c | 1 | 1 |
| 24 | 0x53300f | 0x533013 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_1c` | local | 37 |
| `fStack_20` | local | 37 |
| `fStack_24` | local | 37 |
| `fStack_2c` | local | 36 |
| `fStack_30` | local | 36 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar1` | local | 1 |
| `puVar2` | local | 1 |
| `uStack_10` | local | 36 |
| `uStack_14` | local | 36 |
| `uStack_18` | local | 36 |
| `uStack_28` | local | 36 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00532db0["FUN_00532db0"]
    FUN_00535fa0_caller["FUN_00535fa0"]
    FUN_00535fa0_caller --> FUN_00532db0
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00532db0 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00532db0 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00532db0 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00532db0 -->|"call"| FUN_0059c730_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00532db0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00532db0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00532db0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00532db0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00532db0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00532db0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00532db0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00532db0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00532db0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00532db0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00532db0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00532db0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00532db0 -->|"call"| FUN_0054f560_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00535fa0` | `—` | `0x535fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x532e19` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x532e45` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x532e65` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x532e79` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x532e9e` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x532eaa` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x532ec1` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x532ecd` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x532ee5` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x532ef1` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x532f09` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x532f15` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x532f2d` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x532f39` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x532f51` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x532f5d` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x532f75` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x532f81` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x532f99` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x532fa5` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x532fbd` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x532fc9` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x532fed` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x532ff7` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x533007` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53689b` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
