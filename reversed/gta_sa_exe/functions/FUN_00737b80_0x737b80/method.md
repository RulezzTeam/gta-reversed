# Function: `FUN_00737b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x737b80` |
| **Signature** | `undefined FUN_00737b80(void)` |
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
    BB0["Block 0\n0x737b80\n0x737b88"]
    BB1["Block 1\n0x737b8a\n0x737b90"]
    BB2["Block 2\n0x737ba8\n0x737bad"]
    BB3["Block 3\n0x737bb4\n0x737bb5"]
    BB4["Block 4\n0x737b92\n0x737ba5"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x737b80 | 0x737b88 | 0 | 2 |
| 1 | 0x737b8a | 0x737b90 | 1 | 2 |
| 2 | 0x737ba8 | 0x737bad | 1 | 1 |
| 3 | 0x737bb4 | 0x737bb5 | 2 | 0 |
| 4 | 0x737b92 | 0x737ba5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9810, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00737b80["FUN_00737b80"]
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_00737b80 -->|"call"| FUN_004a9810_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_00737b80 -->|"call"| FUN_004aa3f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x737b98` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x737ba8` | No | No |  |
