# Function: `FUN_00792082`

| Property | Value |
| -------- | ----- |
| **Address** | `0x792082` |
| **Signature** | `undefined FUN_00792082(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x792082\n0x79208a"]
    BB1["Block 1\n0x79208c\n0x792090"]
    BB2["Block 2\n0x792092\n0x792097"]
    BB3["Block 3\n0x792099\n0x79209d"]
    BB4["Block 4\n0x79209f\n0x7920a5"]
    BB5["Block 5\n0x7920a7\n0x7920ab"]
    BB6["Block 6\n0x7920ad\n0x7920ad"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x792082 | 0x79208a | 0 | 2 |
| 1 | 0x79208c | 0x792090 | 1 | 1 |
| 2 | 0x792092 | 0x792097 | 2 | 2 |
| 3 | 0x792099 | 0x79209d | 1 | 1 |
| 4 | 0x79209f | 0x7920a5 | 2 | 2 |
| 5 | 0x7920a7 | 0x7920ab | 1 | 1 |
| 6 | 0x7920ad | 0x7920ad | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00792082["FUN_00792082"]
    None_callee[""]
    FUN_00792082 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00792082 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00792082 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x792090` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79209d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7920ab` | Yes | No |  |
