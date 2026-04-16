# Function: `FUN_007a396b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a396b` |
| **Signature** | `undefined FUN_007a396b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7a396b\n0x7a3987"]
    BB1["Block 1\n0x7a3989\n0x7a39a3"]
    BB2["Block 2\n0x7a39a5\n0x7a39b2"]
    BB3["Block 3\n0x7a39b4\n0x7a39b8"]
    BB4["Block 4\n0x7a39ba\n0x7a3a3e"]
    BB5["Block 5\n0x7a39dc\n0x7a39dc"]
    BB6["Block 6\n0x7a39de\n0x7a39f7"]
    BB7["Block 7\n0x7a39f9\n0x7a3a1c"]
    BB8["Block 8\n0x7a3a1e\n0x7a3a35"]
    BB9["Block 9\n0x7a3a3a\n0x7a3a3e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a396b | 0x7a3987 | 0 | 1 |
| 1 | 0x7a3989 | 0x7a39a3 | 2 | 2 |
| 2 | 0x7a39a5 | 0x7a39b2 | 1 | 2 |
| 3 | 0x7a39b4 | 0x7a39b8 | 1 | 2 |
| 4 | 0x7a39ba | 0x7a3a3e | 1 | 0 |
| 5 | 0x7a39dc | 0x7a39dc | 2 | 2 |
| 6 | 0x7a39de | 0x7a39f7 | 1 | 1 |
| 7 | 0x7a39f9 | 0x7a3a1c | 2 | 2 |
| 8 | 0x7a3a1e | 0x7a3a35 | 1 | 1 |
| 9 | 0x7a3a3a | 0x7a3a3e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 4 |
| `iVar3` | local | 8 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a396b["FUN_007a396b"]
    FUN_007a55eb_caller["FUN_007a55eb"]
    FUN_007a55eb_caller --> FUN_007a396b
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a396b -->|"call"| FUN_007899a1_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007a396b -->|"call"| FUN_007b3d6d_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007a396b -->|"call"| FUN_007b3d6d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a55eb` | `—` | `0x7a55eb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a39c8` | No | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7a3a15` | No | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7a3a35` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a574c` | FUN_007a55eb | — | UNCONDITIONAL_CALL | Yes | Yes |
