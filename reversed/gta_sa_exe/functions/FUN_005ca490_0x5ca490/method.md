# Function: `FUN_005ca490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca490` |
| **Signature** | `undefined FUN_005ca490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca490\n0x5ca4a2"]
    BB1["Block 1\n0x5ca4a4\n0x5ca4da"]
    BB2["Block 2\n0x5ca4dc\n0x5ca4dc"]
    BB3["Block 3\n0x5ca4de\n0x5ca4f6"]
    BB4["Block 4\n0x5ca4f7\n0x5ca4fb"]
    BB5["Block 5\n0x5ca4fd\n0x5ca500"]
    BB6["Block 6\n0x5ca502\n0x5ca524"]
    BB7["Block 7\n0x5ca527\n0x5ca56e"]
    BB8["Block 8\n0x5ca574\n0x5ca57e"]
    BB9["Block 9\n0x5ca580\n0x5ca5ac"]
    BB10["Block 10\n0x5ca5ae\n0x5ca5ae"]
    BB11["Block 11\n0x5ca5b0\n0x5ca5bc"]
    BB12["Block 12\n0x5ca5be\n0x5ca5be"]
    BB13["Block 13\n0x5ca5c0\n0x5ca5ce"]
    BB14["Block 14\n0x5ca5d0\n0x5ca5de"]
    BB15["Block 15\n0x5ca5e1\n0x5ca5e3"]
    BB16["Block 16\n0x5ca5e5\n0x5ca604"]
    BB17["Block 17\n0x5ca606\n0x5ca622"]
    BB18["Block 18\n0x5ca629\n0x5ca62e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca490 | 0x5ca4a2 | 0 | 2 |
| 1 | 0x5ca4a4 | 0x5ca4da | 1 | 2 |
| 2 | 0x5ca4dc | 0x5ca4dc | 1 | 1 |
| 3 | 0x5ca4de | 0x5ca4f6 | 2 | 0 |
| 4 | 0x5ca4f7 | 0x5ca4fb | 1 | 2 |
| 5 | 0x5ca4fd | 0x5ca500 | 1 | 2 |
| 6 | 0x5ca502 | 0x5ca524 | 2 | 1 |
| 7 | 0x5ca527 | 0x5ca56e | 2 | 2 |
| 8 | 0x5ca574 | 0x5ca57e | 1 | 1 |
| 9 | 0x5ca580 | 0x5ca5ac | 2 | 2 |
| 10 | 0x5ca5ae | 0x5ca5ae | 1 | 1 |
| 11 | 0x5ca5b0 | 0x5ca5bc | 2 | 2 |
| 12 | 0x5ca5be | 0x5ca5be | 1 | 1 |
| 13 | 0x5ca5c0 | 0x5ca5ce | 2 | 2 |
| 14 | 0x5ca5d0 | 0x5ca5de | 1 | 1 |
| 15 | 0x5ca5e1 | 0x5ca5e3 | 2 | 2 |
| 16 | 0x5ca5e5 | 0x5ca604 | 2 | 2 |
| 17 | 0x5ca606 | 0x5ca622 | 2 | 2 |
| 18 | 0x5ca629 | 0x5ca62e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 5 |
| `iVar5` | local | 3 |
| `piStack_4` | local | 3 |
| `uStack_8` | local | 4 |
| `uVar1` | local | 2 |
| `uVar3` | local | 8 |
| `uVar4` | local | 9 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5cf890, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5cf890, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005ca490["FUN_005ca490"]
    FUN_005ca6e0_caller["FUN_005ca6e0"]
    FUN_005ca6e0_caller --> FUN_005ca490
    None_callee[""]
    FUN_005ca490 --->|"indirect"| None_callee
    FUN_005cf890_callee["FUN_005cf890"]
    FUN_005ca490 -->|"call"| FUN_005cf890_callee
    FUN_005cf890_callee["FUN_005cf890"]
    FUN_005ca490 -->|"call"| FUN_005cf890_callee
    None_callee[""]
    FUN_005ca490 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ca6e0` | `—` | `0x5ca6e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ca522` | Yes | No |  |
| `FUN_005cf890` | `—` | `0x5cf890` | `0x5ca535` | No | No |  |
| `FUN_005cf890` | `—` | `0x5cf890` | `0x5ca54e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ca5dc` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ca6e6` | FUN_005ca6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
