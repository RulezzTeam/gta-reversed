# Function: `FUN_007ac317`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ac317` |
| **Signature** | `undefined FUN_007ac317(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7ac317\n0x7ac359"]
    BB1["Block 1\n0x7ac35f\n0x7ac369"]
    BB2["Block 2\n0x7ac36f\n0x7ac379"]
    BB3["Block 3\n0x7ac37f\n0x7ac3a6"]
    BB4["Block 4\n0x7ac37b\n0x7ac37d"]
    BB5["Block 5\n0x7ac36b\n0x7ac36d"]
    BB6["Block 6\n0x7ac35b\n0x7ac35d"]
    BB7["Block 7\n0x7ac3a7\n0x7ac3b5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ac317 | 0x7ac359 | 0 | 2 |
| 1 | 0x7ac35f | 0x7ac369 | 1 | 2 |
| 2 | 0x7ac36f | 0x7ac379 | 1 | 2 |
| 3 | 0x7ac37f | 0x7ac3a6 | 1 | 1 |
| 4 | 0x7ac37b | 0x7ac37d | 1 | 1 |
| 5 | 0x7ac36b | 0x7ac36d | 1 | 1 |
| 6 | 0x7ac35b | 0x7ac35d | 1 | 1 |
| 7 | 0x7ac3a7 | 0x7ac3b5 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `uVar2` | local | 5 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x2e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ac317["FUN_007ac317"]
    None_callee[""]
    FUN_007ac317 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x2e, 4)` | `—` | `(const, 0x2e, 4)` | `0x7ac344` | No | No |  |
