# Function: `FUN_0148b08c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148b08c` |
| **Signature** | `undefined FUN_0148b08c(void)` |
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
    BB0["Block 0\n0x148b08c\n0x148b0a1"]
    BB1["Block 1\n0x148b0a3\n0x148b0ac"]
    BB2["Block 2\n0x148b0af\n0x148b0b5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148b08c | 0x148b0a1 | 0 | 2 |
| 1 | 0x148b0a3 | 0x148b0ac | 1 | 1 |
| 2 | 0x148b0af | 0x148b0b5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148b0bc, 8) |
| call_arg | callee: (ram, 0x148de8e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148b08c["FUN_0148b08c"]
    FUN_0148b0bc_callee["FUN_0148b0bc"]
    FUN_0148b08c -->|"call"| FUN_0148b0bc_callee
    _free_callee["_free"]
    FUN_0148b08c -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148b0bc` | `—` | `0x148b0bc` | `0x148b096` | No | No |  |
| `_free` | `—` | `0x148de8e` | `0x148b0a7` | No | Yes | _free |
