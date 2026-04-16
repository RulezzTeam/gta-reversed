# Function: `FUN_0071dcd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71dcd0` |
| **Signature** | `undefined FUN_0071dcd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x71dcd0\n0x71dd11"]
    BB1["Block 1\n0x71dd13\n0x71dd13"]
    BB2["Block 2\n0x71dd14\n0x71dd16"]
    BB3["Block 3\n0x71dd18\n0x71dd18"]
    BB4["Block 4\n0x71dd19\n0x71dd1c"]
    BB5["Block 5\n0x71dd31\n0x71dd31"]
    BB6["Block 6\n0x71dd40\n0x71dd51"]
    BB7["Block 7\n0x71dd5e\n0x71dd5e"]
    BB8["Block 8\n0x71dd60\n0x71dd71"]
    BB9["Block 9\n0x71dd82\n0x71dd82"]
    BB10["Block 10\n0x71dd90\n0x71dda1"]
    BB11["Block 11\n0x71ddae\n0x71ddae"]
    BB12["Block 12\n0x71ddb0\n0x71ddc1"]
    BB13["Block 13\n0x71ddd2\n0x71ddd2"]
    BB14["Block 14\n0x71dde0\n0x71ddf1"]
    BB15["Block 15\n0x71ddfe\n0x71ddfe"]
    BB16["Block 16\n0x71de00\n0x71de11"]
    BB17["Block 17\n0x71de13\n0x71de37"]
    BB18["Block 18\n0x71df5f\n0x71df68"]
    BB19["Block 19\n0x71df6e\n0x71e037"]
    BB20["Block 20\n0x71de3d\n0x71de49"]
    BB21["Block 21\n0x71de4f\n0x71df1d"]
    BB22["Block 22\n0x71df2a\n0x71df2a"]
    BB23["Block 23\n0x71df1f\n0x71df28"]
    BB24["Block 24\n0x71df31\n0x71df5e"]
    BB25["Block 25\n0x71e03d\n0x71e040"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB25
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB13
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB15
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71dcd0 | 0x71dd11 | 0 | 2 |
| 1 | 0x71dd13 | 0x71dd13 | 1 | 1 |
| 2 | 0x71dd14 | 0x71dd16 | 2 | 2 |
| 3 | 0x71dd18 | 0x71dd18 | 1 | 1 |
| 4 | 0x71dd19 | 0x71dd1c | 2 | 2 |
| 5 | 0x71dd31 | 0x71dd31 | 2 | 2 |
| 6 | 0x71dd40 | 0x71dd51 | 1 | 1 |
| 7 | 0x71dd5e | 0x71dd5e | 2 | 2 |
| 8 | 0x71dd60 | 0x71dd71 | 1 | 1 |
| 9 | 0x71dd82 | 0x71dd82 | 2 | 2 |
| 10 | 0x71dd90 | 0x71dda1 | 1 | 1 |
| 11 | 0x71ddae | 0x71ddae | 2 | 2 |
| 12 | 0x71ddb0 | 0x71ddc1 | 1 | 1 |
| 13 | 0x71ddd2 | 0x71ddd2 | 2 | 2 |
| 14 | 0x71dde0 | 0x71ddf1 | 1 | 1 |
| 15 | 0x71ddfe | 0x71ddfe | 2 | 2 |
| 16 | 0x71de00 | 0x71de11 | 1 | 1 |
| 17 | 0x71de13 | 0x71de37 | 1 | 2 |
| 18 | 0x71df5f | 0x71df68 | 1 | 2 |
| 19 | 0x71df6e | 0x71e037 | 1 | 1 |
| 20 | 0x71de3d | 0x71de49 | 1 | 2 |
| 21 | 0x71de4f | 0x71df1d | 1 | 2 |
| 22 | 0x71df2a | 0x71df2a | 1 | 1 |
| 23 | 0x71df1f | 0x71df28 | 1 | 1 |
| 24 | 0x71df31 | 0x71df5e | 2 | 0 |
| 25 | 0x71e03d | 0x71e040 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar9` | local | 5 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `iVar7` | local | 2 |
| `iVar8` | local | 2 |
| `in_stack_0000001c` | local | 5 |
| `in_stack_00000020` | local | 5 |
| `in_stack_00000024` | local | 5 |
| `in_stack_00000028` | local | 1 |
| `in_stack_0000002c` | local | 1 |
| `uVar1` | local | 6 |
| `uVar2` | local | 12 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100002be, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100002c2, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100002c6, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100002ca, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100002ce, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100002d2, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100002da, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100002e6, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100002a6, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100002aa, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0071dcd0["FUN_0071dcd0"]
    FUN_005b4c80_caller["FUN_005b4c80"]
    FUN_005b4c80_caller --> FUN_0071dcd0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071dcd0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071dcd0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071dcd0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071dcd0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071dcd0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071dcd0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071dcd0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071dcd0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071dcd0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071dcd0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071dcd0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071dcd0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071dcd0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071dcd0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071dcd0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071dcd0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071dcd0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b4c80` | `—` | `0x5b4c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71dcdb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71dcec` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71dcfd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71de5e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71de74` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71de8a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71dea0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71deb6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71decc` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71dee2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71def7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71df0c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71df7d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71df93` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71dfa9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71dfbf` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71dfd5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71dfeb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71e001` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71e016` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71e02b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b4d5b` | FUN_005b4c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
