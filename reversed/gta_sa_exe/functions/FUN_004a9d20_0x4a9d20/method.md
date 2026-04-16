# Function: `FUN_004a9d20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9d20` |
| **Signature** | `undefined FUN_004a9d20(void)` |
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
    BB0["Block 0\n0x4a9d20\n0x4a9d4f"]
    BB1["Block 1\n0x4a9d51\n0x4a9d5a"]
    BB2["Block 2\n0x4a9d5d\n0x4a9d62"]
    BB3["Block 3\n0x4a9d64\n0x4a9d6d"]
    BB4["Block 4\n0x4a9d70\n0x4a9d75"]
    BB5["Block 5\n0x4a9d77\n0x4a9d80"]
    BB6["Block 6\n0x4a9d83\n0x4a9d88"]
    BB7["Block 7\n0x4a9d8a\n0x4a9d93"]
    BB8["Block 8\n0x4a9d96\n0x4a9dbe"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9d20 | 0x4a9d4f | 0 | 2 |
| 1 | 0x4a9d51 | 0x4a9d5a | 1 | 1 |
| 2 | 0x4a9d5d | 0x4a9d62 | 2 | 2 |
| 3 | 0x4a9d64 | 0x4a9d6d | 1 | 1 |
| 4 | 0x4a9d70 | 0x4a9d75 | 2 | 2 |
| 5 | 0x4a9d77 | 0x4a9d80 | 1 | 1 |
| 6 | 0x4a9d83 | 0x4a9d88 | 2 | 2 |
| 7 | 0x4a9d8a | 0x4a9d93 | 1 | 1 |
| 8 | 0x4a9d96 | 0x4a9dbe | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 11 |
| `pvStack_c` | local | 11 |
| `uStack_4` | local | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a4950, 8) |
| call_arg | callee: (ram, 0x4a8de0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a9d20["FUN_004a9d20"]
    FUN_004a18f0_caller["FUN_004a18f0"]
    FUN_004a18f0_caller --> FUN_004a9d20
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_004a9d20 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_004a9d20 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_004a9d20 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_004a9d20 -->|"call"| FUN_007f3820_callee
    FUN_004a4950_callee["FUN_004a4950"]
    FUN_004a9d20 -->|"call"| FUN_004a4950_callee
    FUN_004a8de0_callee["FUN_004a8de0"]
    FUN_004a9d20 -->|"call"| FUN_004a8de0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a18f0` | `—` | `0x4a18f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x4a9d52` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x4a9d65` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x4a9d78` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x4a9d8b` | No | No |  |
| `FUN_004a4950` | `—` | `0x4a4950` | `0x4a9d99` | No | No |  |
| `FUN_004a8de0` | `—` | `0x4a8de0` | `0x4a9da9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a18f6` | FUN_004a18f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
