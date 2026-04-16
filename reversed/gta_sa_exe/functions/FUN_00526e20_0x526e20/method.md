# Function: `FUN_00526e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x526e20` |
| **Signature** | `undefined FUN_00526e20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x526e20\n0x526e33"]
    BB1["Block 1\n0x526e35\n0x526e46"]
    BB2["Block 2\n0x526e48\n0x526e50"]
    BB3["Block 3\n0x526e52\n0x526e76"]
    BB4["Block 4\n0x526e79\n0x526e86"]
    BB5["Block 5\n0x526e88\n0x526ea5"]
    BB6["Block 6\n0x526eab\n0x526ec8"]
    BB7["Block 7\n0x526ed1\n0x526ed4"]
    BB8["Block 8\n0x526ed6\n0x526ed6"]
    BB9["Block 9\n0x526eca\n0x526ecf"]
    BB10["Block 10\n0x526ede\n0x526eef"]
    BB11["Block 11\n0x526ef5\n0x526ef8"]
    BB12["Block 12\n0x526efa\n0x526f17"]
    BB13["Block 13\n0x526f20\n0x526f23"]
    BB14["Block 14\n0x526f25\n0x526f25"]
    BB15["Block 15\n0x526f19\n0x526f1e"]
    BB16["Block 16\n0x526f2d\n0x526f3f"]
    BB17["Block 17\n0x526f41\n0x526f44"]
    BB18["Block 18\n0x526f8f\n0x526fb0"]
    BB19["Block 19\n0x526f46\n0x526f63"]
    BB20["Block 20\n0x526f65\n0x526f74"]
    BB21["Block 21\n0x526f7f\n0x526f8e"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB21
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB11
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x526e20 | 0x526e33 | 0 | 2 |
| 1 | 0x526e35 | 0x526e46 | 1 | 2 |
| 2 | 0x526e48 | 0x526e50 | 1 | 2 |
| 3 | 0x526e52 | 0x526e76 | 1 | 1 |
| 4 | 0x526e79 | 0x526e86 | 3 | 2 |
| 5 | 0x526e88 | 0x526ea5 | 2 | 2 |
| 6 | 0x526eab | 0x526ec8 | 2 | 2 |
| 7 | 0x526ed1 | 0x526ed4 | 1 | 2 |
| 8 | 0x526ed6 | 0x526ed6 | 1 | 1 |
| 9 | 0x526eca | 0x526ecf | 1 | 1 |
| 10 | 0x526ede | 0x526eef | 3 | 2 |
| 11 | 0x526ef5 | 0x526ef8 | 2 | 2 |
| 12 | 0x526efa | 0x526f17 | 1 | 2 |
| 13 | 0x526f20 | 0x526f23 | 1 | 2 |
| 14 | 0x526f25 | 0x526f25 | 1 | 1 |
| 15 | 0x526f19 | 0x526f1e | 1 | 1 |
| 16 | 0x526f2d | 0x526f3f | 3 | 2 |
| 17 | 0x526f41 | 0x526f44 | 1 | 2 |
| 18 | 0x526f8f | 0x526fb0 | 2 | 0 |
| 19 | 0x526f46 | 0x526f63 | 2 | 2 |
| 20 | 0x526f65 | 0x526f74 | 1 | 1 |
| 21 | 0x526f7f | 0x526f8e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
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

## Call Graph

```mermaid
flowchart LR
    FUN_00526e20["FUN_00526e20"]
    FUN_0052a012_caller["FUN_0052a012"]
    FUN_0052a012_caller --> FUN_00526e20
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00526e20 -->|"call"| FUN_006a0050_callee
    FUN_00588be0_callee["FUN_00588be0"]
    FUN_00526e20 -->|"call"| FUN_00588be0_callee
    thunk_FUN_00409b61_callee["thunk_FUN_00409b61"]
    FUN_00526e20 -->|"call"| thunk_FUN_00409b61_callee
    thunk_FUN_004014e2_callee["thunk_FUN_004014e2"]
    FUN_00526e20 -->|"call"| thunk_FUN_004014e2_callee
    thunk_FUN_004014e2_callee["thunk_FUN_004014e2"]
    FUN_00526e20 -->|"call"| thunk_FUN_004014e2_callee
    thunk_FUN_004014e2_callee["thunk_FUN_004014e2"]
    FUN_00526e20 -->|"call"| thunk_FUN_004014e2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052a012` | `—` | `0x52a012` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x526e6b` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x526e71` | No | No |  |
| `thunk_FUN_00409b61` | `—` | `0x51d770` | `0x526e9e` | No | Yes | FUN_00409b61 |
| `thunk_FUN_004014e2` | `—` | `0x51e560` | `0x526ee8` | No | Yes | FUN_004014e2 |
| `thunk_FUN_004014e2` | `—` | `0x51e560` | `0x526f38` | No | Yes | FUN_004014e2 |
| `thunk_FUN_004014e2` | `—` | `0x51e560` | `0x526f69` | No | Yes | FUN_004014e2 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52a70c` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6ec2d` | — | FUN_00526e20 | — | READ | Yes | Yes |
