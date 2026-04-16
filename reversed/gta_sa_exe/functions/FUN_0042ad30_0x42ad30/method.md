# Function: `FUN_0042ad30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42ad30` |
| **Signature** | `undefined FUN_0042ad30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x42ad30\n0x42ad41"]
    BB1["Block 1\n0x42ae8a\n0x42ae8d"]
    BB2["Block 2\n0x42ad47\n0x42ad4a"]
    BB3["Block 3\n0x42ad4d\n0x42ad7d"]
    BB4["Block 4\n0x42ae92\n0x42ae9d"]
    BB5["Block 5\n0x42ad83\n0x42ad97"]
    BB6["Block 6\n0x42ad9a\n0x42aded"]
    BB7["Block 7\n0x42adf3\n0x42ae14"]
    BB8["Block 8\n0x42ae16\n0x42ae33"]
    BB9["Block 9\n0x42ae35\n0x42ae46"]
    BB10["Block 10\n0x42ae48\n0x42ae59"]
    BB11["Block 11\n0x42ae5b\n0x42ae6c"]
    BB12["Block 12\n0x42ae6e\n0x42ae80"]
    BB13["Block 13\n0x42ae86\n0x42ae89"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42ad30 | 0x42ad41 | 0 | 2 |
| 1 | 0x42ae8a | 0x42ae8d | 1 | 1 |
| 2 | 0x42ad47 | 0x42ad4a | 1 | 1 |
| 3 | 0x42ad4d | 0x42ad7d | 2 | 2 |
| 4 | 0x42ae92 | 0x42ae9d | 1 | 1 |
| 5 | 0x42ad83 | 0x42ad97 | 1 | 1 |
| 6 | 0x42ad9a | 0x42aded | 2 | 2 |
| 7 | 0x42adf3 | 0x42ae14 | 1 | 2 |
| 8 | 0x42ae16 | 0x42ae33 | 1 | 2 |
| 9 | 0x42ae35 | 0x42ae46 | 1 | 2 |
| 10 | 0x42ae48 | 0x42ae59 | 1 | 2 |
| 11 | 0x42ae5b | 0x42ae6c | 1 | 2 |
| 12 | 0x42ae6e | 0x42ae80 | 4 | 1 |
| 13 | 0x42ae86 | 0x42ae89 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `fVar6` | local | 1 |
| `iVar4` | local | 5 |
| `iVar5` | local | 6 |
| `param_1` | param | 1 |
| `pfVar1` | local | 3 |
| `pfVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x429a70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0042ad30["FUN_0042ad30"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_0042ad30
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0042ad30 -->|"call"| FUN_0053cc70_callee
    FUN_00429a70_callee["FUN_00429a70"]
    FUN_0042ad30 -->|"call"| FUN_00429a70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x42ad69` | No | No |  |
| `FUN_00429a70` | `—` | `0x429a70` | `0x42add5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4379a2` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
