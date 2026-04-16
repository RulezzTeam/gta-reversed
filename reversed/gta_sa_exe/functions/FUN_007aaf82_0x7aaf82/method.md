# Function: `FUN_007aaf82`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aaf82` |
| **Signature** | `undefined FUN_007aaf82(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7aaf82\n0x7aaf96"]
    BB1["Block 1\n0x7aaf9c\n0x7aaf9c"]
    BB2["Block 2\n0x7aaf9e\n0x7aafa1"]
    BB3["Block 3\n0x7aafa7\n0x7aafa7"]
    BB4["Block 4\n0x7aafa9\n0x7aafc5"]
    BB5["Block 5\n0x7aafa7\n0x7aafa7"]
    BB6["Block 6\n0x7aaf9c\n0x7aaf9c"]
    BB0 -->|"fallthrough"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aaf82 | 0x7aaf96 | 0 | 1 |
| 1 | 0x7aaf9c | 0x7aaf9c | 2 | 2 |
| 2 | 0x7aaf9e | 0x7aafa1 | 1 | 1 |
| 3 | 0x7aafa7 | 0x7aafa7 | 2 | 2 |
| 4 | 0x7aafa9 | 0x7aafc5 | 1 | 0 |
| 5 | 0x7aafa7 | 0x7aafa7 | 1 | 1 |
| 6 | 0x7aaf9c | 0x7aaf9c | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ad0af, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007aaf82["FUN_007aaf82"]
    FUN_007ad0af_callee["FUN_007ad0af"]
    FUN_007aaf82 -->|"call"| FUN_007ad0af_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ad0af` | `—` | `0x7ad0af` | `0x7aaf86` | No | No |  |
