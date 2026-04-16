# Function: `FUN_01489dcc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1489dcc` |
| **Signature** | `undefined FUN_01489dcc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1489dcc\n0x1489dd3"]
    BB1["Block 1\n0x1489de7\n0x1489df4"]
    BB2["Block 2\n0x1489dd5\n0x1489de5"]
    BB3["Block 3\n0x1489df7\n0x1489dfa"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1489dcc | 0x1489dd3 | 0 | 2 |
| 1 | 0x1489de7 | 0x1489df4 | 1 | 1 |
| 2 | 0x1489dd5 | 0x1489de5 | 1 | 1 |
| 3 | 0x1489df7 | 0x1489dfa | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01489dcc["FUN_01489dcc"]
    None_callee[""]
    FUN_01489dcc --->|"indirect"| None_callee
    None_callee[""]
    FUN_01489dcc --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1489de2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1489df4` | Yes | No |  |
