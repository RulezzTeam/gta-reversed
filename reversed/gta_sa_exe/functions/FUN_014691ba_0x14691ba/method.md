# Function: `FUN_014691ba`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14691ba` |
| **Signature** | `undefined FUN_014691ba(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x14691ba\n0x14691c7"]
    BB1["Block 1\n0x14691c9\n0x14691cf"]
    BB2["Block 2\n0x14691d0\n0x14691d3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14691ba | 0x14691c7 | 0 | 2 |
| 1 | 0x14691c9 | 0x14691cf | 1 | 1 |
| 2 | 0x14691d0 | 0x14691d3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14691a5, 8) |
| call_arg | callee: (ram, 0x14680d2, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014691ba["FUN_014691ba"]
    FUN_014691a5_callee["FUN_014691a5"]
    FUN_014691ba -->|"call"| FUN_014691a5_callee
    _free_callee["_free"]
    FUN_014691ba -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014691a5` | `—` | `0x14691a5` | `0x14691bd` | No | No |  |
| `_free` | `—` | `0x14680d2` | `0x14691ca` | No | Yes | _free |
