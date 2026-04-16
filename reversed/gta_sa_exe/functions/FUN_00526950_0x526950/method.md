# Function: `FUN_00526950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x526950` |
| **Signature** | `undefined FUN_00526950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x526950\n0x526963"]
    BB1["Block 1\n0x526965\n0x526976"]
    BB2["Block 2\n0x526978\n0x526980"]
    BB3["Block 3\n0x526982\n0x5269a6"]
    BB4["Block 4\n0x5269a9\n0x5269b6"]
    BB5["Block 5\n0x5269b8\n0x5269d5"]
    BB6["Block 6\n0x526abf\n0x526ad4"]
    BB7["Block 7\n0x5269db\n0x5269f8"]
    BB8["Block 8\n0x526a01\n0x526a04"]
    BB9["Block 9\n0x526a06\n0x526a06"]
    BB10["Block 10\n0x5269fa\n0x5269ff"]
    BB11["Block 11\n0x526a0e\n0x526a1f"]
    BB12["Block 12\n0x526a1f\n0x526a1f"]
    BB13["Block 13\n0x526a21\n0x526a24"]
    BB14["Block 14\n0x526a6d\n0x526a7a"]
    BB15["Block 15\n0x526aaa\n0x526abe"]
    BB16["Block 16\n0x526a7c\n0x526aa9"]
    BB17["Block 17\n0x526a26\n0x526a43"]
    BB18["Block 18\n0x526a4c\n0x526a4f"]
    BB19["Block 19\n0x526a51\n0x526a51"]
    BB20["Block 20\n0x526a45\n0x526a4a"]
    BB21["Block 21\n0x526a59\n0x526a6b"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x526950 | 0x526963 | 0 | 2 |
| 1 | 0x526965 | 0x526976 | 1 | 2 |
| 2 | 0x526978 | 0x526980 | 1 | 2 |
| 3 | 0x526982 | 0x5269a6 | 1 | 1 |
| 4 | 0x5269a9 | 0x5269b6 | 3 | 2 |
| 5 | 0x5269b8 | 0x5269d5 | 2 | 2 |
| 6 | 0x526abf | 0x526ad4 | 1 | 0 |
| 7 | 0x5269db | 0x5269f8 | 2 | 2 |
| 8 | 0x526a01 | 0x526a04 | 1 | 2 |
| 9 | 0x526a06 | 0x526a06 | 1 | 1 |
| 10 | 0x5269fa | 0x5269ff | 1 | 1 |
| 11 | 0x526a0e | 0x526a1f | 3 | 1 |
| 12 | 0x526a1f | 0x526a1f | 2 | 2 |
| 13 | 0x526a21 | 0x526a24 | 1 | 2 |
| 14 | 0x526a6d | 0x526a7a | 2 | 2 |
| 15 | 0x526aaa | 0x526abe | 1 | 0 |
| 16 | 0x526a7c | 0x526aa9 | 1 | 0 |
| 17 | 0x526a26 | 0x526a43 | 1 | 2 |
| 18 | 0x526a4c | 0x526a4f | 1 | 2 |
| 19 | 0x526a51 | 0x526a51 | 1 | 1 |
| 20 | 0x526a45 | 0x526a4a | 1 | 1 |
| 21 | 0x526a59 | 0x526a6b | 3 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 4 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x588be0, 8) |
| call_arg | callee: (ram, 0x51d770, 8) |
| call_arg | callee: (ram, 0x51e560, 8) |
| call_arg | callee: (ram, 0x51e560, 8) |
| call_arg | callee: (ram, 0x51e560, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00526950["FUN_00526950"]
    FUN_0052a012_caller["FUN_0052a012"]
    FUN_0052a012_caller --> FUN_00526950
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00526950 -->|"call"| FUN_006a0050_callee
    FUN_00588be0_callee["FUN_00588be0"]
    FUN_00526950 -->|"call"| FUN_00588be0_callee
    thunk_FUN_00409b61_callee["thunk_FUN_00409b61"]
    FUN_00526950 -->|"call"| thunk_FUN_00409b61_callee
    thunk_FUN_004014e2_callee["thunk_FUN_004014e2"]
    FUN_00526950 -->|"call"| thunk_FUN_004014e2_callee
    thunk_FUN_004014e2_callee["thunk_FUN_004014e2"]
    FUN_00526950 -->|"call"| thunk_FUN_004014e2_callee
    thunk_FUN_004014e2_callee["thunk_FUN_004014e2"]
    FUN_00526950 -->|"call"| thunk_FUN_004014e2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052a012` | `—` | `0x52a012` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52699b` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x5269a1` | No | No |  |
| `thunk_FUN_00409b61` | `—` | `0x51d770` | `0x5269ce` | No | Yes | FUN_00409b61 |
| `thunk_FUN_004014e2` | `—` | `0x51e560` | `0x526a18` | No | Yes | FUN_004014e2 |
| `thunk_FUN_004014e2` | `—` | `0x51e560` | `0x526a64` | No | Yes | FUN_004014e2 |
| `thunk_FUN_004014e2` | `—` | `0x51e560` | `0x526a8f` | No | Yes | FUN_004014e2 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52a71f` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6ec2d` | — | FUN_00526950 | — | READ | Yes | Yes |
