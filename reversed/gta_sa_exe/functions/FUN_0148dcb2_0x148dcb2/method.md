# Function: `FUN_0148dcb2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148dcb2` |
| **Signature** | `undefined FUN_0148dcb2(void)` |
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
    BB0["Block 0\n0x148dcb2\n0x148dcbf"]
    BB1["Block 1\n0x148dcc1\n0x148dcc7"]
    BB2["Block 2\n0x148dcc8\n0x148dccb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148dcb2 | 0x148dcbf | 0 | 2 |
| 1 | 0x148dcc1 | 0x148dcc7 | 1 | 1 |
| 2 | 0x148dcc8 | 0x148dccb | 2 | 0 |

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
| call_arg | callee: (ram, 0x148dcce, 8) |
| call_arg | callee: (ram, 0x148de8e, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148dcb2["FUN_0148dcb2"]
    FUN_0148dcce_callee["FUN_0148dcce"]
    FUN_0148dcb2 -->|"call"| FUN_0148dcce_callee
    _free_callee["_free"]
    FUN_0148dcb2 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148dcce` | `—` | `0x148dcce` | `0x148dcb5` | No | No |  |
| `_free` | `—` | `0x148de8e` | `0x148dcc2` | No | Yes | _free |
