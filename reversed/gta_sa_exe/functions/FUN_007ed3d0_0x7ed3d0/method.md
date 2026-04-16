# Function: `FUN_007ed3d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ed3d0` |
| **Signature** | `undefined FUN_007ed3d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed3d0\n0x7ed3e3"]
    BB1["Block 1\n0x7ed3e3\n0x7ed3e3"]
    BB2["Block 2\n0x7ed3e5\n0x7ed3f0"]
    BB3["Block 3\n0x7ed3f2\n0x7ed3f2"]
    BB4["Block 4\n0x7ed3f4\n0x7ed403"]
    BB5["Block 5\n0x7ed406\n0x7ed406"]
    BB6["Block 6\n0x7ed406\n0x7ed406"]
    BB7["Block 7\n0x7ed408\n0x7ed414"]
    BB8["Block 8\n0x7ed415\n0x7ed415"]
    BB9["Block 9\n0x7ed415\n0x7ed415"]
    BB10["Block 10\n0x7ed417\n0x7ed427"]
    BB11["Block 11\n0x7ed451\n0x7ed45d"]
    BB12["Block 12\n0x7ed429\n0x7ed43d"]
    BB13["Block 13\n0x7ed43f\n0x7ed450"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ed3d0 | 0x7ed3e3 | 0 | 1 |
| 1 | 0x7ed3e3 | 0x7ed3e3 | 2 | 2 |
| 2 | 0x7ed3e5 | 0x7ed3f0 | 1 | 2 |
| 3 | 0x7ed3f2 | 0x7ed3f2 | 1 | 1 |
| 4 | 0x7ed3f4 | 0x7ed403 | 2 | 1 |
| 5 | 0x7ed406 | 0x7ed406 | 2 | 2 |
| 6 | 0x7ed406 | 0x7ed406 | 1 | 1 |
| 7 | 0x7ed408 | 0x7ed414 | 1 | 1 |
| 8 | 0x7ed415 | 0x7ed415 | 2 | 2 |
| 9 | 0x7ed415 | 0x7ed415 | 1 | 1 |
| 10 | 0x7ed417 | 0x7ed427 | 1 | 2 |
| 11 | 0x7ed451 | 0x7ed45d | 1 | 0 |
| 12 | 0x7ed429 | 0x7ed43d | 1 | 1 |
| 13 | 0x7ed43f | 0x7ed450 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `puVar4` | local | 6 |
| `puVar5` | local | 6 |
| `uVar2` | local | 6 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | uint |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000009f, 4) |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ed3d0["FUN_007ed3d0"]
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_007ed3d0 -->|"call"| FUN_007ecb30_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x7ed41d` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c6563` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6ccb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6ce6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8112cb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811352` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc981` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
