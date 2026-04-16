# Function: `FUN_007a4b64`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a4b64` |
| **Signature** | `undefined FUN_007a4b64(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7a4b64\n0x7a4b7b"]
    BB1["Block 1\n0x7a4b7d\n0x7a4b7d"]
    BB2["Block 2\n0x7a4b7f\n0x7a4b8a"]
    BB3["Block 3\n0x7a4b8c\n0x7a4b8e"]
    BB4["Block 4\n0x7a4b93\n0x7a4b98"]
    BB5["Block 5\n0x7a4b9a\n0x7a4ba1"]
    BB6["Block 6\n0x7a4ba3\n0x7a4ba3"]
    BB7["Block 7\n0x7a4ba5\n0x7a4bb0"]
    BB8["Block 8\n0x7a4bb2\n0x7a4bb4"]
    BB9["Block 9\n0x7a4bb9\n0x7a4bbe"]
    BB10["Block 10\n0x7a4bc0\n0x7a4bc6"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a4b64 | 0x7a4b7b | 0 | 2 |
| 1 | 0x7a4b7d | 0x7a4b7d | 1 | 1 |
| 2 | 0x7a4b7f | 0x7a4b8a | 2 | 2 |
| 3 | 0x7a4b8c | 0x7a4b8e | 1 | 1 |
| 4 | 0x7a4b93 | 0x7a4b98 | 2 | 2 |
| 5 | 0x7a4b9a | 0x7a4ba1 | 2 | 2 |
| 6 | 0x7a4ba3 | 0x7a4ba3 | 1 | 1 |
| 7 | 0x7a4ba5 | 0x7a4bb0 | 2 | 2 |
| 8 | 0x7a4bb2 | 0x7a4bb4 | 1 | 1 |
| 9 | 0x7a4bb9 | 0x7a4bbe | 2 | 2 |
| 10 | 0x7a4bc0 | 0x7a4bc6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007a4b64["FUN_007a4b64"]
    FUN_007a5985_caller["FUN_007a5985"]
    FUN_007a5985_caller --> FUN_007a4b64
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a4b64 -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a4b64 -->|"call"| FUN_00784bd1_callee
    _free_callee["_free"]
    FUN_007a4b64 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a5985` | `—` | `0x7a5985` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a4b8e` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a4bb4` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7a4bc6` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5988` | FUN_007a5985 | — | UNCONDITIONAL_CALL | Yes | Yes |
