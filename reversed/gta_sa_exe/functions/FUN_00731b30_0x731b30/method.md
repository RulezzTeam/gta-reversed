# Function: `FUN_00731b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731b30` |
| **Signature** | `undefined FUN_00731b30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x731b30\n0x731b38"]
    BB1["Block 1\n0x731b3a\n0x731b3f"]
    BB2["Block 2\n0x731b55\n0x731b69"]
    BB3["Block 3\n0x731b70\n0x731b71"]
    BB4["Block 4\n0x731b41\n0x731b44"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731b30 | 0x731b38 | 0 | 2 |
| 1 | 0x731b3a | 0x731b3f | 1 | 2 |
| 2 | 0x731b55 | 0x731b69 | 1 | 1 |
| 3 | 0x731b70 | 0x731b71 | 2 | 0 |
| 4 | 0x731b41 | 0x731b44 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00731b30["FUN_00731b30"]
    _free_callee["_free"]
    FUN_00731b30 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x731b44` | No | Yes | _free |
