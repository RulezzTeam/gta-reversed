# Function: `FUN_004629e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4629e0` |
| **Signature** | `undefined FUN_004629e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4629e0\n0x462a3a"]
    BB1["Block 1\n0x462a40\n0x462a4d"]
    BB2["Block 2\n0x462d98\n0x462db3"]
    BB3["Block 3\n0x462db9\n0x462e4e"]
    BB4["Block 4\n0x4632ee\n0x4632ee"]
    BB5["Block 5\n0x462e54\n0x462e5c"]
    BB6["Block 6\n0x462e62\n0x462eb7"]
    BB7["Block 7\n0x4632f5\n0x463338"]
    BB8["Block 8\n0x462a53\n0x462a5a"]
    BB9["Block 9\n0x462a5c\n0x462a66"]
    BB10["Block 10\n0x462a6b\n0x462a6b"]
    BB11["Block 11\n0x462a6d\n0x462a6d"]
    BB12["Block 12\n0x462a6e\n0x462aa6"]
    BB13["Block 13\n0x462a6b\n0x462a6b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4629e0 | 0x462a3a | 0 | 2 |
| 1 | 0x462a40 | 0x462a4d | 1 | 2 |
| 2 | 0x462d98 | 0x462db3 | 2 | 2 |
| 3 | 0x462db9 | 0x462e4e | 1 | 2 |
| 4 | 0x4632ee | 0x4632ee | 1 | 1 |
| 5 | 0x462e54 | 0x462e5c | 1 | 2 |
| 6 | 0x462e62 | 0x462eb7 | 1 | 1 |
| 7 | 0x4632f5 | 0x463338 | 4 | 0 |
| 8 | 0x462a53 | 0x462a5a | 1 | 2 |
| 9 | 0x462a5c | 0x462a66 | 1 | 1 |
| 10 | 0x462a6b | 0x462a6b | 2 | 2 |
| 11 | 0x462a6d | 0x462a6d | 1 | 1 |
| 12 | 0x462a6e | 0x462aa6 | 2 | 0 |
| 13 | 0x462a6b | 0x462a6b | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 2 |
| `fVar3` | local | 2 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iVar7` | local | 6 |
| `pfVar8` | local | 1 |
| `puStack_8` | local | 10 |
| `puVar9` | local | 3 |
| `pvStack_c` | local | 10 |
| `uStack_3c` | local | 10 |
| `uStack_4` | local | 12 |
| `uStack_40` | local | 10 |
| `uStack_84` | local | 10 |
| `uStack_88` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000024a, 4) |
| call_arg | callee: (ram, 0x402033, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x4619c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004629e0["FUN_004629e0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_004629e0
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_004629e0 -->|"call"| FUN_0056e230_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_004629e0 -->|"call"| FUN_0056e0d0_callee
    FUN_00402033_callee["FUN_00402033"]
    FUN_004629e0 -->|"call"| FUN_00402033_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_004629e0 -->|"call"| FUN_0056e010_callee
    FUN_004619c0_callee["FUN_004619c0"]
    FUN_004629e0 -->|"call"| FUN_004619c0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_004629e0 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_004629e0 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e230` | `—` | `0x56e230` | `0x462a2e` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x462a43` | No | No |  |
| `FUN_00402033` | `—` | `0x402033` | `0x462aa6` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x462e0f` | No | No |  |
| `FUN_004619c0` | `—` | `0x4619c0` | `0x462ea8` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x463304` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x46331b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c1c6` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
