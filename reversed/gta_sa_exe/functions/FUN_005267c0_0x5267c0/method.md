# Function: `FUN_005267c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5267c0` |
| **Signature** | `undefined FUN_005267c0(void)` |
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
    BB0["Block 0\n0x5267c0\n0x5267d3"]
    BB1["Block 1\n0x5267d5\n0x5267e6"]
    BB2["Block 2\n0x5267e8\n0x5267f0"]
    BB3["Block 3\n0x5267f2\n0x526816"]
    BB4["Block 4\n0x526819\n0x526826"]
    BB5["Block 5\n0x526828\n0x526845"]
    BB6["Block 6\n0x52692f\n0x526944"]
    BB7["Block 7\n0x52684b\n0x526868"]
    BB8["Block 8\n0x526871\n0x526874"]
    BB9["Block 9\n0x526876\n0x526876"]
    BB10["Block 10\n0x52686a\n0x52686f"]
    BB11["Block 11\n0x52687e\n0x52688f"]
    BB12["Block 12\n0x52688f\n0x52688f"]
    BB13["Block 13\n0x526891\n0x526894"]
    BB14["Block 14\n0x5268dd\n0x5268ea"]
    BB15["Block 15\n0x52691a\n0x52692e"]
    BB16["Block 16\n0x5268ec\n0x526919"]
    BB17["Block 17\n0x526896\n0x5268b3"]
    BB18["Block 18\n0x5268bc\n0x5268bf"]
    BB19["Block 19\n0x5268c1\n0x5268c1"]
    BB20["Block 20\n0x5268b5\n0x5268ba"]
    BB21["Block 21\n0x5268c9\n0x5268db"]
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
| 0 | 0x5267c0 | 0x5267d3 | 0 | 2 |
| 1 | 0x5267d5 | 0x5267e6 | 1 | 2 |
| 2 | 0x5267e8 | 0x5267f0 | 1 | 2 |
| 3 | 0x5267f2 | 0x526816 | 1 | 1 |
| 4 | 0x526819 | 0x526826 | 3 | 2 |
| 5 | 0x526828 | 0x526845 | 2 | 2 |
| 6 | 0x52692f | 0x526944 | 1 | 0 |
| 7 | 0x52684b | 0x526868 | 2 | 2 |
| 8 | 0x526871 | 0x526874 | 1 | 2 |
| 9 | 0x526876 | 0x526876 | 1 | 1 |
| 10 | 0x52686a | 0x52686f | 1 | 1 |
| 11 | 0x52687e | 0x52688f | 3 | 1 |
| 12 | 0x52688f | 0x52688f | 2 | 2 |
| 13 | 0x526891 | 0x526894 | 1 | 2 |
| 14 | 0x5268dd | 0x5268ea | 2 | 2 |
| 15 | 0x52691a | 0x52692e | 1 | 0 |
| 16 | 0x5268ec | 0x526919 | 1 | 0 |
| 17 | 0x526896 | 0x5268b3 | 1 | 2 |
| 18 | 0x5268bc | 0x5268bf | 1 | 2 |
| 19 | 0x5268c1 | 0x5268c1 | 1 | 1 |
| 20 | 0x5268b5 | 0x5268ba | 1 | 1 |
| 21 | 0x5268c9 | 0x5268db | 3 | 1 |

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
    FUN_005267c0["FUN_005267c0"]
    FUN_0052a012_caller["FUN_0052a012"]
    FUN_0052a012_caller --> FUN_005267c0
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_005267c0 -->|"call"| FUN_006a0050_callee
    FUN_00588be0_callee["FUN_00588be0"]
    FUN_005267c0 -->|"call"| FUN_00588be0_callee
    thunk_FUN_00409b61_callee["thunk_FUN_00409b61"]
    FUN_005267c0 -->|"call"| thunk_FUN_00409b61_callee
    thunk_FUN_004014e2_callee["thunk_FUN_004014e2"]
    FUN_005267c0 -->|"call"| thunk_FUN_004014e2_callee
    thunk_FUN_004014e2_callee["thunk_FUN_004014e2"]
    FUN_005267c0 -->|"call"| thunk_FUN_004014e2_callee
    thunk_FUN_004014e2_callee["thunk_FUN_004014e2"]
    FUN_005267c0 -->|"call"| thunk_FUN_004014e2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052a012` | `—` | `0x52a012` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52680b` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x526811` | No | No |  |
| `thunk_FUN_00409b61` | `—` | `0x51d770` | `0x52683e` | No | Yes | FUN_00409b61 |
| `thunk_FUN_004014e2` | `—` | `0x51e560` | `0x526888` | No | Yes | FUN_004014e2 |
| `thunk_FUN_004014e2` | `—` | `0x51e560` | `0x5268d4` | No | Yes | FUN_004014e2 |
| `thunk_FUN_004014e2` | `—` | `0x51e560` | `0x5268ff` | No | Yes | FUN_004014e2 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52a72d` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6ec2d` | — | FUN_005267c0 | — | READ | Yes | Yes |
