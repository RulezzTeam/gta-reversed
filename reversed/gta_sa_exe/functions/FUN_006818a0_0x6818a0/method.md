# Function: `FUN_006818a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6818a0` |
| **Signature** | `undefined FUN_006818a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6818a0\n0x6818a5"]
    BB1["Block 1\n0x6818a7\n0x6818ac"]
    BB2["Block 2\n0x6818ae\n0x6818bd"]
    BB3["Block 3\n0x6818bf\n0x6818c4"]
    BB4["Block 4\n0x6818c6\n0x6818ca"]
    BB5["Block 5\n0x6818cc\n0x6818cc"]
    BB6["Block 6\n0x6818d3\n0x6818d7"]
    BB7["Block 7\n0x6818d9\n0x6818dc"]
    BB8["Block 8\n0x6818e1\n0x6818e5"]
    BB9["Block 9\n0x6818e7\n0x6818f6"]
    BB10["Block 10\n0x6818f8\n0x6818fc"]
    BB11["Block 11\n0x6818fe\n0x681902"]
    BB12["Block 12\n0x681904\n0x681904"]
    BB13["Block 13\n0x68190a\n0x68190e"]
    BB14["Block 14\n0x681910\n0x681913"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6818a0 | 0x6818a5 | 0 | 1 |
| 1 | 0x6818a7 | 0x6818ac | 2 | 2 |
| 2 | 0x6818ae | 0x6818bd | 1 | 2 |
| 3 | 0x6818bf | 0x6818c4 | 1 | 2 |
| 4 | 0x6818c6 | 0x6818ca | 1 | 1 |
| 5 | 0x6818cc | 0x6818cc | 2 | 1 |
| 6 | 0x6818d3 | 0x6818d7 | 3 | 2 |
| 7 | 0x6818d9 | 0x6818dc | 1 | 1 |
| 8 | 0x6818e1 | 0x6818e5 | 2 | 2 |
| 9 | 0x6818e7 | 0x6818f6 | 1 | 2 |
| 10 | 0x6818f8 | 0x6818fc | 1 | 2 |
| 11 | 0x6818fe | 0x681902 | 1 | 1 |
| 12 | 0x681904 | 0x681904 | 2 | 1 |
| 13 | 0x68190a | 0x68190e | 3 | 2 |
| 14 | 0x681910 | 0x681913 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `iVar3` | local | 6 |
| `in_ECX` | local | 1 |
| `piVar4` | local | 4 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006818a0["FUN_006818a0"]
    FUN_00601640_caller["FUN_00601640"]
    FUN_00601640_caller --> FUN_006818a0
    None_callee[""]
    FUN_006818a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006818a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006818a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006818a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00601640` | `—` | `0x601640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6818b8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6818ca` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6818f1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681902` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60175c` | FUN_00601640 | — | UNCONDITIONAL_CALL | Yes | Yes |
