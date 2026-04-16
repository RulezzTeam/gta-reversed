# Function: `FUN_006a3e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a3e60` |
| **Signature** | `undefined FUN_006a3e60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6a3e60\n0x6a3e6b"]
    BB1["Block 1\n0x6a3e6d\n0x6a3e72"]
    BB2["Block 2\n0x6a3e7c\n0x6a3e84"]
    BB3["Block 3\n0x6a3e86\n0x6a3e8b"]
    BB4["Block 4\n0x6a3e95\n0x6a3e96"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a3e60 | 0x6a3e6b | 0 | 2 |
| 1 | 0x6a3e6d | 0x6a3e72 | 1 | 1 |
| 2 | 0x6a3e7c | 0x6a3e84 | 2 | 2 |
| 3 | 0x6a3e86 | 0x6a3e8b | 1 | 1 |
| 4 | 0x6a3e95 | 0x6a3e96 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a3e60["FUN_006a3e60"]
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_006a3e60 -->|"call"| FUN_004aa3f0_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_006a3e60 -->|"call"| FUN_004aa3f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6a3e6d` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6a3e86` | No | No |  |
