# Function: `FUN_00550450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x550450` |
| **Signature** | `undefined FUN_00550450(void)` |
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
    BB0["Block 0\n0x550450\n0x550458"]
    BB1["Block 1\n0x55045a\n0x55045f"]
    BB2["Block 2\n0x550475\n0x550489"]
    BB3["Block 3\n0x550490\n0x550491"]
    BB4["Block 4\n0x550461\n0x550464"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x550450 | 0x550458 | 0 | 2 |
| 1 | 0x55045a | 0x55045f | 1 | 2 |
| 2 | 0x550475 | 0x550489 | 1 | 1 |
| 3 | 0x550490 | 0x550491 | 2 | 0 |
| 4 | 0x550461 | 0x550464 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00550450["FUN_00550450"]
    _free_callee["_free"]
    FUN_00550450 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8213ae` | `0x550464` | No | Yes | _free |
