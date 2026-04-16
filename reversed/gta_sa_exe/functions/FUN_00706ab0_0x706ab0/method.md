# Function: `FUN_00706ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x706ab0` |
| **Signature** | `undefined FUN_00706ab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x706ab0\n0x706abb"]
    BB1["Block 1\n0x706abd\n0x706ac0"]
    BB2["Block 2\n0x706ac2\n0x706ac7"]
    BB3["Block 3\n0x706aca\n0x706ad8"]
    BB4["Block 4\n0x706ae0\n0x706ae4"]
    BB5["Block 5\n0x706aea\n0x706af1"]
    BB6["Block 6\n0x706b02\n0x706b0d"]
    BB7["Block 7\n0x706af3\n0x706af9"]
    BB8["Block 8\n0x706afb\n0x706b00"]
    BB9["Block 9\n0x706b0f\n0x706b17"]
    BB10["Block 10\n0x706b29\n0x706b6d"]
    BB11["Block 11\n0x706b19\n0x706b1b"]
    BB12["Block 12\n0x706b1d\n0x706b27"]
    BB13["Block 13\n0x706b70\n0x706b74"]
    BB14["Block 14\n0x706b7a\n0x706b84"]
    BB15["Block 15\n0x706b85\n0x706b8e"]
    BB16["Block 16\n0x706b90\n0x706b93"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB4
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x706ab0 | 0x706abb | 0 | 2 |
| 1 | 0x706abd | 0x706ac0 | 1 | 2 |
| 2 | 0x706ac2 | 0x706ac7 | 1 | 1 |
| 3 | 0x706aca | 0x706ad8 | 3 | 1 |
| 4 | 0x706ae0 | 0x706ae4 | 2 | 2 |
| 5 | 0x706aea | 0x706af1 | 1 | 2 |
| 6 | 0x706b02 | 0x706b0d | 1 | 1 |
| 7 | 0x706af3 | 0x706af9 | 1 | 2 |
| 8 | 0x706afb | 0x706b00 | 1 | 1 |
| 9 | 0x706b0f | 0x706b17 | 3 | 2 |
| 10 | 0x706b29 | 0x706b6d | 1 | 1 |
| 11 | 0x706b19 | 0x706b1b | 1 | 2 |
| 12 | 0x706b1d | 0x706b27 | 1 | 1 |
| 13 | 0x706b70 | 0x706b74 | 4 | 2 |
| 14 | 0x706b7a | 0x706b84 | 1 | 1 |
| 15 | 0x706b85 | 0x706b8e | 2 | 2 |
| 16 | 0x706b90 | 0x706b93 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar5` | local | 6 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 2 |
| `piVar4` | local | 3 |
| `piVar6` | local | 3 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x706870, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x706600, 8) |
| call_arg | callee: (ram, 0x707ca0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00706ab0["FUN_00706ab0"]
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_00706ab0
    FUN_00706870_callee["FUN_00706870"]
    FUN_00706ab0 -->|"call"| FUN_00706870_callee
    FUN_00706600_callee["FUN_00706600"]
    FUN_00706ab0 -->|"call"| FUN_00706600_callee
    FUN_00707ca0_callee["FUN_00707ca0"]
    FUN_00706ab0 -->|"call"| FUN_00707ca0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00706870` | `—` | `0x706870` | `0x706ac2` | No | No |  |
| `FUN_00706600` | `—` | `0x706600` | `0x706b29` | No | No |  |
| `FUN_00707ca0` | `—` | `0x707ca0` | `0x706b68` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ea0d` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
