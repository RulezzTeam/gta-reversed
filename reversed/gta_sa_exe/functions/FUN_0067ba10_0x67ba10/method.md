# Function: `FUN_0067ba10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67ba10` |
| **Signature** | `undefined FUN_0067ba10(void)` |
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
    BB0["Block 0\n0x67ba10\n0x67ba18"]
    BB1["Block 1\n0x67ba1a\n0x67ba1f"]
    BB2["Block 2\n0x67ba26\n0x67ba2b"]
    BB3["Block 3\n0x67ba2d\n0x67ba32"]
    BB4["Block 4\n0x67ba39\n0x67ba3a"]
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
| 0 | 0x67ba10 | 0x67ba18 | 0 | 2 |
| 1 | 0x67ba1a | 0x67ba1f | 1 | 1 |
| 2 | 0x67ba26 | 0x67ba2b | 2 | 2 |
| 3 | 0x67ba2d | 0x67ba32 | 1 | 1 |
| 4 | 0x67ba39 | 0x67ba3a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0067ba10["FUN_0067ba10"]
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_0067ba10 -->|"call"| FUN_004aa3f0_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_0067ba10 -->|"call"| FUN_004aa3f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x67ba1a` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x67ba2d` | No | No |  |
