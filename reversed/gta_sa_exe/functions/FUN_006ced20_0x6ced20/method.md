# Function: `FUN_006ced20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ced20` |
| **Signature** | `undefined FUN_006ced20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6ced20\n0x6ced30"]
    BB1["Block 1\n0x6cee4d\n0x6cee4e"]
    BB2["Block 2\n0x6ced36\n0x6ced40"]
    BB3["Block 3\n0x6cee4d\n0x6cee4e"]
    BB4["Block 4\n0x6ced46\n0x6ced4e"]
    BB5["Block 5\n0x6ced50\n0x6ced61"]
    BB6["Block 6\n0x6ced63\n0x6ced82"]
    BB7["Block 7\n0x6ced84\n0x6ced8c"]
    BB8["Block 8\n0x6ced8e\n0x6ced90"]
    BB9["Block 9\n0x6ced92\n0x6ceda3"]
    BB10["Block 10\n0x6ceda5\n0x6cedbc"]
    BB11["Block 11\n0x6ceddd\n0x6cede3"]
    BB12["Block 12\n0x6cedbe\n0x6ceddb"]
    BB13["Block 13\n0x6cede9\n0x6cede9"]
    BB14["Block 14\n0x6cedf0\n0x6cedf0"]
    BB15["Block 15\n0x6cedf6\n0x6cedfe"]
    BB16["Block 16\n0x6cee00\n0x6cee02"]
    BB17["Block 17\n0x6cee12\n0x6cee23"]
    BB18["Block 18\n0x6cee2d\n0x6cee2d"]
    BB19["Block 19\n0x6cee33\n0x6cee33"]
    BB20["Block 20\n0x6cee04\n0x6cee10"]
    BB21["Block 21\n0x6cee39\n0x6cee4e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ced20 | 0x6ced30 | 0 | 2 |
| 1 | 0x6cee4d | 0x6cee4e | 1 | 0 |
| 2 | 0x6ced36 | 0x6ced40 | 1 | 2 |
| 3 | 0x6cee4d | 0x6cee4e | 1 | 0 |
| 4 | 0x6ced46 | 0x6ced4e | 1 | 2 |
| 5 | 0x6ced50 | 0x6ced61 | 1 | 2 |
| 6 | 0x6ced63 | 0x6ced82 | 1 | 2 |
| 7 | 0x6ced84 | 0x6ced8c | 1 | 1 |
| 8 | 0x6ced8e | 0x6ced90 | 1 | 2 |
| 9 | 0x6ced92 | 0x6ceda3 | 2 | 2 |
| 10 | 0x6ceda5 | 0x6cedbc | 1 | 2 |
| 11 | 0x6ceddd | 0x6cede3 | 1 | 1 |
| 12 | 0x6cedbe | 0x6ceddb | 1 | 1 |
| 13 | 0x6cede9 | 0x6cede9 | 2 | 1 |
| 14 | 0x6cedf0 | 0x6cedf0 | 3 | 1 |
| 15 | 0x6cedf6 | 0x6cedfe | 3 | 2 |
| 16 | 0x6cee00 | 0x6cee02 | 1 | 2 |
| 17 | 0x6cee12 | 0x6cee23 | 2 | 2 |
| 18 | 0x6cee2d | 0x6cee2d | 1 | 1 |
| 19 | 0x6cee33 | 0x6cee33 | 2 | 1 |
| 20 | 0x6cee04 | 0x6cee10 | 1 | 1 |
| 21 | 0x6cee39 | 0x6cee4e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `fVar1` | local | 3 |
| `fVar3` | local | 6 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b1880, 8) |
| call_arg | callee: (ram, 0x404330, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ced20["FUN_006ced20"]
    FUN_006b1880_callee["FUN_006b1880"]
    FUN_006ced20 -->|"call"| FUN_006b1880_callee
    FUN_00404330_callee["FUN_00404330"]
    FUN_006ced20 -->|"call"| FUN_00404330_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` | `0x6ced23` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x6cedd3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871c50` | — | — | DATA | No | Yes |
