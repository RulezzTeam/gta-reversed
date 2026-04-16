# Function: `FUN_007ac3b6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ac3b6` |
| **Signature** | `undefined FUN_007ac3b6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7ac3b6\n0x7ac3f8"]
    BB1["Block 1\n0x7ac3fe\n0x7ac408"]
    BB2["Block 2\n0x7ac40e\n0x7ac431"]
    BB3["Block 3\n0x7ac40a\n0x7ac40c"]
    BB4["Block 4\n0x7ac3fa\n0x7ac3fc"]
    BB5["Block 5\n0x7ac432\n0x7ac440"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ac3b6 | 0x7ac3f8 | 0 | 2 |
| 1 | 0x7ac3fe | 0x7ac408 | 1 | 2 |
| 2 | 0x7ac40e | 0x7ac431 | 1 | 1 |
| 3 | 0x7ac40a | 0x7ac40c | 1 | 1 |
| 4 | 0x7ac3fa | 0x7ac3fc | 1 | 1 |
| 5 | 0x7ac432 | 0x7ac440 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x2e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ac3b6["FUN_007ac3b6"]
    None_callee[""]
    FUN_007ac3b6 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x2e, 4)` | `—` | `(const, 0x2e, 4)` | `0x7ac3e3` | No | No |  |
