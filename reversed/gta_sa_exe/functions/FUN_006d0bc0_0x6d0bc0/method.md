# Function: `FUN_006d0bc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0bc0` |
| **Signature** | `undefined FUN_006d0bc0(void)` |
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
    BB0["Block 0\n0x6d0bc0\n0x6d0bd1"]
    BB1["Block 1\n0x6d0bd3\n0x6d0bd6"]
    BB2["Block 2\n0x6d0bd8\n0x6d0beb"]
    BB3["Block 3\n0x6d0bf2\n0x6d0bf2"]
    BB4["Block 4\n0x6d0bf9\n0x6d0bfb"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0bc0 | 0x6d0bd1 | 0 | 2 |
| 1 | 0x6d0bd3 | 0x6d0bd6 | 1 | 2 |
| 2 | 0x6d0bd8 | 0x6d0beb | 1 | 1 |
| 3 | 0x6d0bf2 | 0x6d0bf2 | 2 | 1 |
| 4 | 0x6d0bf9 | 0x6d0bfb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x731a30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d0bc0["FUN_006d0bc0"]
    FUN_00731a30_callee["FUN_00731a30"]
    FUN_006d0bc0 -->|"call"| FUN_00731a30_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731a30` | `—` | `0x731a30` | `0x6d0be3` | No | No |  |
