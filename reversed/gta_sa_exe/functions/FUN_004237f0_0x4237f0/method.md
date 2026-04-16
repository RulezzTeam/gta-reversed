# Function: `FUN_004237f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4237f0` |
| **Signature** | `undefined FUN_004237f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4237f0\n0x423805"]
    BB1["Block 1\n0x423807\n0x423807"]
    BB2["Block 2\n0x42380a\n0x423812"]
    BB3["Block 3\n0x423814\n0x423814"]
    BB4["Block 4\n0x423817\n0x42381c"]
    BB5["Block 5\n0x423823\n0x423823"]
    BB6["Block 6\n0x42381e\n0x423821"]
    BB7["Block 7\n0x423826\n0x42382b"]
    BB8["Block 8\n0x42382d\n0x42382d"]
    BB9["Block 9\n0x423830\n0x42385d"]
    BB10["Block 10\n0x423864\n0x423864"]
    BB11["Block 11\n0x42385f\n0x423862"]
    BB12["Block 12\n0x423867\n0x42387c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4237f0 | 0x423805 | 0 | 2 |
| 1 | 0x423807 | 0x423807 | 1 | 1 |
| 2 | 0x42380a | 0x423812 | 2 | 2 |
| 3 | 0x423814 | 0x423814 | 1 | 1 |
| 4 | 0x423817 | 0x42381c | 2 | 2 |
| 5 | 0x423823 | 0x423823 | 1 | 1 |
| 6 | 0x42381e | 0x423821 | 1 | 1 |
| 7 | 0x423826 | 0x42382b | 2 | 2 |
| 8 | 0x42382d | 0x42382d | 1 | 1 |
| 9 | 0x423830 | 0x42385d | 2 | 2 |
| 10 | 0x423864 | 0x423864 | 1 | 1 |
| 11 | 0x42385f | 0x423862 | 1 | 1 |
| 12 | 0x423867 | 0x42387c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar7` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 7 |
| `iVar6` | local | 3 |
| `param_1` | param | 1 |
| `pfVar3` | local | 3 |
| `pfVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x423000, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004237f0["FUN_004237f0"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_004237f0
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_004237f0 -->|"call"| FUN_0053cc70_callee
    thunk_FUN_00401961_callee["thunk_FUN_00401961"]
    FUN_004237f0 -->|"call"| thunk_FUN_00401961_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x423844` | No | No |  |
| `thunk_FUN_00401961` | `—` | `0x423000` | `0x423871` | No | Yes | FUN_00401961 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43789a` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
