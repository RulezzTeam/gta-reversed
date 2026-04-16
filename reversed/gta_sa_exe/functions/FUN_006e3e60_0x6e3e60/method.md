# Function: `FUN_006e3e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e3e60` |
| **Signature** | `undefined FUN_006e3e60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6e3e60\n0x6e3e8a"]
    BB1["Block 1\n0x6e3e8c\n0x6e3e90"]
    BB2["Block 2\n0x6e3e92\n0x6e3ea1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e3e60 | 0x6e3e8a | 0 | 2 |
| 1 | 0x6e3e8c | 0x6e3e90 | 1 | 1 |
| 2 | 0x6e3e92 | 0x6e3ea1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8e30, 8) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e3e60["FUN_006e3e60"]
    FUN_004a8e30_callee["FUN_004a8e30"]
    FUN_006e3e60 -->|"call"| FUN_004a8e30_callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_006e3e60 -->|"call"| FUN_004a8df0_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_006e3e60 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_006e3e60 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8e30` | `—` | `0x4a8e30` | `0x6e3e69` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x6e3e74` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x6e3e7d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e3e90` | Yes | No |  |
