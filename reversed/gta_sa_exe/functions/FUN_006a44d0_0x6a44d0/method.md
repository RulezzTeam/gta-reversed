# Function: `FUN_006a44d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a44d0` |
| **Signature** | `undefined FUN_006a44d0(void)` |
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
    BB0["Block 0\n0x6a44d0\n0x6a44e6"]
    BB1["Block 1\n0x6a44fa\n0x6a4500"]
    BB2["Block 2\n0x6a44e8\n0x6a44eb"]
    BB3["Block 3\n0x6a4505\n0x6a451c"]
    BB4["Block 4\n0x6a44ed\n0x6a44f9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a44d0 | 0x6a44e6 | 0 | 2 |
| 1 | 0x6a44fa | 0x6a4500 | 1 | 1 |
| 2 | 0x6a44e8 | 0x6a44eb | 1 | 2 |
| 3 | 0x6a4505 | 0x6a451c | 2 | 0 |
| 4 | 0x6a44ed | 0x6a44f9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c2230, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a44d0["FUN_006a44d0"]
    FUN_006c2230_callee["FUN_006c2230"]
    FUN_006a44d0 -->|"call"| FUN_006c2230_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006a44d0 -->|"call"| FUN_006c21c0_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006a44d0 -->|"call"| FUN_006c21c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c2230` | `—` | `0x6c2230` | `0x6a44de` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6a4500` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6a450b` | No | No |  |
