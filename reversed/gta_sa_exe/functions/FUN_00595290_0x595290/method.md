# Function: `FUN_00595290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x595290` |
| **Signature** | `undefined FUN_00595290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x595290\n0x59529e"]
    BB1["Block 1\n0x5952a0\n0x5952a4"]
    BB2["Block 2\n0x5952a6\n0x5952b3"]
    BB3["Block 3\n0x5952b8\n0x5952bc"]
    BB4["Block 4\n0x5952be\n0x5952c0"]
    BB5["Block 5\n0x5952c3\n0x5952c7"]
    BB6["Block 6\n0x5952c9\n0x5952d0"]
    BB7["Block 7\n0x5952f0\n0x5952f0"]
    BB8["Block 8\n0x5952d2\n0x5952db"]
    BB9["Block 9\n0x5952dd\n0x5952dd"]
    BB10["Block 10\n0x5952e3\n0x5952ee"]
    BB11["Block 11\n0x5952f6\n0x5952f6"]
    BB12["Block 12\n0x5952f8\n0x5952ff"]
    BB13["Block 13\n0x595160\n0x595319"]
    BB14["Block 14\n0x595172\n0x595177"]
    BB15["Block 15\n0x595199\n0x59519b"]
    BB16["Block 16\n0x5951bd\n0x5951bf"]
    BB17["Block 17\n0x5951e1\n0x5951ee"]
    BB18["Block 18\n0x5951f5\n0x5951f7"]
    BB19["Block 19\n0x5951c1\n0x5951e0"]
    BB20["Block 20\n0x59519d\n0x5951bc"]
    BB21["Block 21\n0x595179\n0x595198"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB5
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB21
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x595290 | 0x59529e | 0 | 1 |
| 1 | 0x5952a0 | 0x5952a4 | 2 | 2 |
| 2 | 0x5952a6 | 0x5952b3 | 1 | 1 |
| 3 | 0x5952b8 | 0x5952bc | 2 | 2 |
| 4 | 0x5952be | 0x5952c0 | 1 | 1 |
| 5 | 0x5952c3 | 0x5952c7 | 2 | 2 |
| 6 | 0x5952c9 | 0x5952d0 | 1 | 2 |
| 7 | 0x5952f0 | 0x5952f0 | 1 | 1 |
| 8 | 0x5952d2 | 0x5952db | 1 | 2 |
| 9 | 0x5952dd | 0x5952dd | 1 | 1 |
| 10 | 0x5952e3 | 0x5952ee | 2 | 1 |
| 11 | 0x5952f6 | 0x5952f6 | 2 | 1 |
| 12 | 0x5952f8 | 0x5952ff | 2 | 2 |
| 13 | 0x595160 | 0x595319 | 1 | 2 |
| 14 | 0x595172 | 0x595177 | 1 | 2 |
| 15 | 0x595199 | 0x59519b | 1 | 2 |
| 16 | 0x5951bd | 0x5951bf | 1 | 2 |
| 17 | 0x5951e1 | 0x5951ee | 1 | 1 |
| 18 | 0x5951f5 | 0x5951f7 | 2 | 0 |
| 19 | 0x5951c1 | 0x5951e0 | 1 | 0 |
| 20 | 0x59519d | 0x5951bc | 1 | 0 |
| 21 | 0x595179 | 0x595198 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar4` | local | 6 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 6 |
| `uVar2` | local | 3 |
| `unaff_ESI` | local | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x592230, 8) |
| call_arg | callee: (ram, 0x5984b0, 8) |
| call_arg | callee: (ram, 0x5e4220, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x610f20, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x44e1a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00595290["FUN_00595290"]
    FUN_00598f50_caller["FUN_00598f50"]
    FUN_00598f50_caller --> FUN_00595290
    FUN_00598010_caller["FUN_00598010"]
    FUN_00598010_caller --> FUN_00595290
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_00595290 -->|"call"| FUN_004d3990_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_00595290 -->|"call"| FUN_004d3fd0_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_00595290 -->|"call"| FUN_004d3990_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_00595290 -->|"call"| FUN_004d3fd0_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_00595290 -->|"call"| FUN_004d3990_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_00595290 -->|"call"| FUN_004d3fd0_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_00595290 -->|"call"| FUN_004d3fd0_callee
    FUN_00592230_callee["FUN_00592230"]
    FUN_00595290 -->|"call"| FUN_00592230_callee
    FUN_005984b0_callee["FUN_005984b0"]
    FUN_00595290 -->|"call"| FUN_005984b0_callee
    FUN_005e4220_callee["FUN_005e4220"]
    FUN_00595290 -->|"call"| FUN_005e4220_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_00595290 -->|"call"| FUN_005e0170_callee
    FUN_00610f20_callee["FUN_00610f20"]
    FUN_00595290 -->|"call"| FUN_00610f20_callee
    thunk_FUN_01564320_callee["thunk_FUN_01564320"]
    FUN_00595290 -->|"call"| thunk_FUN_01564320_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00598f50` | `—` | `0x598f50` |
| `FUN_00598010` | `—` | `0x598010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x59517e` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x595187` | No | No |  |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x5951a2` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x5951ab` | No | No |  |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x5951c6` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x5951cf` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x5951e6` | No | No |  |
| `FUN_00592230` | `—` | `0x592230` | `0x5952a6` | No | No |  |
| `FUN_005984b0` | `—` | `0x5984b0` | `0x5952b3` | No | No |  |
| `FUN_005e4220` | `—` | `0x5e4220` | `0x5952c9` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x5952d4` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x5952e6` | No | No |  |
| `thunk_FUN_01564320` | `—` | `0x44e1a0` | `0x59530e` | No | Yes | FUN_01564320 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x598027` | FUN_00598010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599034` | FUN_00598f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
