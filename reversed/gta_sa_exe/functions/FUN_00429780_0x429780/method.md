# Function: `FUN_00429780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x429780` |
| **Signature** | `undefined FUN_00429780(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x429780\n0x4297e4"]
    BB1["Block 1\n0x42987d\n0x429880"]
    BB2["Block 2\n0x4297ea\n0x4297ed"]
    BB3["Block 3\n0x4297f0\n0x429828"]
    BB4["Block 4\n0x42982a\n0x429840"]
    BB5["Block 5\n0x429842\n0x429852"]
    BB6["Block 6\n0x429855\n0x42987c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x429780 | 0x4297e4 | 0 | 2 |
| 1 | 0x42987d | 0x429880 | 1 | 1 |
| 2 | 0x4297ea | 0x4297ed | 1 | 1 |
| 3 | 0x4297f0 | 0x429828 | 2 | 2 |
| 4 | 0x42982a | 0x429840 | 1 | 2 |
| 5 | 0x429842 | 0x429852 | 1 | 1 |
| 6 | 0x429855 | 0x42987c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar7` | local | 5 |
| `param_1` | param | 1 |
| `pfVar6` | local | 2 |
| `pfVar9` | local | 3 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e090, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x423000, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x429300, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x429520, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x429600, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00429780["FUN_00429780"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_00429780
    FUN_0056e090_callee["FUN_0056e090"]
    FUN_00429780 -->|"call"| FUN_0056e090_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00429780 -->|"call"| FUN_0056e010_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00429780 -->|"call"| FUN_0053cc70_callee
    thunk_FUN_00401961_callee["thunk_FUN_00401961"]
    FUN_00429780 -->|"call"| thunk_FUN_00401961_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00429780 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00429780 -->|"call"| FUN_0056e0d0_callee
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_00429780 -->|"call"| FUN_006d1080_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00429780 -->|"call"| FUN_0056e0d0_callee
    FUN_00429300_callee["FUN_00429300"]
    FUN_00429780 -->|"call"| FUN_00429300_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00429780 -->|"call"| FUN_0056e0d0_callee
    FUN_00429520_callee["FUN_00429520"]
    FUN_00429780 -->|"call"| FUN_00429520_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00429780 -->|"call"| FUN_0056e0d0_callee
    FUN_00429600_callee["FUN_00429600"]
    FUN_00429780 -->|"call"| FUN_00429600_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e090` | `—` | `0x56e090` | `0x429786` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x4297b8` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x4297ff` | No | No |  |
| `thunk_FUN_00401961` | `—` | `0x423000` | `0x429815` | No | Yes | FUN_00401961 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x42981e` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x42982e` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x429838` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x429846` | No | No |  |
| `FUN_00429300` | `—` | `0x429300` | `0x42984d` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x429859` | No | No |  |
| `FUN_00429520` | `—` | `0x429520` | `0x429860` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x429869` | No | No |  |
| `FUN_00429600` | `—` | `0x429600` | `0x429870` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x437872` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
