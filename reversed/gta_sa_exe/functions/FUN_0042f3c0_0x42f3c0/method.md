# Function: `FUN_0042f3c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42f3c0` |
| **Signature** | `undefined FUN_0042f3c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x42f3c0\n0x42f3d3"]
    BB1["Block 1\n0x42f425\n0x42f428"]
    BB2["Block 2\n0x42f3d5\n0x42f3d8"]
    BB3["Block 3\n0x42f3db\n0x42f41a"]
    BB4["Block 4\n0x42f42a\n0x42f460"]
    BB5["Block 5\n0x42f41c\n0x42f450"]
    BB6["Block 6\n0x42f463\n0x42f50b"]
    BB7["Block 7\n0x42f539\n0x42f548"]
    BB8["Block 8\n0x42f54a\n0x42f54a"]
    BB9["Block 9\n0x42f551\n0x42f55b"]
    BB10["Block 10\n0x42f50d\n0x42f50f"]
    BB11["Block 11\n0x42f511\n0x42f520"]
    BB12["Block 12\n0x42f522\n0x42f522"]
    BB13["Block 13\n0x42f529\n0x42f537"]
    BB14["Block 14\n0x42f55f\n0x42f597"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42f3c0 | 0x42f3d3 | 0 | 2 |
| 1 | 0x42f425 | 0x42f428 | 1 | 1 |
| 2 | 0x42f3d5 | 0x42f3d8 | 1 | 1 |
| 3 | 0x42f3db | 0x42f41a | 2 | 2 |
| 4 | 0x42f42a | 0x42f460 | 1 | 1 |
| 5 | 0x42f41c | 0x42f450 | 1 | 1 |
| 6 | 0x42f463 | 0x42f50b | 2 | 2 |
| 7 | 0x42f539 | 0x42f548 | 1 | 2 |
| 8 | 0x42f54a | 0x42f54a | 1 | 1 |
| 9 | 0x42f551 | 0x42f55b | 2 | 1 |
| 10 | 0x42f50d | 0x42f50f | 1 | 2 |
| 11 | 0x42f511 | 0x42f520 | 1 | 2 |
| 12 | 0x42f522 | 0x42f522 | 1 | 1 |
| 13 | 0x42f529 | 0x42f537 | 2 | 1 |
| 14 | 0x42f55f | 0x42f597 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_40` | local | 3 |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar5` | local | 4 |
| `iVar7` | local | 8 |
| `param_1` | param | 7 |
| `pfStack_38` | local | 3 |
| `pfStack_3c` | local | 3 |
| `pfVar4` | local | 2 |
| `pfVar6` | local | 4 |
| `puVar8` | local | 1 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e010, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x429a70, 8) |
| call_arg | callee: (ram, 0x56e120, 8) |
| call_arg | callee: (ram, 0x429520, 8) |
| call_arg | callee: (ram, 0x56e120, 8) |
| call_arg | callee: (ram, 0x42b270, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0042f3c0["FUN_0042f3c0"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_0042f3c0
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0042f3c0 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0042f3c0 -->|"call"| FUN_0056e010_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0042f3c0 -->|"call"| FUN_0053cc70_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0042f3c0 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0042f3c0 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0042f3c0 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0042f3c0 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0042f3c0 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0042f3c0 -->|"call"| FUN_0056e010_callee
    FUN_00429a70_callee["FUN_00429a70"]
    FUN_0042f3c0 -->|"call"| FUN_00429a70_callee
    FUN_0056e120_callee["FUN_0056e120"]
    FUN_0042f3c0 -->|"call"| FUN_0056e120_callee
    FUN_00429520_callee["FUN_00429520"]
    FUN_0042f3c0 -->|"call"| FUN_00429520_callee
    FUN_0056e120_callee["FUN_0056e120"]
    FUN_0042f3c0 -->|"call"| FUN_0056e120_callee
    FUN_0042b270_callee["FUN_0042b270"]
    FUN_0042f3c0 -->|"call"| FUN_0042b270_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x42f3e2` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x42f3f0` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x42f409` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x42f46a` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x42f478` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x42f486` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x42f49c` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x42f4d0` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x42f4e5` | No | No |  |
| `FUN_00429a70` | `—` | `0x429a70` | `0x42f56c` | No | No |  |
| `FUN_0056e120` | `—` | `0x56e120` | `0x42f573` | No | No |  |
| `FUN_00429520` | `—` | `0x429520` | `0x42f57a` | No | No |  |
| `FUN_0056e120` | `—` | `0x56e120` | `0x42f581` | No | No |  |
| `FUN_0042b270` | `—` | `0x42b270` | `0x42f588` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4378d6` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
