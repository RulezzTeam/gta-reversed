# Function: `FUN_0045efa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45efa0` |
| **Signature** | `undefined FUN_0045efa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x45efa0\n0x45efb3"]
    BB1["Block 1\n0x45efb8\n0x45efb8"]
    BB2["Block 2\n0x45efb8\n0x45efb8"]
    BB3["Block 3\n0x45efba\n0x45efbe"]
    BB4["Block 4\n0x45efc0\n0x45efc7"]
    BB5["Block 5\n0x45efc9\n0x45efd2"]
    BB6["Block 6\n0x45efd4\n0x45efdf"]
    BB7["Block 7\n0x45efdf\n0x45efdf"]
    BB8["Block 8\n0x45efe1\n0x45efe5"]
    BB9["Block 9\n0x45f00b\n0x45f010"]
    BB10["Block 10\n0x45efe7\n0x45eff2"]
    BB11["Block 11\n0x45eff4\n0x45effb"]
    BB12["Block 12\n0x45effc\n0x45f009"]
    BB13["Block 13\n0x45f00b\n0x45f010"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB7
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45efa0 | 0x45efb3 | 0 | 1 |
| 1 | 0x45efb8 | 0x45efb8 | 2 | 2 |
| 2 | 0x45efb8 | 0x45efb8 | 1 | 1 |
| 3 | 0x45efba | 0x45efbe | 1 | 1 |
| 4 | 0x45efc0 | 0x45efc7 | 2 | 2 |
| 5 | 0x45efc9 | 0x45efd2 | 1 | 2 |
| 6 | 0x45efd4 | 0x45efdf | 2 | 1 |
| 7 | 0x45efdf | 0x45efdf | 2 | 2 |
| 8 | 0x45efe1 | 0x45efe5 | 1 | 2 |
| 9 | 0x45f00b | 0x45f010 | 1 | 0 |
| 10 | 0x45efe7 | 0x45eff2 | 1 | 1 |
| 11 | 0x45eff4 | 0x45effb | 1 | 1 |
| 12 | 0x45effc | 0x45f009 | 2 | 2 |
| 13 | 0x45f00b | 0x45f010 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `iVar3` | local | 9 |
| `iVar4` | local | 3 |
| `iVar6` | local | 3 |
| `piVar1` | local | 1 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x45de40, 8) |
| call_arg | callee: (ram, 0x45de40, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045efa0["FUN_0045efa0"]
    FUN_0156d320_caller["FUN_0156d320"]
    FUN_0156d320_caller --> FUN_0045efa0
    FUN_0045de40_callee["FUN_0045de40"]
    FUN_0045efa0 -->|"call"| FUN_0045de40_callee
    FUN_0045de40_callee["FUN_0045de40"]
    FUN_0045efa0 -->|"call"| FUN_0045de40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156d320` | `—` | `0x156d320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0045de40` | `—` | `0x45de40` | `0x45efd5` | No | No |  |
| `FUN_0045de40` | `—` | `0x45de40` | `0x45efe8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156d484` | FUN_0156d320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f375` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
