# Function: `FUN_005d8f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d8f70` |
| **Signature** | `undefined FUN_005d8f70(void)` |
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
    BB0["Block 0\n0x5d8f70\n0x5d8f78"]
    BB1["Block 1\n0x5d8f7a\n0x5d8f7f"]
    BB2["Block 2\n0x5d8f95\n0x5d8fa9"]
    BB3["Block 3\n0x5d8fb0\n0x5d8fb1"]
    BB4["Block 4\n0x5d8f81\n0x5d8f84"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d8f70 | 0x5d8f78 | 0 | 2 |
| 1 | 0x5d8f7a | 0x5d8f7f | 1 | 2 |
| 2 | 0x5d8f95 | 0x5d8fa9 | 1 | 1 |
| 3 | 0x5d8fb0 | 0x5d8fb1 | 2 | 0 |
| 4 | 0x5d8f81 | 0x5d8f84 | 1 | 0 |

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
    FUN_005d8f70["FUN_005d8f70"]
    _free_callee["_free"]
    FUN_005d8f70 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x5d8f84` | No | Yes | _free |
