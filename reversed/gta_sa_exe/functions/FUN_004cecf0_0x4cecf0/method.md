# Function: `FUN_004cecf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cecf0` |
| **Signature** | `undefined FUN_004cecf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4cecf0\n0x4cecfe"]
    BB1["Block 1\n0x4ced00\n0x4ced06"]
    BB2["Block 2\n0x4ced09\n0x4ced0e"]
    BB3["Block 3\n0x4ced10\n0x4ced13"]
    BB4["Block 4\n0x4ced15\n0x4ced1a"]
    BB5["Block 5\n0x4ced1c\n0x4ced1f"]
    BB6["Block 6\n0x4ced22\n0x4ced3b"]
    BB7["Block 7\n0x4ced3d\n0x4ced49"]
    BB8["Block 8\n0x4ced4c\n0x4ced4d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cecf0 | 0x4cecfe | 0 | 2 |
| 1 | 0x4ced00 | 0x4ced06 | 1 | 1 |
| 2 | 0x4ced09 | 0x4ced0e | 2 | 2 |
| 3 | 0x4ced10 | 0x4ced13 | 1 | 1 |
| 4 | 0x4ced15 | 0x4ced1a | 2 | 2 |
| 5 | 0x4ced1c | 0x4ced1f | 1 | 1 |
| 6 | 0x4ced22 | 0x4ced3b | 2 | 2 |
| 7 | 0x4ced3d | 0x4ced49 | 1 | 1 |
| 8 | 0x4ced4c | 0x4ced4d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x72f4f0, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cecf0["FUN_004cecf0"]
    FUN_004cefa0_caller["FUN_004cefa0"]
    FUN_004cefa0_caller --> FUN_004cecf0
    FUN_0072f4f0_callee["FUN_0072f4f0"]
    FUN_004cecf0 -->|"call"| FUN_0072f4f0_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_004cecf0 -->|"call"| FUN_004d3fd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cefa0` | `—` | `0x4cefa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f4f0` | `—` | `0x72f4f0` | `0x4ced01` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x4ced44` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cefa3` | FUN_004cefa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
