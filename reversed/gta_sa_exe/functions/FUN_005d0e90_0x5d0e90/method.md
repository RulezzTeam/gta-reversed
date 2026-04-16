# Function: `FUN_005d0e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d0e90` |
| **Signature** | `undefined FUN_005d0e90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5d0e90\n0x5d0ebf"]
    BB1["Block 1\n0x5d0ec2\n0x5d0ec7"]
    BB2["Block 2\n0x5d0ec9\n0x5d0ed0"]
    BB3["Block 3\n0x5d0ed2\n0x5d0ed2"]
    BB4["Block 4\n0x5d0ed9\n0x5d0ede"]
    BB5["Block 5\n0x5d0ee0\n0x5d0ee6"]
    BB6["Block 6\n0x5d0ee8\n0x5d0efd"]
    BB7["Block 7\n0x5d0f00\n0x5d0f0d"]
    BB8["Block 8\n0x5d0f0f\n0x5d0f1c"]
    BB9["Block 9\n0x5d0f1c\n0x5d0f1c"]
    BB10["Block 10\n0x5d0f20\n0x5d0f25"]
    BB11["Block 11\n0x5d0f27\n0x5d0f2a"]
    BB12["Block 12\n0x5d0f2c\n0x5d0f2c"]
    BB13["Block 13\n0x5d0f2f\n0x5d0f35"]
    BB14["Block 14\n0x5d0f37\n0x5d0f3d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d0e90 | 0x5d0ebf | 0 | 1 |
| 1 | 0x5d0ec2 | 0x5d0ec7 | 2 | 2 |
| 2 | 0x5d0ec9 | 0x5d0ed0 | 1 | 2 |
| 3 | 0x5d0ed2 | 0x5d0ed2 | 1 | 1 |
| 4 | 0x5d0ed9 | 0x5d0ede | 2 | 1 |
| 5 | 0x5d0ee0 | 0x5d0ee6 | 2 | 2 |
| 6 | 0x5d0ee8 | 0x5d0efd | 1 | 1 |
| 7 | 0x5d0f00 | 0x5d0f0d | 2 | 2 |
| 8 | 0x5d0f0f | 0x5d0f1c | 1 | 1 |
| 9 | 0x5d0f1c | 0x5d0f1c | 2 | 2 |
| 10 | 0x5d0f20 | 0x5d0f25 | 1 | 2 |
| 11 | 0x5d0f27 | 0x5d0f2a | 1 | 2 |
| 12 | 0x5d0f2c | 0x5d0f2c | 1 | 1 |
| 13 | 0x5d0f2f | 0x5d0f35 | 2 | 1 |
| 14 | 0x5d0f37 | 0x5d0f3d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_104` | local | 2 |
| `cStack_3` | local | 2 |
| `cVar1` | local | 4 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `pcVar3` | local | 6 |
| `puVar2` | local | 3 |
| `puVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821bb5, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000005f, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d0e90["FUN_005d0e90"]
    FUN_00619060_caller["FUN_00619060"]
    FUN_00619060_caller --> FUN_005d0e90
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_005d0e90 -->|"call"| FUN_00821bb5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619060` | `—` | `0x619060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5d0eb3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x619066` | FUN_00619060 | — | UNCONDITIONAL_CALL | Yes | Yes |
