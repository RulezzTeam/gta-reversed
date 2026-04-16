# Function: `FUN_00658c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x658c30` |
| **Signature** | `undefined FUN_00658c30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x658c30\n0x658c60"]
    BB1["Block 1\n0x658c62\n0x658c65"]
    BB2["Block 2\n0x658c67\n0x658c6c"]
    BB3["Block 3\n0x658c6e\n0x658c6e"]
    BB4["Block 4\n0x658c72\n0x658c7a"]
    BB5["Block 5\n0x658c7c\n0x658c7d"]
    BB6["Block 6\n0x658c82\n0x658c8a"]
    BB7["Block 7\n0x658c8c\n0x658c8d"]
    BB8["Block 8\n0x658c92\n0x658cb0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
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
| 0 | 0x658c30 | 0x658c60 | 0 | 2 |
| 1 | 0x658c62 | 0x658c65 | 1 | 2 |
| 2 | 0x658c67 | 0x658c6c | 1 | 2 |
| 3 | 0x658c6e | 0x658c6e | 1 | 1 |
| 4 | 0x658c72 | 0x658c7a | 4 | 2 |
| 5 | 0x658c7c | 0x658c7d | 1 | 1 |
| 6 | 0x658c82 | 0x658c8a | 2 | 2 |
| 7 | 0x658c8c | 0x658c8d | 1 | 1 |
| 8 | 0x658c92 | 0x658cb0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000070, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00658c30["FUN_00658c30"]
    FUN_00659fc0_caller["FUN_00659fc0"]
    FUN_00659fc0_caller --> FUN_00658c30
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00658c30 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00658c30 -->|"call"| FUN_00571a00_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_00658c30 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00659fc0` | `—` | `0x659fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x658c7d` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x658c8d` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x658c9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x659fc3` | FUN_00659fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
