# Function: `FUN_0148dc8b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148dc8b` |
| **Signature** | `undefined FUN_0148dc8b(void)` |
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
    BB0["Block 0\n0x148dc8b\n0x148dc98"]
    BB1["Block 1\n0x148dc9a\n0x148dca0"]
    BB2["Block 2\n0x148dca1\n0x148dca4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148dc8b | 0x148dc98 | 0 | 2 |
| 1 | 0x148dc9a | 0x148dca0 | 1 | 1 |
| 2 | 0x148dca1 | 0x148dca4 | 2 | 0 |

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
| call_arg | callee: (ram, 0x148dca7, 8) |
| call_arg | callee: (ram, 0x148de8e, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148dc8b["FUN_0148dc8b"]
    FUN_0148dca7_callee["FUN_0148dca7"]
    FUN_0148dc8b -->|"call"| FUN_0148dca7_callee
    _free_callee["_free"]
    FUN_0148dc8b -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148dca7` | `—` | `0x148dca7` | `0x148dc8e` | No | No |  |
| `_free` | `—` | `0x148de8e` | `0x148dc9b` | No | Yes | _free |
