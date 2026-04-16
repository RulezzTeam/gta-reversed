# Function: `FUN_007b1b7f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b1b7f` |
| **Signature** | `undefined FUN_007b1b7f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7b1b7f\n0x7b1ba5"]
    BB1["Block 1\n0x7b1ba7\n0x7b1bc8"]
    BB2["Block 2\n0x7b1bca\n0x7b1bd8"]
    BB3["Block 3\n0x7b1bda\n0x7b1c13"]
    BB4["Block 4\n0x7b1bdf\n0x7b1bfa"]
    BB5["Block 5\n0x7b1c0c\n0x7b1c0c"]
    BB6["Block 6\n0x7b1bfc\n0x7b1c06"]
    BB7["Block 7\n0x7b1c08\n0x7b1c0a"]
    BB8["Block 8\n0x7b1c10\n0x7b1c13"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b1b7f | 0x7b1ba5 | 0 | 2 |
| 1 | 0x7b1ba7 | 0x7b1bc8 | 1 | 2 |
| 2 | 0x7b1bca | 0x7b1bd8 | 1 | 2 |
| 3 | 0x7b1bda | 0x7b1c13 | 2 | 0 |
| 4 | 0x7b1bdf | 0x7b1bfa | 2 | 2 |
| 5 | 0x7b1c0c | 0x7b1c0c | 1 | 1 |
| 6 | 0x7b1bfc | 0x7b1c06 | 1 | 2 |
| 7 | 0x7b1c08 | 0x7b1c0a | 1 | 1 |
| 8 | 0x7b1c10 | 0x7b1c13 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 1 |
| `puVar1` | local | 1 |
| `puVar4` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7aeeca, 8) |
| call_arg | callee: (ram, 0x7b19fd, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b1b7f["FUN_007b1b7f"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_007b1b7f
    FUN_007aeeca_callee["FUN_007aeeca"]
    FUN_007b1b7f -->|"call"| FUN_007aeeca_callee
    FUN_007b19fd_callee["FUN_007b19fd"]
    FUN_007b1b7f -->|"call"| FUN_007b19fd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007aeeca` | `—` | `0x7aeeca` | `0x7b1bf1` | No | No |  |
| `FUN_007b19fd` | `—` | `0x7b19fd` | `0x7b1bff` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5bd2` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
